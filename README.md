<div align="center">
  <br>
  <img src="./PreviewIcon.png" alt="Camlo App Icon" width="128">
  <br>
  <h1>Camlo · 开幕</h1>
  <p><strong>让 iPhone 锁屏真正“活”起来 —— 亮屏是一幅画，上滑解锁瞬间变身</strong></p>
  <p>不用连电脑、不用越狱、也不用写代码，在手机上点一下就能换上会动、会变身、带裸眼 3D 景深的锁屏壁纸。</p>
  <p>
    <strong>简体中文</strong> ·
    <a href="./README_EN.md">English</a> ·
    <a href="./docs/FEATURES.md">📖 详细介绍与技术原理</a> ·
    <a href="./wallpapers/README.md">🎨 76 套官方壁纸图鉴</a>
  </p>
  <img alt="Version" src="https://img.shields.io/badge/Version-v1.3.4-6A4DF5?style=flat-square">
  <img alt="Platform" src="https://img.shields.io/badge/iOS%20%2F%20iPadOS%20%2F%20iPhone%20Duo-26.0%20%E2%80%93%2027.3-FF6B7A?style=flat-square">
  <img alt="IPA Size" src="https://img.shields.io/badge/IPA-~9%20MB-10B981?style=flat-square">
  <a href="./LICENSE"><img alt="License" src="https://img.shields.io/badge/License-GPLv3-blue?style=flat-square"></a>
</div>

<div align="center">
  <br>
  <a href="./wallpapers/README.md">
    <img src="./wallpapers/previews/rembrandt_cellist_reverie.webp" width="94" alt="沉思琴者 · 暗金厚涂"/>
    <img src="./wallpapers/previews/anime_ink_sketch_bloom.webp" width="94" alt="墨线初醒 · 樱绘少女"/>
    <img src="./wallpapers/previews/anime_cyber_visor_protocol.webp" width="94" alt="赛博视界 · 瞳孔开机"/>
    <img src="./wallpapers/previews/vangogh_cypress_wheatfield.webp" width="94" alt="圣雷米丝柏 · 旋涡星夜"/>
    <img src="./wallpapers/previews/guoxi_early_spring_jade_mist.webp" width="94" alt="早春烟岚 · 郭熙卷云皴"/>
    <img src="./wallpapers/previews/saturn_equinox_eclipse.webp" width="94" alt="土星春分 · 环影日食"/>
  </a>
  <br>
  <sub>▲ 官方云端部分壁纸真实动态预览（支持锁屏 120Hz 实时试穿，点击查看全部 76 套官方作品）</sub>
</div>

