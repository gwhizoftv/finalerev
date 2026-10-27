#pragma once
#import <AppKit/AppKit.h>

@interface FCMacDocumentController : NSObject
- (void)openDocument:(id)sender;
- (void)newDocument:(id)sender;
- (void)openPath:(NSString *)path;
@end
