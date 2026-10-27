#import "FinaleLaunchDialog.h"
#import "FCMacDocumentController.h"

@interface FinaleLaunchDialog ()
@property(strong) FCMacDocumentController *documentController;
@end

@implementation FinaleLaunchDialog
- (instancetype)initWithDocumentController:(FCMacDocumentController *)controller {
    NSWindow *window = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 460, 260)
        styleMask:NSWindowStyleMaskTitled | NSWindowStyleMaskClosable | NSWindowStyleMaskMiniaturizable
        backing:NSBackingStoreBuffered defer:NO];
    if ((self = [super initWithWindow:window])) {
        self.documentController = controller;
        window.releasedWhenClosed = NO;
        window.title = @"Welcome to Fluidic";
        NSTextField *heading = [NSTextField labelWithString:@"Fluidic"];
        heading.font = [NSFont boldSystemFontOfSize:28];
        NSTextField *subtitle = [NSTextField labelWithString:@"Open a Finale score or start a new one."];
        NSButton *open = [NSButton buttonWithTitle:@"Open Existing Score…" target:controller action:@selector(openDocument:)];
        NSButton *create = [NSButton buttonWithTitle:@"New Score…" target:controller action:@selector(newDocument:)];
        NSStackView *stack = [NSStackView stackViewWithViews:@[heading, subtitle, open, create]];
        stack.orientation = NSUserInterfaceLayoutOrientationVertical;
        stack.spacing = 16;
        stack.translatesAutoresizingMaskIntoConstraints = NO;
        [window.contentView addSubview:stack];
        [NSLayoutConstraint activateConstraints:@[
            [stack.centerXAnchor constraintEqualToAnchor:window.contentView.centerXAnchor],
            [stack.centerYAnchor constraintEqualToAnchor:window.contentView.centerYAnchor]]];
        [window center];
    }
    return self;
}
@end
