#import "MusicWindowController.h"
#include "MusicDocument.h"
#include <sstream>
#include <utility>

NSString *FCStringWithUTF8(const std::string& value) {
    return [[NSString alloc] initWithBytes:value.data() length:value.size() encoding:NSUTF8StringEncoding] ?: @"Invalid text encoding";
}

@implementation MusicWindowController {
    std::shared_ptr<const finalerev::MusicDocument> _document;
}
- (instancetype)initWithDocument:(std::shared_ptr<const finalerev::MusicDocument>)document {
    NSWindow *window = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 640, 420)
        styleMask:NSWindowStyleMaskTitled | NSWindowStyleMaskClosable | NSWindowStyleMaskMiniaturizable | NSWindowStyleMaskResizable
        backing:NSBackingStoreBuffered defer:NO];
    if ((self = [super initWithWindow:window])) {
        _document = std::move(document);
        window.title = FCStringWithUTF8(_document->title());
        window.delegate = self;
        if (!_document->isNew()) window.representedURL = [NSURL fileURLWithPath:FCStringWithUTF8(_document->sourcePath().string())];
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
        body.string = FCStringWithUTF8(description.str());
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
