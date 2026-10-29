#import "MusicWindowController.h"
#include "MusicDocument.h"
#include <sstream>
#include <utility>

using finalerev::localization::TextId;

static NSString *FCStringWithBytes(std::string_view value) {
    return [[NSString alloc] initWithBytes:value.data() length:value.size() encoding:NSUTF8StringEncoding];
}

NSString *FCStringWithUTF8(const std::string& value) {
    return FCStringWithBytes(value) ?: FCStringWithBytes(finalerev::localization::text(TextId::InvalidTextEncoding));
}

NSString *FCText(TextId id, std::initializer_list<finalerev::localization::Argument> args) {
    return FCStringWithUTF8(finalerev::localization::format(id, args));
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
        using finalerev::localization::format;
        std::ostringstream description;
        description << _document->title() << "\n\n"
            << format(TextId::SummaryStaves, {static_cast<std::int64_t>(summary.staffIds.size())}) << "\n"
            << format(TextId::SummaryMeasures, {static_cast<std::int64_t>(summary.measureIds.size())}) << "\n"
            << format(TextId::SummaryEntries, {static_cast<std::int64_t>(summary.entryIds.size())}) << "\n\n";
        if (_document->isNew()) {
            description << format(TextId::SummaryNewDocument) << "\n";
        } else {
            description << format(TextId::SummaryLoaded, {static_cast<std::int64_t>(_document->originalBytes().size())}) << "\n";
        }
        if (!_document->diagnostics().empty()) {
            description << "\n" << format(TextId::SummaryImportNotes) << "\n";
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
