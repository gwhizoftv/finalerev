#import <AppKit/AppKit.h>
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include "MusicDocument.h"
#include <iostream>
#include <sstream>

static NSString *text(const std::string& value) {
    return [[NSString alloc] initWithBytes:value.data() length:value.size() encoding:NSUTF8StringEncoding] ?: @"Invalid text encoding";
}

@interface ScoreWindow : NSWindowController <NSWindowDelegate> {
    std::shared_ptr<const finalerev::MusicDocument> _document;
}
- (instancetype)initWithDocument:(std::shared_ptr<const finalerev::MusicDocument>)document;
@end

@implementation ScoreWindow
- (instancetype)initWithDocument:(std::shared_ptr<const finalerev::MusicDocument>)document {
    NSWindow *window = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 640, 420)
        styleMask:NSWindowStyleMaskTitled | NSWindowStyleMaskClosable | NSWindowStyleMaskMiniaturizable | NSWindowStyleMaskResizable
        backing:NSBackingStoreBuffered defer:NO];
    if ((self = [super initWithWindow:window])) {
        _document = std::move(document);
        window.title = text(_document->title());
        window.delegate = self;
        if (!_document->isNew()) window.representedURL = [NSURL fileURLWithPath:text(_document->sourcePath().string())];
        const auto& summary = _document->summary();
        std::ostringstream description;
        description << _document->title() << "\n\n"
            << "Score staves: " << summary.staffIds.size() << "\nMeasures: " << summary.measureIds.size()
            << "\nEntries: " << summary.entryIds.size() << "\n\n";
        if (_document->isNew()) {
            description << "Untitled in-memory document\nOne staff · Treble clef · C major · 4/4\nOne empty measure\n\nSaving is not available in this version.\n";
        } else {
            description << "Loaded in memory\nOriginal source retained: " << _document->originalBytes().size() << " bytes\n";
        }
        if (!_document->diagnostics().empty()) {
            description << "\nImport notes\n";
            for (const auto& diagnostic : _document->diagnostics()) description << diagnostic << "\n";
        }
        NSScrollView *scroll = [[NSScrollView alloc] initWithFrame:window.contentView.bounds];
        scroll.autoresizingMask = NSViewWidthSizable | NSViewHeightSizable;
        scroll.hasVerticalScroller = YES;
        NSTextView *body = [[NSTextView alloc] initWithFrame:scroll.bounds];
        body.editable = NO;
        body.font = [NSFont systemFontOfSize:16];
        body.textContainerInset = NSMakeSize(24, 24);
        body.string = text(description.str());
        body.autoresizingMask = NSViewWidthSizable;
        body.verticallyResizable = YES;
        body.textContainer.widthTracksTextView = YES;
        scroll.documentView = body;
        [window.contentView addSubview:scroll];
        [window center];
    }
    return self;
}
- (void)windowWillClose:(NSNotification *)notification {
    (void)notification;
    _document.reset();
}
@end

@interface FinaleAppDelegate : NSObject <NSApplicationDelegate>
@property(strong) NSWindow *welcome;
@property(strong) NSMutableArray<ScoreWindow *> *documents;
- (void)openDocument:(id)sender;
- (void)newDocument:(id)sender;
@end

