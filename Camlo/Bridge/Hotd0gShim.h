//
//  Hotd0gShim.h
//  hotd0g
//
//  Created by Simon Münch on 7/24/26.
//

/*
     hotd0g - A sandbox escape for iOS 15.0 - 27.3 (RC).
     Copyright (C) 2026 Simon Münch (lostfnm)

     This program is free software: you can redistribute it and/or modify
     it under the terms of the GNU General Public License as published by
     the Free Software Foundation, either version 3 of the License, or
     (at your option) any later version.

     This program is distributed in the hope that it will be useful,
     but WITHOUT ANY WARRANTY; without even the implied warranty of
     MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
     GNU General Public License for more details.

     You should have received a copy of the GNU General Public License
     along with this program.  If not, see <https://www.gnu.org/licenses/>.
*/

#ifndef Hotd0gShim_h
#define Hotd0gShim_h

#import <Foundation/Foundation.h>

void hd_set_logger(void (^log)(NSString *line));

NSDictionary *hd_connect(void);
NSDictionary *hd_grant(NSString *path);         // the bug: resolve a caller bookmark -> scope

NSDictionary *hd_status(NSString *path);
NSDictionary *hd_list(NSString *path);
NSDictionary *hd_read(NSString *path, unsigned long long offset, unsigned long long maxBytes);

NSDictionary *hd_identity(void);

NSDictionary *hd_fid_grant(NSString *path);     // LocalStorage route, fid=<inode>
NSDictionary *hd_photos_grant(NSString *path);  // PhotosFileProvider route, relative traversal

// MARK: - Camlo integration
//
// Unified sandbox-extension grant using the hotd0g chain. `hd_grant_access`
// picks the right route (PhotosFileProvider traversal for Containers/Media,
// LocalStorage fid=<inode> for Library, caller bookmark for other paths),
// consumes the minted extension token(s) process-wide, verifies the path is
// actually accessible, and returns a release handle in `handle`.
//
// Result keys: ok (BOOL), handle (int64), route (NSString), resolved (NSString),
// tokenClass (NSString), error (NSString).
//
// The returned handle must be passed to `hd_grant_release` when the caller no
// longer needs the grant. Releasing revokes every token consumed for that grant.
NSDictionary *hd_grant_access(NSString *path);
void hd_grant_release(int64_t handle);
void hd_grant_release_all(void);
BOOL hd_is_available(void);

#endif /* Hotd0gShim_h */
