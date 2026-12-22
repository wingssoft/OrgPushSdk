//
//  AtomicBridges.h
//  OrgPushSDK
//
//  Created by nullptr on 13.12.2024.
//

#import <Foundation/Foundation.h>
#import <stdatomic.h>

NS_ASSUME_NONNULL_BEGIN

@interface AtomicBridges: NSObject

+ (long)fetchAndIncrementBarrier:(_Atomic(long) *)value;

+ (long)fetchAndDecrementBarrier:(_Atomic(long) *)value;

+ (bool)compare:(_Atomic(long) *)value withExpected:(long *)expected andSwap:(long)desired;

+ (bool)comparePointer:(void * _Nullable volatile * _Nonnull)value withExpectedPointer:(void *)expected andSwapPointer:(void *)desired;

@end

NS_ASSUME_NONNULL_END
