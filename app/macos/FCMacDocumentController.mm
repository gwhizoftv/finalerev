#import "FCMacDocumentController.h"
#import "MusicWindowController.h"
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include "MusicDocument.h"
#include <exception>
#include <utility>

using finalerev::localization::TextId;

@interface FCMacDocumentController ()
@property(strong) NSMutableArray<MusicWindowController *> *documents;
@end

@implementation FCMacDocumentController
- (instancetype)init {
    if ((self = [super init])) {
        self.documents = [NSMutableArray array];
        [[NSNotificationCenter defaultCenter] addObserver:self selector:@selector(recoverDocuments:) name:NSApplicationDidFinishLaunchingNotification object:nil];
        [[NSNotificationCenter defaultCenter] addObserver:self selector:@selector(documentClosed:) name:NSWindowWillCloseNotification object:nil];
    }
    return self;
}
- (void)showError:(const std::exception&)error {
    NSAlert *alert = [[NSAlert alloc] init];
    alert.messageText = FCText(TextId::OpenErrorTitle);
    alert.informativeText = FCStringWithUTF8(error.what());
    [alert addButtonWithTitle:FCText(TextId::ButtonOK)];
    [alert runModal];
}
- (void)showDocument:(std::shared_ptr<finalerev::MusicDocument>)document {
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
    panel.title = FCText(TextId::OpenPanelTitle);
    panel.prompt = FCText(TextId::OpenPanelPrompt);
    panel.canChooseDirectories = NO;
    panel.allowsMultipleSelection = NO;
    panel.allowedContentTypes = @[[UTType typeWithFilenameExtension:@"musx"],
        [UTType typeWithFilenameExtension:@"ftmx"], [UTType typeWithFilenameExtension:@"mus"], [UTType typeWithFilenameExtension:@"fluidic"]];
    if ([panel runModal] == NSModalResponseOK) [self openPath:panel.URL.path];
}
- (void)newDocument:(id)sender {
    (void)sender;
    NSAlert *dialog = [[NSAlert alloc] init];
    dialog.messageText = FCText(TextId::NewScoreTitle);
    dialog.informativeText = FCText(TextId::NewScoreDetails);
    [dialog addButtonWithTitle:FCText(TextId::ButtonCreate)];
    [dialog addButtonWithTitle:FCText(TextId::ButtonCancel)];
    NSTextField *title = [[NSTextField alloc] initWithFrame:NSMakeRect(0, 0, 300, 26)];
    title.placeholderString = FCText(TextId::NewScoreTitlePlaceholder);
    title.accessibilityLabel = FCText(TextId::NewScoreTitleAccessibility);
    dialog.accessoryView = title;
    dialog.window.initialFirstResponder = title;
    if ([dialog runModal] != NSAlertFirstButtonReturn) return;
    try {
        [self showDocument:finalerev::MusicDocument::create(title.stringValue.UTF8String ?: "")];
    } catch (const std::exception& error) {
        [self showError:error];
    }
}
- (void)documentClosed:(NSNotification *)notification {
    for (MusicWindowController *controller in self.documents.copy)
        if (controller.window == notification.object) [self.documents removeObject:controller];
}
- (void)recoverDocuments:(NSNotification *)notification {
    (void)notification;
    // Run after the launch dialog has been installed, so recovered windows stay
    // visible and do not disappear behind a later startup window.
    dispatch_async(dispatch_get_main_queue(), ^{
        NSArray<NSURL *> *files = [[NSFileManager defaultManager] contentsOfDirectoryAtURL:FCRecoveryDirectory()
            includingPropertiesForKeys:nil options:NSDirectoryEnumerationSkipsHiddenFiles error:nil];
        NSMutableArray<NSURL *> *scores = [NSMutableArray array];
        for (NSURL *url in files) if ([url.pathExtension isEqualToString:@"fluidic"]) [scores addObject:url];
        if (!scores.count) return;
        NSAlert *alert = [[NSAlert alloc] init];
        alert.messageText = FCText(TextId::RecoveryOpenTitle);
        alert.informativeText = FCText(TextId::RecoveryOpenDetails);
        [alert addButtonWithTitle:FCText(TextId::ButtonOK)];
        [alert runModal];
        for (NSURL *url in scores) [self openPath:url.path];
    });
}
- (void)dealloc { [[NSNotificationCenter defaultCenter] removeObserver:self]; }
@end
