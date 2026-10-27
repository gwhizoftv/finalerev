#pragma once
#import <AppKit/AppKit.h>

@class FCMacDocumentController;

@interface FinaleLaunchDialog : NSWindowController
- (instancetype)initWithDocumentController:(FCMacDocumentController *)controller;
@end