> [!WARNING]
> **系统版本重要提醒（2026-12-16）**：苹果已于 **`iOS / iPadOS 27.3 beta 2`（Build `24C5049d`）** 封堵 `worse_query` 沙盒漏洞。Camlo 已集成 **[lostfnm/hotd0g](https://github.com/lostfnm/hotd0g)** 的 `VoiceShortcuts` 书签解析 + `PhotosFileProvider` 路径穿越沙盒逃逸链，**`iOS / iPadOS 26.0 – 27.3` 仍然支持免电脑一键直写锁屏**（在 `27.3 beta 2+` 上会自动优先使用 hotd0g 通道，旧系统继续使用 `worse_query`）。

---

## ✨ 它可以让你的锁屏变成什么样？

- **🎬 上滑解锁，画面跟着活起来**：从相册挑 2 张图（比如 *暮色雪山 → 日照金山*、*黑白剪影 → 彩色觉醒*），每次点亮屏幕、上滑解锁都有舞台揭幕般的动态过渡。
- **📱 原生适配 iPhone Duo 内外双屏画布（Inner + Outer）**：支持单包直编外屏封面（`466×678` pt）+ 展开横屏画布（`951×669` pt）统一 `WallpaperKit` `<wallpapers>` `ParameterizedCA` 工程，工坊实时双屏切换裁切；
- **🎞️ 实况照片 & 短视频直出动态锁屏**：相册里的 Live Photo 或短视频直接做成无缝循环的动态锁屏，点亮即动，息屏自动休眠不耗电。
- **🪄 裸眼 3D · 人物挡时间 · 昼夜换装 · 漫天流光**：晃动手机有 3D 视差；一键把人物或山峰叠在 `09:41` 时间前面；白天黑夜自动换壁纸；还能叠加上流星、樱花、极光、飞雪等动态光效。
- **🏛️ 仅 ~9 MB 小体积，免费畅享 400+ 款云端壁纸**：内置 6 套获奖风光，云端免费直连 **76 套官方精选壁纸**（含 **13 套原创真机 3D 陀螺仪 + 景深挡时间「次元 / 海岸海报 3D」壁纸**、**13 套 iPhone Duo 内外双屏专享壁纸**、**50 套博物馆馆藏名画意境壁纸**）与 300+ 款社区作品，App 内直接试穿、喜欢再下。

---

## 📲 下载与安装

支持 **iOS / iPadOS 26.0 – 27.3**，无需越狱、无需连接电脑。

### 方式一：一键订阅软件源（推荐，支持应用内更新）

<p>
  <a href="https://altdirect.app/?url=https://raw.githubusercontent.com/Kianuni/Camlo/main/apps.json&r=sidestore"><img alt="Add to SideStore" src="https://img.shields.io/badge/%E4%B8%80%E9%94%AE%E6%B7%BB%E5%8A%A0%E8%87%B3-SideStore-7C3AED?style=for-the-badge"></a>
  <a href="https://altdirect.app/?url=https://raw.githubusercontent.com/Kianuni/Camlo/main/apps.json&r=altstore"><img alt="Add to AltStore" src="https://img.shields.io/badge/%E4%B8%80%E9%94%AE%E6%B7%BB%E5%8A%A0%E8%87%B3-AltStore-0284C7?style=for-the-badge"></a>
  <a href="https://altdirect.app/?url=https://raw.githubusercontent.com/Kianuni/Camlo/main/apps.json&r=feather"><img alt="Add to Feather" src="https://img.shields.io/badge/%E4%B8%80%E9%94%AE%E6%B7%BB%E5%8A%A0%E8%87%B3-Feather-EC4899?style=for-the-badge"></a>
</p>

或复制源地址手动添加：
- **官方直连源**（兼容 SideStore / AltStore / Feather / LiveContainer）：`https://raw.githubusercontent.com/Kianuni/Camlo/main/apps.json`
- **国内加速源**：`https://ghfast.top/https://raw.githubusercontent.com/Kianuni/Camlo/main/apps.json`

### 方式二：下载 IPA 安装包

前往 **[Releases 最新版本页面](https://github.com/Kianuni/Camlo/releases/latest)** 下载 `Camlo_v1.3.4_Bilingual.ipa`，使用 SideStore / AltStore / Feather / 轻松签 ESign / Sideloadly 等工具签名安装。

> [!TIP]
> 推荐使用支持保留 `App Group` 权限的签名工具（如 SideStore / AltStore / Feather），即可解锁**手机端一键直写系统锁屏**；无此权限也依然可以完整创作、预览并导出 `.tendies` 壁纸包。

---

## 🚀 30 秒上手（只需三步）

1. 打开 **开幕 Camlo**，挑选喜欢的壁纸点 **「一键应用到锁屏」**，再按提示点 **「立即注销桌面生效」**；
2. 锁屏界面**长按空白处**，点击右下角蓝色 **`+`** 号；
3. 在 **「专为你的 iPhone 设计的墙纸」** 那一排（或滑到底部 **「收藏」**）点击添加，完成！

---

## 📚 了解更多

- **[📖 完整功能详解、技术原理与源码编译指南 →](./docs/FEATURES.md)**
- **[🎨 浏览官方 76 套云端壁纸图鉴（含 13 套次元/海报 3D · 13 套 iPhone Duo 专享 · 50 套馆藏大师杰作）→](./wallpapers/README.md)**
- **⌨️ 同作者纯离线输入法 — [Lokey](https://lokeyink.com/)**：1:1 贴合 iOS 26 原生键位比例与无级震动，零适应成本；支持 26 键点按与一笔滑行、原生双行九宫格 9 键及小鹤/自然码/微软/搜狗双拼，挂载 55.4 万词白霜 + 万象离线语法包，二进制级物理零联网（[App Store 下载](https://apps.apple.com/app/lokey/id6837653938) · [审计仓库](https://github.com/Kianuni/Lokey-Audit) · [白霜语法包](https://github.com/Kianuni/lokey-frost-pack) · [词库合包工坊](https://studio.lokeyink.com/)）
- **🛠️ 同作者开源项目**：[Erosion-CN](https://github.com/Kianuni/Erosion-CN) · [AppleFlow](https://github.com/Kianuni/AppleFlow) · [AppleLens](https://github.com/Kianuni/AppleLens) · [WQGuard](https://github.com/Kianuni/WQGuard) · [Enkard](https://github.com/Kianuni/Enkard)
- **⚖️ 开源许可**：基于 **[GPLv3](./LICENSE)** 开源 · [致谢与参考项目](./docs/FEATURES.md#开源许可与致谢)
