#pragma once
#import <AppKit/AppKit.h>

@class FCMacDocumentController;

@interface ApplicationMenus : NSObject
+ (NSMenu *)mainMenuWithDocumentController:(FCMacDocumentController *)controller;
@end
