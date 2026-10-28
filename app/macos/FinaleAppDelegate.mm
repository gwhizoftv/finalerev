#import "FinaleAppDelegate.h"
#import "FCMacDocumentController.h"
#import "FinaleLaunchDialog.h"
#import "ApplicationMenus.h"
#include "Localization.h"
#include <string>
#include <vector>

@interface FinaleAppDelegate ()
@property(strong) FCMacDocumentController *documentController;
@property(strong) FinaleLaunchDialog *launchDialog;
@end

@implementation FinaleAppDelegate
- (void)applicationWillFinishLaunching:(NSNotification *)notification {
    (void)notification;
    std::vector<std::string> tags;
    for (NSString *tag in NSBundle.mainBundle.preferredLocalizations)
        tags.emplace_back(tag.UTF8String ?: "");
    finalerev::localization::setLanguage(finalerev::localization::matchLanguage(tags));
    self.documentController = [[FCMacDocumentController alloc] init];
    NSApp.mainMenu = [ApplicationMenus mainMenuWithDocumentController:self.documentController];
}
- (void)applicationDidFinishLaunching:(NSNotification *)notification {
    (void)notification;
    self.launchDialog = [[FinaleLaunchDialog alloc] initWithDocumentController:self.documentController];
    [self.launchDialog.window makeKeyAndOrderFront:self];
    [NSApp activateIgnoringOtherApps:YES];
}
- (BOOL)applicationShouldHandleReopen:(NSApplication *)sender hasVisibleWindows:(BOOL)visible {
    (void)sender;
    if (!visible) [self.launchDialog.window makeKeyAndOrderFront:self];
    return YES;
}
- (void)application:(NSApplication *)sender openFiles:(NSArray<NSString *> *)files {
    for (NSString *path in files) [self.documentController openPath:path];
    [sender replyToOpenOrPrint:NSApplicationDelegateReplySuccess];
}
@end
