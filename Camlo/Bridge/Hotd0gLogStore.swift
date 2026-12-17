//
//  Hotd0gLogStore.swift
//  Camlo · 开幕
//
//  Captures the hotd0g shim's log lines in memory so SystemStatusView can show
//  on-device diagnostics when direct apply cannot resolve the PosterBoard container.
//

import Foundation

final class Hotd0gLogStore: @unchecked Sendable {
    static let shared = Hotd0gLogStore()

    private let lock = NSLock()
    private var lines: [String] = []
    private var started = false
    private let maxLines = 2000

    private init() {}

    func start() {
        lock.lock()
        if started {
            lock.unlock()
            return
        }
        started = true
        lock.unlock()
        hd_set_logger { line in
            let text = line ?? ""
            guard !text.isEmpty else { return }
            Hotd0gLogStore.shared.append(text)
        }
    }

    func append(_ line: String) {
        lock.lock()
        lines.append(line)
        if lines.count > maxLines {
            lines.removeFirst(lines.count - maxLines)
        }
        lock.unlock()
    }

    func snapshot() -> [String] {
        lock.lock()
        defer { lock.unlock() }
        return lines
    }

    var joinedText: String {
        snapshot().joined(separator: "\n")
    }

    func clear() {
        lock.lock()
        lines.removeAll()
        lock.unlock()
    }
}
