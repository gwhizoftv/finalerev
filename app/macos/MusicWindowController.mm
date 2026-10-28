#import "MusicWindowController.h"
#include "MusicDocument.h"
#include <string>
#include <utility>

NSString *FCStringWithUTF8(const std::string& value) {
    NSString *converted = [[NSString alloc] initWithBytes:value.data() length:value.size() encoding:NSUTF8StringEncoding];
    if (converted) return converted;
    const std::string_view fallback = finalerev::localization::text(finalerev::localization::TextId::InvalidTextEncoding);
    return [[NSString alloc] initWithBytes:fallback.data() length:fallback.size() encoding:NSUTF8StringEncoding] ?: @"";
}

NSString *FCText(finalerev::localization::TextId id, std::initializer_list<std::string_view> args) {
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
        using finalerev::localization::TextId;
        std::string description = _document->title() + "\n\n"
            + finalerev::localization::format(TextId::SummaryStaves, {std::to_string(summary.staffIds.size())}) + "\n"
            + finalerev::localization::format(TextId::SummaryMeasures, {std::to_string(summary.measureIds.size())}) + "\n"
            + finalerev::localization::format(TextId::SummaryEntries, {std::to_string(summary.entryIds.size())}) + "\n\n";
        if (_document->isNew()) {
            description += std::string(finalerev::localization::text(TextId::SummaryNewDocument)) + "\n";
        } else {
            description += finalerev::localization::format(TextId::SummaryLoaded, {std::to_string(_document->originalBytes().size())}) + "\n";
        }
        if (!_document->diagnostics().empty()) {
            description += "\n" + std::string(finalerev::localization::text(TextId::SummaryImportNotes)) + "\n";
            for (const auto& diagnostic : _document->diagnostics()) description += diagnostic + "\n";
        }
        NSScrollView *scroll = [[NSScrollView alloc] initWithFrame:window.contentView.bounds];
        scroll.autoresizingMask = NSViewWidthSizable | NSViewHeightSizable;
        scroll.hasVerticalScroller = YES;
        NSTextView *body = [[NSTextView alloc] initWithFrame:scroll.bounds];
        body.editable = NO;
        body.font = [NSFont systemFontOfSize:16];
        body.textContainerInset = NSMakeSize(24, 24);
        body.string = FCStringWithUTF8(description);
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
