#import "FCMacDocumentController.h"
#import "MusicWindowController.h"
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include "MusicDocument.h"
#include <exception>
#include <memory>
#include <utility>

@interface FCMacDocumentController ()
@property(strong) NSMutableArray<MusicWindowController *> *documents;
@end

@implementation FCMacDocumentController
- (instancetype)init {
    if ((self = [super init])) {
        self.documents = [NSMutableArray array];
    }
    return self;
}
- (void)showError:(const std::exception&)error {
    NSAlert *alert = [[NSAlert alloc] init];
    alert.messageText = @"Could not open the score";
    alert.informativeText = FCStringWithUTF8(error.what());
    [alert addButtonWithTitle:@"OK"];
    [alert runModal];
}
- (void)showDocument:(std::shared_ptr<const finalerev::MusicDocument>)document {
    MusicWindowController *controller = [[MusicWindowController alloc] initWithDocument:std::move(document)];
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
@end