@implementation FinaleAppDelegate
- (void)showError:(const std::exception&)error {
    NSAlert *alert = [[NSAlert alloc] init];
    alert.messageText = @"Could not open the score";
    alert.informativeText = text(error.what());
    [alert addButtonWithTitle:@"OK"];
    [alert runModal];
}
- (void)showDocument:(std::shared_ptr<const finalerev::MusicDocument>)document {
    ScoreWindow *controller = [[ScoreWindow alloc] initWithDocument:std::move(document)];
    [self.documents addObject:controller];
    [controller showWindow:self];
    [controller.window makeKeyAndOrderFront:self];
}
- (void)openPath:(NSString *)path {
    try {
        [self showDocument:finalerev::MusicDocument::open(std::filesystem::path(path.fileSystemRepresentation))];
    } catch (const std::exception& error) {
        [self showError:error];
    }
}
- (void)openDocument:(id)sender {
    (void)sender;
    NSOpenPanel *panel = [NSOpenPanel openPanel];
    panel.title = @"Open Existing Score";
    panel.prompt = @"Open";
    panel.canChooseDirectories = NO;
    panel.allowsMultipleSelection = NO;
    panel.allowedContentTypes = @[[UTType typeWithFilenameExtension:@"musx"],
        [UTType typeWithFilenameExtension:@"ftmx"], [UTType typeWithFilenameExtension:@"mus"]];
    if ([panel runModal] == NSModalResponseOK) [self openPath:panel.URL.path];
}
- (void)newDocument:(id)sender {
    (void)sender;
    NSAlert *dialog = [[NSAlert alloc] init];
    dialog.messageText = @"New Score";
    dialog.informativeText = @"One staff, treble clef, C major, 4/4, and one empty measure.\nCreated in memory; saving is not available yet.";
    [dialog addButtonWithTitle:@"Create"];
    [dialog addButtonWithTitle:@"Cancel"];
    NSTextField *title = [[NSTextField alloc] initWithFrame:NSMakeRect(0, 0, 300, 26)];
    title.placeholderString = @"Title (optional)";
    title.accessibilityLabel = @"Score title";
    dialog.accessoryView = title;
    dialog.window.initialFirstResponder = title;
    if ([dialog runModal] != NSAlertFirstButtonReturn) return;
    try {
        [self showDocument:finalerev::MusicDocument::create(title.stringValue.UTF8String ?: "")];
    } catch (const std::exception& error) {
        [self showError:error];
    }
}
- (void)applicationWillFinishLaunching:(NSNotification *)notification {
    (void)notification;
    self.documents = [NSMutableArray array];
    NSMenu *menu = [[NSMenu alloc] init];
    NSMenuItem *appItem = [[NSMenuItem alloc] init];
    [menu addItem:appItem];
    NSMenu *appMenu = [[NSMenu alloc] initWithTitle:@"FinaleRev"];
    [appMenu addItemWithTitle:@"Quit FinaleRev" action:@selector(terminate:) keyEquivalent:@"q"];
    appItem.submenu = appMenu;
    NSMenuItem *fileItem = [[NSMenuItem alloc] init];
    [menu addItem:fileItem];
    NSMenu *file = [[NSMenu alloc] initWithTitle:@"File"];
    NSMenuItem *newItem = [file addItemWithTitle:@"New…" action:@selector(newDocument:) keyEquivalent:@"n"];
    newItem.target = self;
    NSMenuItem *openItem = [file addItemWithTitle:@"Open…" action:@selector(openDocument:) keyEquivalent:@"o"];
    openItem.target = self;
    [file addItem:[NSMenuItem separatorItem]];
    [file addItemWithTitle:@"Close" action:@selector(performClose:) keyEquivalent:@"w"];
    fileItem.submenu = file;
    NSMenuItem *editItem = [[NSMenuItem alloc] init];
    [menu addItem:editItem];
    NSMenu *edit = [[NSMenu alloc] initWithTitle:@"Edit"];
    [edit addItemWithTitle:@"Cut" action:@selector(cut:) keyEquivalent:@"x"];
    [edit addItemWithTitle:@"Copy" action:@selector(copy:) keyEquivalent:@"c"];
    [edit addItemWithTitle:@"Paste" action:@selector(paste:) keyEquivalent:@"v"];
    [edit addItemWithTitle:@"Select All" action:@selector(selectAll:) keyEquivalent:@"a"];
    editItem.submenu = edit;
    NSApp.mainMenu = menu;
}
- (void)applicationDidFinishLaunching:(NSNotification *)notification {
    (void)notification;
    self.welcome = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 460, 260)
        styleMask:NSWindowStyleMaskTitled | NSWindowStyleMaskClosable | NSWindowStyleMaskMiniaturizable
        backing:NSBackingStoreBuffered defer:NO];
    self.welcome.releasedWhenClosed = NO;
    self.welcome.title = @"Welcome to FinaleRev";
    NSTextField *heading = [NSTextField labelWithString:@"FinaleRev"];
    heading.font = [NSFont boldSystemFontOfSize:28];
    NSTextField *subtitle = [NSTextField labelWithString:@"Open a Finale score or start a new one."];
    NSButton *open = [NSButton buttonWithTitle:@"Open Existing Score…" target:self action:@selector(openDocument:)];
    NSButton *create = [NSButton buttonWithTitle:@"New Score…" target:self action:@selector(newDocument:)];
    NSStackView *stack = [NSStackView stackViewWithViews:@[heading, subtitle, open, create]];
    stack.orientation = NSUserInterfaceLayoutOrientationVertical;
    stack.spacing = 16;
    stack.translatesAutoresizingMaskIntoConstraints = NO;
    [self.welcome.contentView addSubview:stack];
    [NSLayoutConstraint activateConstraints:@[
        [stack.centerXAnchor constraintEqualToAnchor:self.welcome.contentView.centerXAnchor],
        [stack.centerYAnchor constraintEqualToAnchor:self.welcome.contentView.centerYAnchor]]];
    [self.welcome center];
    [self.welcome makeKeyAndOrderFront:self];
    [NSApp activateIgnoringOtherApps:YES];
}
- (BOOL)applicationShouldHandleReopen:(NSApplication *)sender hasVisibleWindows:(BOOL)visible {
    (void)sender;
    if (!visible) [self.welcome makeKeyAndOrderFront:self];
    return YES;
}
- (void)application:(NSApplication *)sender openFiles:(NSArray<NSString *> *)files {
    for (NSString *path in files) [self openPath:path];
    [sender replyToOpenOrPrint:NSApplicationDelegateReplySuccess];
}
@end

int main(int argc, const char *argv[]) {
    @autoreleasepool {
        // A direct binary smoke check uses exactly the same document layer as UI Open.
        if (argc == 3 && std::string_view(argv[1]) == "--inspect") {
            try {
                auto document = finalerev::MusicDocument::open(argv[2]);
                const auto& s = document->summary();
                std::cout << document->title() << ": " << s.staffIds.size() << " staves, "
                    << s.measureIds.size() << " measures, " << s.entryIds.size() << " entries; "
                    << document->originalBytes().size() << " original bytes retained in memory\n";
                for (const auto& note : document->diagnostics()) std::cout << note << '\n';
                return 0;
            } catch (const std::exception& error) {
                std::cerr << error.what() << '\n';
                return 1;
            }
        }
        NSApplication *app = [NSApplication sharedApplication];
        [app setActivationPolicy:NSApplicationActivationPolicyRegular];
        FinaleAppDelegate *delegate = [[FinaleAppDelegate alloc] init];
        app.delegate = delegate;
        [app run];
    }
    return 0;
}
