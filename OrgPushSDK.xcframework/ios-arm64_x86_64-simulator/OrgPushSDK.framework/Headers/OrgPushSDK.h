//
//  OrgPushSDK.h
//  OrgPushSDK
//
//  Created by NSNull on 30.09.2024.
//

#import <Foundation/Foundation.h>

//! Project version number for PushSDK.
FOUNDATION_EXPORT double OrgPushSDKVersionNumber;

//! Project version string for PushSDK.
FOUNDATION_EXPORT const unsigned char OrgPushSDKVersionString[];

// Debug builds the framework as OrgPushSDKv4, Release as OrgPushSDK.
// `__has_include` picks the right bundle path at preprocess time — this
// keeps the file a valid framework public header (Module Verifier requires
// angle-bracketed imports) under either product name.
#if __has_include(<OrgPushSDKv4/sqlite3.h>)
#import <OrgPushSDKv4/sqlite3.h>
#import <OrgPushSDKv4/grdb_config.h>
#import <OrgPushSDKv4/Reachability.h>
#import <OrgPushSDKv4/AtomicBridges.h>
#else
#import <OrgPushSDK/sqlite3.h>
#import <OrgPushSDK/grdb_config.h>
#import <OrgPushSDK/Reachability.h>
#import <OrgPushSDK/AtomicBridges.h>
#endif
