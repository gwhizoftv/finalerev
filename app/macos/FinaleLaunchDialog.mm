#import "FinaleLaunchDialog.h"
#import "FCMacDocumentController.h"
#import "MusicWindowController.h"

@implementation FinaleLaunchDialog
- (instancetype)initWithDocumentController:(FCMacDocumentController *)controller {
    NSWindow *window = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 460, 260)
        styleMask:NSWindowStyleMaskTitled | NSWindowStyleMaskClosable | NSWindowStyleMaskMiniaturizable
        backing:NSBackingStoreBuffered defer:NO];
    if ((self = [super initWithWindow:window])) {
        window.releasedWhenClosed = NO;
        window.title = FCText(finalerev::localization::TextId::WelcomeWindowTitle, {"Fluidic"});
        NSTextField *heading = [NSTextField labelWithString:@"Fluidic"];
        heading.font = [NSFont boldSystemFontOfSize:28];
        NSTextField *subtitle = [NSTextField labelWithString:FCText(finalerev::localization::TextId::WelcomePrompt)];
        NSButton *open = [NSButton buttonWithTitle:FCText(finalerev::localization::TextId::WelcomeOpenButton) target:controller action:@selector(openDocument:)];
        NSButton *create = [NSButton buttonWithTitle:FCText(finalerev::localization::TextId::WelcomeNewButton) target:controller action:@selector(newDocument:)];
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
