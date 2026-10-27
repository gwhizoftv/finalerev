#import "FinaleAppDelegate.h"
#import "FCMacDocumentController.h"
#import "FinaleLaunchDialog.h"
#import "ApplicationMenus.h"

@interface FinaleAppDelegate ()
@property(strong) FCMacDocumentController *documentController;
@property(strong) FinaleLaunchDialog *launchDialog;
@end

@implementation FinaleAppDelegate
- (void)applicationWillFinishLaunching:(NSNotification *)notification {
    (void)notification;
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
