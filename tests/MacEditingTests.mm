#import <AppKit/AppKit.h>
#import "MusicWindowController.h"
#import "ApplicationMenus.h"
#import "FinaleAppDelegate.h"
#include "NoteEntry.h"
#include "PageLayout.h"
#include "ScoreDrawing.h"
#include "save/DocumentSave.h"
#include <nlohmann/json.hpp>
#include <chrono>
#include <fstream>
#include <sys/resource.h>
#include <filesystem>
#include <iostream>
#include <stdexcept>

using namespace finalerev;
namespace fs = std::filesystem;
static void require(bool condition, const char *message) { if (!condition) throw std::runtime_error(message); }
template<class T> static T take(Result<T> value) { if (!value) throw std::runtime_error(value.error().message()); return std::move(*value); }
static NSURL *url(const fs::path& path) { return [NSURL fileURLWithPath:FCStringWithUTF8(path.string())]; }
static void pumpEvents(NSTimeInterval seconds) {
    NSDate *end = [NSDate dateWithTimeIntervalSinceNow:seconds];
    while (end.timeIntervalSinceNow > 0) {
        NSEvent *event = [NSApp nextEventMatchingMask:NSEventMaskAny untilDate:end inMode:NSDefaultRunLoopMode dequeue:YES];
        if (event) [NSApp sendEvent:event];
        [NSApp updateWindows];
    }
}

static void waitLayout(MusicWindowController* owner,const std::shared_ptr<MusicDocument>& document,std::uint16_t part=0) {
    NSDate* deadline=[NSDate dateWithTimeIntervalSinceNow:8];
    while(deadline.timeIntervalSinceNow>0) {
        auto list=[owner.scoreView displayList];
        if(list && list->key.document==document->token() && list->key.revision==document->snapshot().revision() && list->key.part==part)return;
        pumpEvents(0.01);
    }
    throw std::runtime_error("Native layout did not publish the current revision");
}
static int nativeLayoutEvidence(const fs::path& input,const fs::path& output,std::uint16_t part=0) {
    auto doc=MusicDocument::open(input);fs::create_directories(output);
    NSWindow* window=[[NSWindow alloc] initWithContentRect:NSMakeRect(0,0,900,760) styleMask:NSWindowStyleMaskTitled|NSWindowStyleMaskResizable backing:NSBackingStoreBuffered defer:NO];
    window.releasedWhenClosed=NO;
    NSScrollView* scroll=[[NSScrollView alloc] initWithFrame:window.contentView.bounds];scroll.hasVerticalScroller=YES;
    MusView* view=[[MusView alloc] initWithFrame:scroll.bounds];scroll.documentView=view;[window.contentView addSubview:scroll];
    [window makeKeyAndOrderFront:nil];pumpEvents(.05);
    nlohmann::json report={{"input",input.string()},{"metrics","production CoreText"},{"runs",20},{"note","projection, geometry and native bitmap redraw; separate production-window publication includes owner-thread extraction, serial queue and main-thread completion, excluding file decoding"}};
    std::vector<double> projections,layouts,redraws,totals;
    auto ms=[](auto start,auto end){return std::chrono::duration<double,std::milli>(end-start).count();};
    for(int i=0;i<21;++i) {
        auto start=std::chrono::steady_clock::now();auto score=take(doc->snapshot().scoreView(part));auto projected=std::chrono::steady_clock::now();
        auto fonts=std::make_shared<layout::CoreTextFontMetrics>();auto list=layout::PageLayout::build(*score,*fonts);auto built=std::chrono::steady_clock::now();
        [view display:list fonts:fonts];[view fitWidth];
        NSRect visible=view.visibleRect;NSBitmapImageRep* bitmap=[view bitmapImageRepForCachingDisplayInRect:visible];
        [view cacheDisplayInRect:visible toBitmapImageRep:bitmap];auto drawn=std::chrono::steady_clock::now();
        if(i==0) {
            report["cold"]={{"projectionMs",ms(start,projected)},{"layoutMs",ms(projected,built)},{"drawMs",ms(built,drawn)},{"totalMs",ms(start,drawn)}};
            NSData* png=[bitmap representationUsingType:NSBitmapImageFileTypePNG properties:@{}];require([png writeToURL:url(output/"view.png") atomically:YES],"Cannot save native evidence screenshot");
            report["fonts"]=nlohmann::json::array();for(const auto& f:list->fonts)report["fonts"].push_back({{"postScript",f.postScript},{"version",f.version},{"sha256",f.fingerprint}});
            report["pages"]=list->pages.size();report["primitives"]=list->primitives.size();report["outcome"]=int(list->outcome);
            report["diagnostics"]=nlohmann::json::array();for(const auto& d:list->diagnostics)report["diagnostics"].push_back(d.message());
            report["backingScale"]=window.backingScaleFactor;report["zoom"]=view.zoom;
            report["part"]=part;report["glyphs"]=nlohmann::json::array();report["regions"]=nlohmann::json::array();
            for(const auto& p:list->primitives)if(auto g=std::get_if<layout::MusicGlyph>(&p.drawing))
                report["glyphs"].push_back({{"name",g->semantic},{"page",p.page},{"staff",p.source.context.staff},{"measure",p.source.context.measure},{"entry",p.source.entry},{"note",p.source.note},{"origin",{g->origin.x,g->origin.y}},{"ink",{p.ink.x,p.ink.y,p.ink.width,p.ink.height}},{"size",g->size}});
            for(const auto& r:list->regions)report["regions"].push_back({{"kind",int(r.source.kind)},{"page",r.page},{"staff",r.source.context.staff},{"measure",r.source.context.measure},{"bounds",{r.bounds.x,r.bounds.y,r.bounds.width,r.bounds.height}}});
        } else {projections.push_back(ms(start,projected));layouts.push_back(ms(projected,built));redraws.push_back(ms(built,drawn));totals.push_back(ms(start,drawn));}
    }
    auto summary=[](std::vector<double> v){std::sort(v.begin(),v.end());return nlohmann::json{{"samples",v},{"p50",v[9]},{"p95",v[18]},{"max",v.back()}};};
    report["projectionMs"]=summary(projections);report["layoutMs"]=summary(layouts);report["redrawMs"]=summary(redraws);report["totalMs"]=summary(totals);
    std::vector<double> publications;
    for(int i=0;i<21;++i) {
        @autoreleasepool {
            auto current=MusicDocument::open(input);
            auto start=std::chrono::steady_clock::now();
            MusicWindowController* owner=[[MusicWindowController alloc] initWithDocument:current recoveryDirectory:url(output/"recovery")];
            if(part)[owner selectPart:part];
            [owner showWindow:nil];waitLayout(owner,current,part);
            auto end=std::chrono::steady_clock::now();
            auto published=[owner.scoreView displayList];
            require(published->outcome!=layout::Outcome::Cancelled,"Evidence published a cancelled layout");
            if(i==0){report["coldWindowPublicationMs"]=ms(start,end);report["windowOutcome"]=int(published->outcome);}
            else publications.push_back(ms(start,end));
            [owner.window close];
        }
    }
    report["windowPublicationMs"]=summary(publications);
    rusage usage{};getrusage(RUSAGE_SELF,&usage);report["peakRssBytes"]=usage.ru_maxrss;
    std::ofstream(output/"native-layout.json")<<report.dump(2)<<'\n';[window close];return 0;
}

static std::vector<unsigned char> printPixels(const fs::path& path,std::size_t page,const FCPrintJob* reference=nullptr,NSPrintInfo* info=nil) {
    CGPDFDocumentRef pdf=CGPDFDocumentCreateWithURL((__bridge CFURLRef)url(path));require(pdf,"Unreadable output PDF");
    auto pdfPage=CGPDFDocumentGetPage(pdf,page+1);require(pdfPage,"Missing PDF page");auto box=CGPDFPageGetBoxRect(pdfPage,kCGPDFMediaBox);
    std::size_t width=std::lround(box.size.width*2),height=std::lround(box.size.height*2);
    std::vector<unsigned char> pixels(width*height,255);auto space=CGColorSpaceCreateDeviceGray();
    auto context=CGBitmapContextCreate(pixels.data(),width,height,8,width,space,kCGImageAlphaNone);CGColorSpaceRelease(space);require(context,"Bitmap context");
    CGContextScaleCTM(context,2,2);
    if(reference) {
        auto plan=layout::planPrint(*reference->display,FCPrintSettings(info,true));require(bool(plan),"Reference print plan");
        auto p=plan->pages.at(page);CGContextTranslateCTM(context,0,box.size.height);CGContextScaleCTM(context,1,-1);
        CGContextClipToRect(context,CGRectMake(p.clip.x,p.clip.y,p.clip.width,p.clip.height));
        CGContextTranslateCTM(context,p.translation.x,p.translation.y);CGContextScaleCTM(context,p.pointsPerEvpu,p.pointsPerEvpu);
        layout::drawScorePage(context,*reference->display,p.sourcePage,*reference->fonts);
    } else CGContextDrawPDFPage(context,pdfPage);
    CGContextRelease(context);CGPDFDocumentRelease(pdf);return pixels;
}
static void comparePrintPage(const fs::path& path,std::size_t page,const FCPrintJob& job,NSPrintInfo* info) {
    auto pdf=printPixels(path,page),drawing=printPixels(path,page,&job,info);require(pdf.size()==drawing.size(),"PDF media size differs");
    std::size_t ink=0,intersection=0,united=0;
    for(std::size_t i=0;i<pdf.size();++i){bool a=pdf[i]<200,b=drawing[i]<200;ink+=a;intersection+=a&&b;united+=a||b;}
    if(united)require(ink>0&&double(intersection)/united>.85,"PDF glyph/staff anchors differ from the shared screen painter");
}
static std::shared_ptr<const FCPrintJob> prepareNativePrint(MusicWindowController* owner) {
    __block bool done=false;__block std::shared_ptr<const FCPrintJob> job;__block NSString* failure=nil;
    [owner preparePrintJob:^(std::shared_ptr<const FCPrintJob> result,NSString* error){job=result;failure=error;done=true;}];
    auto deadline=[NSDate dateWithTimeIntervalSinceNow:8];while(!done&&deadline.timeIntervalSinceNow>0)pumpEvents(.01);
    if(!done||!job)throw std::runtime_error(failure?failure.UTF8String:"Print job timed out");return job;
}
// Exercise the private production view's last-line refusal without a test hook
// in the shipping API or an actual printer queue.
@interface NSView (FCPrintFailureRegression)
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job;
- (NSString*)outputError;
@end
#import <CommonCrypto/CommonDigest.h>

static std::string sha256File(const fs::path& path) {
    std::ifstream file(path, std::ios::binary); require(bool(file), "Unreadable evidence input");
    CC_SHA256_CTX context; CC_SHA256_Init(&context);
    char chunk[65536];
    while (file) { file.read(chunk, sizeof(chunk)); CC_SHA256_Update(&context, chunk, (CC_LONG)file.gcount()); }
    unsigned char digest[CC_SHA256_DIGEST_LENGTH]; CC_SHA256_Final(digest, &context);
    std::string out; char byte[3];
    for (unsigned char b : digest) { snprintf(byte, sizeof(byte), "%02x", b); out += byte; }
    return out;
}
static NSPoint windowPointForEvpu(MusView* view, finalerev::layout::Point point, NSUInteger page) {
    return [view convertPoint:[view viewPoint:point page:page] toView:nil];
}
static NSEvent* mouseDownAt(MusView* view, NSPoint windowPoint, NSEventModifierFlags flags, NSInteger count) {
    return [NSEvent mouseEventWithType:NSEventTypeLeftMouseDown location:windowPoint modifierFlags:flags
        timestamp:0 windowNumber:view.window.windowNumber context:nil eventNumber:0 clickCount:count pressure:1.0];
}
static void clickEvpu(MusView* view, finalerev::layout::Point point, NSUInteger page,
    NSEventModifierFlags flags = 0, NSInteger count = 1) {
    [view mouseDown:mouseDownAt(view, windowPointForEvpu(view, point, page), flags, count)];
    NSEvent* up = [NSEvent mouseEventWithType:NSEventTypeLeftMouseUp
        location:windowPointForEvpu(view, point, page) modifierFlags:flags timestamp:0
        windowNumber:view.window.windowNumber context:nil eventNumber:0 clickCount:count pressure:0];
    [view mouseUp:up];
    pumpEvents(0.05);
}
static void dragEvpu(MusView* view, finalerev::layout::Point from, finalerev::layout::Point to, NSUInteger page) {
    [view mouseDown:mouseDownAt(view, windowPointForEvpu(view, from, page), 0, 1)];
    for (int i = 1; i <= 3; ++i) {
        finalerev::layout::Point mid{from.x + (to.x - from.x) * i / 3, from.y + (to.y - from.y) * i / 3};
        NSEvent* dragged = [NSEvent mouseEventWithType:NSEventTypeLeftMouseDragged
            location:windowPointForEvpu(view, mid, page) modifierFlags:0 timestamp:0
            windowNumber:view.window.windowNumber context:nil eventNumber:0 clickCount:1 pressure:1.0];
        [view mouseDragged:dragged];
    }
    NSEvent* up = [NSEvent mouseEventWithType:NSEventTypeLeftMouseUp location:windowPointForEvpu(view, to, page)
        modifierFlags:0 timestamp:0 windowNumber:view.window.windowNumber context:nil eventNumber:0 clickCount:1 pressure:0];
    [view mouseUp:up];
    pumpEvents(0.05);
}
static void keyToView(MusView* view, NSString* characters, unsigned short keyCode, NSEventModifierFlags flags = 0) {
    NSEvent* event = [NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:flags
        timestamp:0 windowNumber:view.window.windowNumber context:nil characters:characters
        charactersIgnoringModifiers:characters isARepeat:NO keyCode:keyCode];
    [view keyDown:event];
    pumpEvents(0.05);
}
static void collectSubviews(NSView* root, Class cls, NSMutableArray* out) {
    if ([root isKindOfClass:cls]) [out addObject:root];
    for (NSView* sub in root.subviews) collectSubviews(sub, cls, out);
}
static NSButton* sheetButton(NSWindow* sheet, SEL action) {
    NSMutableArray* buttons = [NSMutableArray array];
    collectSubviews(sheet.contentView, NSButton.class, buttons);
    for (NSButton* button in buttons) if (button.action == action) return button;
    return nil;
}
static void setPopupToTag(NSPopUpButton* popup, NSInteger tag) {
    require([popup indexOfItemWithTag:tag] >= 0, "Inspector popup lost its option");
    [popup selectItemWithTag:tag];
}
static std::string statusOf(MusicWindowController* owner) { return owner.editStatus.UTF8String ?: ""; }
// The view clears its list on every music change until the layout
// republishes, so every read follows an explicit wait and nil check.
static std::shared_ptr<const finalerev::layout::DisplayList> currentList(
    MusicWindowController* owner, const std::shared_ptr<finalerev::MusicDocument>& document, std::uint16_t part = 0) {
    waitLayout(owner, document, part);
    auto list = [owner.scoreView displayList];
    require(bool(list), "Score published no display list");
    return list;
}
// Click a verified empty point inside the first measure region: nudges left
// past any note/entry pick so the controller places the caret instead of
// selecting music. The display list must be current for the probe loop.
static void clickGap(MusicWindowController* owner,
    const std::shared_ptr<finalerev::MusicDocument>& document) {
    auto list = currentList(owner, document);
    const finalerev::layout::Region* region = nullptr;
    for (const auto& r : list->regions)
        if (r.page == 0 && r.source.kind == finalerev::layout::SourceKind::Measure) { region = &r; break; }
    require(region, "Measure region lost after edits");
    finalerev::layout::Point probe{region->bounds.x + region->bounds.width - 8,
        region->bounds.y + region->bounds.height / 2};
    for (int nudge = 0; nudge < 40; ++nudge) {
        bool clean = true;
        for (const auto& hit : list->hits)
            if (hit.page == 0 && hit.pick.valid() && hit.pick.contains({probe.x, probe.y}) &&
                (hit.source.kind == finalerev::layout::SourceKind::Note ||
                 hit.source.kind == finalerev::layout::SourceKind::Entry)) { clean = false; break; }
        if (clean) break;
        probe.x -= 6;
    }
    clickEvpu(owner.scoreView, probe, 0);
}
static const finalerev::layout::HitRegion* hitFor(const finalerev::layout::DisplayList& list,
    finalerev::layout::SourceKind kind, finalerev::EntryId entry) {
    for (const auto& hit : list.hits)
        if (hit.page == 0 && hit.source.kind == kind && hit.source.entry == entry) return &hit;
    return nullptr;
}
// Production pointer/keyboard/menu routes on a New score: caret placement,
// insertion, note/rest/chord selection, arrows, range drag, inspector drafts,
// layer switching and disabled targets. Headless-safe: no activation, panels or
// modal dialogs; sheets are attached/detached, never run modally.
static void nativeInteractionNewScore(const fs::path& root) {
    using namespace finalerev;
    const MusicalContext c{0,1,1,1,1};
    auto doc = MusicDocument::create("Interaction");
    int notifications = 0;
    auto subscription = doc->subscribe([&](const auto&) { ++notifications; });
    MusicWindowController* owner = [[MusicWindowController alloc] initWithDocument:doc
        recoveryDirectory:url(root / "interaction-recovery")];
    [owner showWindow:nil];
    [owner.window orderFront:nil];
    waitLayout(owner, doc);
    NSMenuItem* item = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(insertNote:) keyEquivalent:@""];
    require(![owner validateMenuItem:item], "Insertion enabled without a caret");
    [owner insertNote:nil];
    require(take(doc->entries(c)).empty() && statusOf(owner) == FCText(localization::TextId::EditNoTarget).UTF8String,
        "Caretless insertion changed music or status");
    auto list = currentList(owner, doc);
    const layout::Region* region = nullptr;
    for (const auto& r : list->regions)
        if (r.page == 0 && r.source.kind == layout::SourceKind::Measure) { region = &r; break; }
    require(region, "New score published no measure region");
    layout::Point middle{region->bounds.x + region->bounds.width / 2, region->bounds.y + region->bounds.height / 2};
    // Pointer placement and insertion at 100%, then zoom/scroll independence.
    clickEvpu(owner.scoreView, middle, 0);
    require([owner validateMenuItem:item], "Caret placement did not enable insertion");
    [owner insertNote:nil];
    auto entries = take(doc->entries(c));
    require(entries.size() == 1 && entries[0].notes[0].pitch == WrittenPitch{0,0} &&
        entries[0].duration == WrittenDuration{1024,0}, "Route insertion lost the C4/quarter draft");
    [owner insertRest:nil];
    entries = take(doc->entries(c));
    require(entries.size() == 2 && entries[1].rest, "Route rest insertion failed");
    require(notifications > 0, "Route edits published no notifications");
    const auto noteEntry = entries[0].handle.entry;
    for (double zoom : {0.25, 1.0, 4.0}) {
        waitLayout(owner, doc);
        auto shown = currentList(owner, doc);
        const auto* noteHit = hitFor(*shown, layout::SourceKind::Note, noteEntry);
        require(noteHit, "Notehead left the published hits");
        owner.scoreView.zoom = zoom;
        if (zoom == 0.25) [[owner.scoreView.enclosingScrollView contentView] scrollToPoint:NSMakePoint(0, 600)];
        layout::Point center{noteHit->ink.x + noteHit->ink.width / 2, noteHit->ink.y + noteHit->ink.height / 2};
        clickEvpu(owner.scoreView, center, 0);
        NSMenuItem* chord = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(addChordNote:) keyEquivalent:@""];
        require([owner validateMenuItem:chord], "Pointer click missed the notehead under zoom/scroll");
    }
    owner.scoreView.zoom = 1.0;
    // Keyboard navigation across entries, then deletion of the stepped-to entry.
    [owner insertNote:nil]; // third quarter at the caret frame end
    [owner insertNote:nil]; // fourth quarter; the measure is now full
    require(take(doc->entries(c)).size() == 4, "Caret did not advance past each insertion");
    list = currentList(owner, doc); // requestLayout clears the view list until republication
    const auto* firstHit = hitFor(*list, layout::SourceKind::Note, take(doc->entries(c))[0].handle.entry);
    require(firstHit, "First notehead left the published hits");
    clickEvpu(owner.scoreView, {firstHit->ink.x + firstHit->ink.width / 2, firstHit->ink.y + firstHit->ink.height / 2}, 0);
    keyToView(owner.scoreView, [NSString stringWithFormat:@"%C", (unichar)NSRightArrowFunctionKey], 124);
    keyToView(owner.scoreView, [NSString stringWithFormat:@"%C", (unichar)NSRightArrowFunctionKey], 124);
    [owner selectEntry:nil];
    [owner deleteEntry:nil];
    entries = take(doc->entries(c));
    // Onsets are frame-derived: deleting the third entry pulls the rest back.
    require(entries.size() == 3 && entries[2].onset == Rational{1,2} && entries[2].rest,
        "Right-arrow steps missed the third entry");
    // Left steps back one entry; Escape clears; Select All ranges the part and
    // a range has no implicit bulk deletion.
    auto lastList = currentList(owner, doc);
    list = lastList;
    const auto* lastHit = hitFor(*lastList, layout::SourceKind::Entry, entries.back().handle.entry);
    require(lastHit, "Last rest left the published hits");
    clickEvpu(owner.scoreView, {lastHit->ink.x + lastHit->ink.width / 2, lastHit->ink.y + lastHit->ink.height / 2}, 0);
    keyToView(owner.scoreView, [NSString stringWithFormat:@"%C", (unichar)NSLeftArrowFunctionKey], 123);
    [owner deleteEntry:nil];
    entries = take(doc->entries(c));
    require(entries.size() == 2 && entries[0].onset == Rational{0,1} &&
        entries[1].onset == Rational{1,4} && entries[1].rest,
        "Left-arrow step missed the rest entry");
    keyToView(owner.scoreView, @"\x1b", 53);
    NSMenuItem* clear = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(clearSelection:) keyEquivalent:@""];
    require(![owner validateMenuItem:clear], "Escape left a selection");
    [owner selectAll:nil];
    require([owner validateMenuItem:clear], "Select All produced no range");
    [owner deleteMusic:nil];
    require(take(doc->entries(c)).size() == 2 &&
        statusOf(owner) == FCText(localization::TextId::EditNoTarget).UTF8String,
        "Range deletion removed music instead of refusing");
    keyToView(owner.scoreView, @"\x1b", 53);
    // Return and R insert through the keyboard route; Delete removes the note,
    // Shift-Delete removes its entry.
    waitLayout(owner, doc);
    clickGap(owner, doc);
    keyToView(owner.scoreView, @"\r", 36);
    keyToView(owner.scoreView, @"r", 15);
    waitLayout(owner, doc);
    entries = take(doc->entries(c));
    require(entries.size() == 4 && !entries[2].rest && entries[3].rest, "Return/R insertion failed");
    waitLayout(owner, doc);
    auto newList = currentList(owner, doc);
    const auto* newHit = hitFor(*newList, layout::SourceKind::Note, entries[2].handle.entry);
    require(newHit, "Inserted notehead left the published hits");
    clickEvpu(owner.scoreView, {newHit->ink.x + newHit->ink.width / 2, newHit->ink.y + newHit->ink.height / 2}, 0);
    [owner addChordNote:nil];
    require(take(doc->entries(c))[2].notes.size() == 2, "Chord route added no member");
    waitLayout(owner, doc);
    clickEvpu(owner.scoreView, {newHit->ink.x + newHit->ink.width / 2, newHit->ink.y + newHit->ink.height / 2}, 0,
        NSEventModifierFlagOption, 1);
    require(take(doc->entries(c))[2].notes.size() == 2 &&
        statusOf(owner) != FCText(localization::TextId::EditNoTarget).UTF8String,
        "Option-click dropped the chord selection");
    keyToView(owner.scoreView, @"\x7f", 51);
    require(take(doc->entries(c))[2].notes.size() == 1, "Delete removed the entry instead of the note");
    // Deleting the note clears its selection, so reselect before Shift-Delete.
    waitLayout(owner, doc);
    auto survivingList = currentList(owner, doc);
    const auto* survivingHit = hitFor(*survivingList,
        layout::SourceKind::Note, take(doc->entries(c))[2].handle.entry);
    require(survivingHit, "Surviving notehead left the published hits");
    clickEvpu(owner.scoreView, {survivingHit->ink.x + survivingHit->ink.width / 2,
        survivingHit->ink.y + survivingHit->ink.height / 2}, 0);
    keyToView(owner.scoreView, @"\x7f", 51, NSEventModifierFlagShift);
    require(take(doc->entries(c)).size() == 3, "Shift-Delete left the entry");
    waitLayout(owner, doc);
    // Inspector drafts drive Apply Pitch/Duration through real popup actions.
    NSMutableArray* popups = [NSMutableArray array];
    collectSubviews(owner.window.contentView, NSPopUpButton.class, popups);
    NSPopUpButton* pitchPopup = nil, *durationPopup = nil, *dotsPopup = nil, *layerPopup = nil;
    for (NSPopUpButton* popup in popups) {
        if (popup.action == @selector(pitchChanged:)) pitchPopup = popup;
        else if (popup.action == @selector(durationChanged:)) durationPopup = popup;
        else if (popup.action == @selector(dotsChanged:)) dotsPopup = popup;
        else if (popup.action == @selector(layerChanged:)) layerPopup = popup;
    }
    require(pitchPopup && durationPopup && dotsPopup && layerPopup, "Inspector lost a draft control");
    entries = take(doc->entries(c));
    auto pitchList = currentList(owner, doc);
    const auto* pitchHit = hitFor(*pitchList, layout::SourceKind::Note, entries[0].handle.entry);
    require(pitchHit, "Pitch target left the published hits");
    clickEvpu(owner.scoreView, {pitchHit->ink.x + pitchHit->ink.width / 2, pitchHit->ink.y + pitchHit->ink.height / 2}, 0);
    [pitchPopup selectItemAtIndex:2];
    [owner performSelector:@selector(pitchChanged:) withObject:pitchPopup];
    [owner applyPitch:nil];
    require(take(doc->entries(c))[0].notes[0].pitch == WrittenPitch{2,0}, "Inspector pitch draft did not apply");
    setPopupToTag(durationPopup, 512);
    [owner performSelector:@selector(durationChanged:) withObject:durationPopup];
    [owner applyDuration:nil];
    require(take(doc->entries(c))[0].duration == WrittenDuration{512,0}, "Inspector duration draft did not apply");
    waitLayout(owner, doc);
    [dotsPopup selectItemAtIndex:1];
    [owner performSelector:@selector(dotsChanged:) withObject:dotsPopup];
    clickGap(owner, doc);
    [owner insertNote:nil];
    entries = take(doc->entries(c));
    // The eighth base (3/16 dotted) fits the remaining quarter of the bar,
    // which the dotted quarter would overflow.
    bool dotted = false;
    for (const auto& e : entries) dotted = dotted || e.duration == WrittenDuration{512,1};
    require(entries.size() == 4 && dotted, "Inspector dots draft did not apply");
    // Switching layers clears the foreign selection and retargets the caret.
    [layerPopup selectItemWithTag:2];
    [owner performSelector:@selector(layerChanged:) withObject:layerPopup];
    NSMenuItem* addChord = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(addChordNote:) keyEquivalent:@""];
    require(![owner validateMenuItem:addChord] && [owner validateMenuItem:item], "Layer switch kept a stale target");
    [owner insertNote:nil];
    const MusicalContext layerTwo{0,1,1,2,1};
    require(take(doc->entries(layerTwo)).size() == 1, "Layer-2 insertion landed in the wrong layer");
    // Disabled targets: part width without a part, invalid widths, voice scope.
    [owner partMeasureWidth:nil];
    require(statusOf(owner) == FCText(localization::TextId::EditNotEditable).UTF8String,
        "Part width stayed available in the score");
    require(![owner applyPartWidth:-5] && ![owner applyPartWidth:100], "Invalid part width applied");
    require(take(doc->entries(c)).size() == 4, "Rejected width changed music");
    // Per-window independence and closing during a queued layout.
    auto secondDoc = MusicDocument::create("Interaction B");
    MusicWindowController* second = [[MusicWindowController alloc] initWithDocument:secondDoc
        recoveryDirectory:url(root / "interaction-recovery-b")];
    [second showWindow:nil];
    [second.window orderFront:nil];
    waitLayout(second, secondDoc);
    NSMenuItem* otherChord = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(addChordNote:) keyEquivalent:@""];
    require(![second validateMenuItem:otherChord] && take(secondDoc->entries(c)).empty(),
        "Selection leaked across windows");
    auto thirdDoc = MusicDocument::create("Interaction C");
    MusicWindowController* third = [[MusicWindowController alloc] initWithDocument:thirdDoc
        recoveryDirectory:url(root / "interaction-recovery-c")];
    [third showWindow:nil];
    [third.window orderFront:nil];
    waitLayout(third, thirdDoc);
    [third insertNote:nil];
    [third.window close];
    pumpEvents(0.1);
    require(![third.scoreView displayList], "Closed window republished layout");
    [owner.window close];
    [second.window close];
    pumpEvents(0.1);
    std::cout << "PASS: AppKit pointer/keyboard/menu routes, inspector drafts, layers and window independence\n";
}
static int statusNumber(const std::string& status, const char* key) {
    auto at = status.find(key);
    require(at != std::string::npos, "Status lost its context");
    return std::stoi(status.substr(at + strlen(key)));
}
// Tuplet sheets, linked-part width, cross-measure/staff navigation and native
// reopen identities on the controlled Finale-authored fixture. External bytes
// only; skips with a gap note when the path is absent.
static void nativeInteractionFixture(const fs::path& root) {
    using namespace finalerev;
    const char* override = std::getenv("FINALEREV_INTERACTION_FIXTURE");
    fs::path input = override ? fs::path(override)
        : fs::path("/Users/MGW/.local/share/finalerev/work/issue-46/codex-run-364neyt1/fixtures/I12-tuplet-edited.musx");
    if (!fs::exists(input)) {
        std::cout << "GAP: interaction fixture absent, sheet/navigation/width checks not run\n";
        return;
    }
    const std::string before = sha256File(input);
    auto doc = MusicDocument::open(input);
    require(bool(doc), "Fixture did not open");
    const auto summary = doc->snapshot().summary();
    require(!summary.staffIds.empty() && !summary.measureIds.empty(), "Fixture summary lost staves/measures");
    MusicWindowController* owner = [[MusicWindowController alloc] initWithDocument:doc
        recoveryDirectory:url(root / "fixture-recovery")];
    [owner showWindow:nil];
    [owner.window orderFront:nil];
    waitLayout(owner, doc);
    // First voice-1 layer-1 simple tuplet span in score order.
    std::optional<editing::TupletHandle> tupletHandle;
    std::vector<std::pair<EntryHandle,WrittenDuration>> tupletMembers;
    editing::TupletRatio tupletRatio{0,0,{0,0},{0,0}};
    for (int staff : summary.staffIds) {
        for (std::size_t m = 0; m < summary.measureIds.size() && m < 10 && !tupletHandle; ++m) {
            MusicalContext context{0, static_cast<std::int16_t>(staff), static_cast<std::int16_t>(summary.measureIds[m]), 1, 1};
            auto spans = take(doc->snapshot().tuplets(context));
            if (spans.empty()) continue;
            const auto& span = spans.front();
            tupletHandle = editing::TupletHandle{doc->token(), 0, span.start.entry, span.incident};
            for (const auto& member : span.members)
                if (auto entry = doc->snapshot().entry(member)) tupletMembers.push_back({member, entry->duration});
            if (!tupletMembers.empty() && span.symbolicEdu >= 16 && span.referenceEdu >= 16) {
                tupletRatio = editing::TupletRatio{span.symbolicCount, span.referenceCount,
                    WrittenDuration{span.symbolicEdu, 0}, WrittenDuration{span.referenceEdu, 0}};
            } else { tupletHandle.reset(); tupletMembers.clear(); }
        }
    }
    require(tupletHandle && !tupletMembers.empty(), "Fixture has no supported simple tuplet span");
    auto shown = currentList(owner, doc);
    const layout::HitRegion* memberHit = nullptr;
    for (const auto& hit : shown->hits)
        if (hit.page == 0 && hit.source.kind == layout::SourceKind::Note &&
            hit.source.entry == tupletMembers.front().first.entry) { memberHit = &hit; break; }
    require(memberHit, "Tuplet member left the published hits");
    clickEvpu(owner.scoreView, {memberHit->ink.x + memberHit->ink.width / 2, memberHit->ink.y + memberHit->ink.height / 2}, 0);
    NSMenuItem* tupletItem = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(tupletRatio:) keyEquivalent:@""];
    require([owner validateMenuItem:tupletItem], "Tuplet member selection failed");
    // Cancel through the real sheet button: music unchanged, sheet detached.
    [owner tupletRatio:nil];
    require(owner.window.attachedSheet, "Tuplet sheet did not attach");
    NSButton* cancel = sheetButton(owner.window.attachedSheet, @selector(closeSheet:));
    require(cancel != nil, "Tuplet sheet lost its Cancel button");
    const auto musicBefore = doc->snapshot().currentXml();
    [cancel performClick:nil];
    pumpEvents(0.1);
    require(!owner.window.attachedSheet && doc->snapshot().currentXml() == musicBefore, "Tuplet Cancel changed music");
    // OK with defaults is a net-zero Apply through the real button.
    [owner tupletRatio:nil];
    NSButton* ok = sheetButton(owner.window.attachedSheet, @selector(applySheetTuplet:));
    require(ok != nil, "Tuplet sheet lost its Apply button");
    [ok performClick:nil];
    pumpEvents(0.1);
    require(!owner.window.attachedSheet && doc->snapshot().currentXml() == musicBefore, "Net-zero tuplet Apply changed music");
    // A source-revision change while the sheet is open fails Apply and closes.
    [owner tupletRatio:nil];
    require(owner.window.attachedSheet, "Tuplet sheet did not reopen");
    auto pitched = take(doc->entries(tupletMembers.front().first.context));
    require(!pitched.empty() && !pitched.front().notes.empty(), "Tuplet member lost its note");
    const auto pitchBefore = pitched.front().notes.front().pitch;
    take([owner executeCommand:take(editing::NoteEntry::changePitch(*doc, pitched.front().notes.front().handle, {4,0}))]);
    waitLayout(owner, doc);
    [sheetButton(owner.window.attachedSheet, @selector(applySheetTuplet:)) performClick:nil];
    pumpEvents(0.1);
    require(!owner.window.attachedSheet, "Stale tuplet Apply left the sheet open");
    auto repitched = take(doc->entries(tupletMembers.front().first.context));
    require(!repitched.empty() && repitched.front().notes.front().pitch == WrittenPitch{4,0} &&
        repitched.size() == pitched.size(), "Stale Apply lost the committed pitch or changed entries");
    [owner undo:nil];
    require(take(doc->entries(tupletMembers.front().first.context)).front().notes.front().pitch == pitchBefore,
        "Route undo lost the tuplet pitch");
    [owner redo:nil];
    require(take(doc->entries(tupletMembers.front().first.context)).front().notes.front().pitch == WrittenPitch{4,0},
        "Route redo lost the tuplet pitch");
    // Invalid counts keep the sheet open; the direct entry rejects stale and
    // accepts net-zero edits.
    const auto invalidBefore = doc->snapshot().currentXml();
    [owner tupletRatio:nil];
    require(owner.window.attachedSheet, "Tuplet sheet did not reopen for validation");
    NSMutableArray* fields = [NSMutableArray array];
    collectSubviews(owner.window.attachedSheet.contentView, NSTextField.class, fields);
    int editable = 0;
    for (NSTextField* field in fields) if (field.isEditable) { field.integerValue = 99; ++editable; }
    require(editable == 2, "Tuplet sheet lost a ratio field");
    [sheetButton(owner.window.attachedSheet, @selector(applySheetTuplet:)) performClick:nil];
    pumpEvents(0.1);
    require(owner.window.attachedSheet, "Invalid ratio closed the sheet");
    require(doc->snapshot().currentXml() == invalidBefore, "Invalid ratio changed music");
    [sheetButton(owner.window.attachedSheet, @selector(closeSheet:)) performClick:nil];
    pumpEvents(0.1);
    require(!owner.window.attachedSheet, "Tuplet sheet did not detach on Cancel");
    std::vector<BOOL> unchanged(tupletMembers.size(), NO);
    require(![owner applyTupletEdit:editing::TupletHandle{doc->token(), 0, tupletHandle->start, -999}
        ratio:tupletRatio changeRatio:YES members:tupletMembers changeMembers:unchanged],
        "Stale tuplet handle applied");
    auto isPow2 = [](std::uint32_t v) { return v >= 16 && v <= 8192 && !(v & (v - 1)); };
    if (isPow2(tupletRatio.symbolic.baseEdu) && isPow2(tupletRatio.reference.baseEdu))
        require([owner applyTupletEdit:*tupletHandle ratio:tupletRatio changeRatio:NO
            members:tupletMembers changeMembers:unchanged], "Net-zero tuplet Apply failed");
    else std::cout << "GAP: dotted tuplet ratio skipped its net-zero Apply\n";
    // Linked-part width: scan for an explicit override, then drive the real
    // sheet through OK-defaults and Cancel.
    std::optional<std::pair<std::uint16_t,std::int16_t>> widthCell;
    std::int32_t widthValue = 0;
    for (std::uint16_t part = 1; part <= 4 && !widthCell; ++part)
        for (std::size_t m = 0; m < summary.measureIds.size() && m < 4 && !widthCell; ++m) {
            auto width = doc->snapshot().explicitPartMeasureWidth(part,
                static_cast<std::int16_t>(summary.measureIds[m]));
            if (width && *width) { widthCell = {part, static_cast<std::int16_t>(summary.measureIds[m])}; widthValue = **width; }
        }
    if (widthCell) {
        [owner selectPart:widthCell->first];
        waitLayout(owner, doc, widthCell->first);
        require([owner.scoreView displayList]->key.part == widthCell->first, "Part switch did not publish");
        auto partShown = currentList(owner, doc, widthCell->first);
        const layout::HitRegion* partHit = nullptr;
        for (const auto& hit : partShown->hits)
            if (hit.source.context.measure == widthCell->second &&
                hit.source.kind == layout::SourceKind::Note) { partHit = &hit; break; }
        require(partHit, "Linked part published no note target");
        clickEvpu(owner.scoreView, {partHit->ink.x + partHit->ink.width / 2,
            partHit->ink.y + partHit->ink.height / 2}, partHit->page);
        [owner partMeasureWidth:nil];
        require(owner.window.attachedSheet, "Part width sheet did not attach");
        const auto widthBefore = doc->snapshot().currentXml();
        NSButton* widthOK = sheetButton(owner.window.attachedSheet, @selector(applySheetWidth:));
        require(widthOK != nil, "Part width sheet lost its Apply button");
        [widthOK performClick:nil];
        pumpEvents(0.1);
        require(!owner.window.attachedSheet && doc->snapshot().currentXml() == widthBefore, "Net-zero width Apply changed music");
        auto kept = take(doc->snapshot().explicitPartMeasureWidth(widthCell->first, widthCell->second));
        require(kept && *kept == widthValue, "Width Apply lost the override");
        [owner partMeasureWidth:nil];
        [sheetButton(owner.window.attachedSheet, @selector(closeSheet:)) performClick:nil];
        pumpEvents(0.1);
        require(!owner.window.attachedSheet && doc->snapshot().currentXml() == widthBefore, "Width Cancel changed music");
        [owner selectPart:0];
        waitLayout(owner, doc);
    } else std::cout << "GAP: no explicit linked-part width in fixture\n";
    // Cross-measure and cross-staff navigation through real key events.
    auto fresh = currentList(owner, doc);
    const layout::HitRegion* firstMeasure = nullptr;
    for (const auto& hit : fresh->hits)
        if (hit.source.kind == layout::SourceKind::Note &&
            hit.source.context.staff == summary.staffIds.front() &&
            hit.source.context.measure == summary.measureIds.front()) { firstMeasure = &hit; break; }
    require(firstMeasure, "Score published no first-measure note");
    clickEvpu(owner.scoreView, {firstMeasure->ink.x + firstMeasure->ink.width / 2,
        firstMeasure->ink.y + firstMeasure->ink.height / 2}, firstMeasure->page);
    const int fromMeasure = statusNumber(statusOf(owner), "measure ");
    const int fromStaff = statusNumber(statusOf(owner), "staff ");
    require(fromMeasure == summary.measureIds.front() && fromStaff == summary.staffIds.front(),
        "Fixture click missed its staff/measure");
    keyToView(owner.scoreView, [NSString stringWithFormat:@"%C", (unichar)NSRightArrowFunctionKey], 124,
        NSEventModifierFlagShift);
    require(statusOf(owner).find("Selected range") != std::string::npos, "Shift-Right formed no range");
    // Down steps from the range focus, so the focused measure becomes visible.
    keyToView(owner.scoreView, [NSString stringWithFormat:@"%C", (unichar)NSDownArrowFunctionKey], 125);
    const int downStaff = statusNumber(statusOf(owner), "staff ");
    const int downMeasure = statusNumber(statusOf(owner), "measure ");
    if (summary.staffIds.size() > 1)
        require(downStaff != fromStaff && downMeasure == summary.measureIds[1], "Down missed the focused staff/measure");
    else std::cout << "GAP: single-staff score skipped the Down check\n";
    // Pointer drag across a measure boundary extends an anchored range.
    const layout::HitRegion* laterMeasure = nullptr;
    for (const auto& hit : fresh->hits)
        if (hit.source.kind == layout::SourceKind::Note &&
            hit.source.context.staff == summary.staffIds.front() &&
            hit.source.context.measure != summary.measureIds.front()) { laterMeasure = &hit; break; }
    require(laterMeasure, "Score published no later-measure note");
    clickEvpu(owner.scoreView, {firstMeasure->ink.x + firstMeasure->ink.width / 2,
        firstMeasure->ink.y + firstMeasure->ink.height / 2}, firstMeasure->page);
    dragEvpu(owner.scoreView, {firstMeasure->ink.x + firstMeasure->ink.width / 2,
        firstMeasure->ink.y + firstMeasure->ink.height / 2},
        {laterMeasure->ink.x + laterMeasure->ink.width / 2, laterMeasure->ink.y + laterMeasure->ink.height / 2},
        laterMeasure->page);
    NSMenuItem* dragClear = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(clearSelection:) keyEquivalent:@""];
    require([owner validateMenuItem:dragClear], "Measure drag produced no range");
    require(statusOf(owner).find("Selected range") != std::string::npos, "Drag left no range status");
    keyToView(owner.scoreView, @"\x1b", 53);
    // Native save/reopen preserves entry identities and the allocator while
    // the source file hash is untouched; old handles stay foreign.
    const auto memberContext = tupletMembers.front().first.context;
    const auto savedEntries = take(doc->entries(memberContext));
    require(!savedEntries.empty(), "Tuplet context lost its entries");
    const auto firstId = savedEntries.front().handle.entry;
    const auto highest = doc->highestAllocatedEntry();
    require([owner saveToURL:url(root / "interaction.fluidic") overwrite:NO], "Interaction save failed");
    auto reopened = MusicDocument::open(root / "interaction.fluidic");
    require(bool(reopened), "Interaction save did not reopen");
    auto resaved = take(reopened->entries(memberContext));
    require(resaved.size() == savedEntries.size() && resaved.front().handle.entry == firstId &&
        reopened->highestAllocatedEntry() == highest, "Reopen lost identities or the allocator");
    require(!reopened->entry(savedEntries.front().handle), "Old handle validated in the reopened document");
    require(sha256File(input) == before, "Interaction run modified the fixture");
    // Closing with a stale open sheet ends it without crashing.
    auto reselectList = currentList(owner, doc);
    const layout::HitRegion* reselect = nullptr;
    for (const auto& hit : reselectList->hits)
        if (hit.page == 0 && hit.source.kind == layout::SourceKind::Note &&
            hit.source.entry == tupletMembers.front().first.entry) { reselect = &hit; break; }
    require(reselect, "Tuplet member left the republished hits");
    clickEvpu(owner.scoreView, {reselect->ink.x + reselect->ink.width / 2,
        reselect->ink.y + reselect->ink.height / 2}, 0);
    [owner tupletRatio:nil];
    require(owner.window.attachedSheet, "Tuplet sheet did not reopen before close");
    [owner.window close];
    pumpEvents(0.1);
    require(!owner.window.attachedSheet, "Closed window kept its sheet");
    fs::remove_all(root / "fixture-recovery");
    std::cout << "PASS: AppKit tuplet sheets, part width, navigation, reopening and close paths\n";
}
static void nativeInteractionTests(const fs::path& root) {
    localization::setLanguage(localization::Language::English);
    nativeInteractionNewScore(root);
    nativeInteractionFixture(root);
}
// Attended/headless evidence run: opens the controlled fixture (plus a New
// window), drives production pointer/keyboard/menu routes, undoes, redoes,
// saves natively, closes, reopens and compares. Screenshots, logs and derived
// scores go only to the supplied external directory. Modal panels are never
// shown: cancellations use the same async-dismiss pattern as the main flow.
static int nativeInteractionEvidence(const fs::path& input, const fs::path& output, std::uint16_t part = 0) {
    using namespace finalerev;
    require(fs::exists(input), "Evidence input missing");
    require(!fs::exists(output), "Evidence output must be a fresh directory");
    fs::create_directories(output);
    const std::string inputHash = sha256File(input);
    auto doc = MusicDocument::open(input);
    require(bool(doc), "Evidence input did not open");
    const auto pristine = doc->snapshot().currentXml();
    const auto summary = doc->snapshot().summary();
    MusicWindowController* owner = [[MusicWindowController alloc] initWithDocument:doc
        recoveryDirectory:url(output / "recovery")];
    if (part) [owner selectPart:part];
    NSApp.mainMenu = [ApplicationMenus mainMenuWithDocumentController:nil];
    [owner showWindow:nil];
    [owner.window orderFront:nil];
    waitLayout(owner, doc, part);
    nlohmann::json report = {{"input", input.string()}, {"sha256", inputHash}, {"part", part},
        {"staves", summary.staffIds.size()}, {"measures", summary.measureIds.size()},
        {"commands", nlohmann::json::array()}, {"results", nlohmann::json::object()},
        {"gaps", nlohmann::json::array()}};
    auto run = [&](const char* name, auto step) {
        step();
        report["commands"].push_back(name);
        pumpEvents(0.05);
    };
    // First voice-1 note whose entry accepts the exact evidence commands,
    // trialed without executing: tuplets and Finale attachments stay intact.
    auto shown = currentList(owner, doc, part);
    const layout::HitRegion* firstNote = nullptr;
    MusicalContext fixtureContext{0,0,0,0,0};
    for (const auto& hit : shown->hits) {
        if (hit.source.kind != layout::SourceKind::Note || hit.source.context.voice != 1) continue;
        const MusicalContext context{0, hit.source.context.staff, hit.source.context.measure,
            hit.source.context.layer, 1};
        auto found = take(doc->entries(context));
        const EntryView* entry = nullptr;
        for (const auto& e : found) if (e.handle.entry == hit.source.entry) entry = &e;
        if (!entry) continue;
        const NoteView* note = nullptr;
        for (const auto& n : entry->notes) if (n.handle.note == hit.source.note) note = &n;
        if (!note) continue;
        if (!editing::NoteEntry::addChordNote(doc->snapshot(), entry->handle, {0,0})) continue;
        if (!editing::NoteEntry::deleteNote(doc->snapshot(), note->handle)) continue;
        firstNote = &hit;
        fixtureContext = context;
        break;
    }
    require(firstNote, "Fixture published no editable voice-1 note target");
    const EntryId firstEntry = firstNote->source.entry;
    run("click-note", [&] {
        clickEvpu(owner.scoreView, {firstNote->ink.x + firstNote->ink.width / 2,
            firstNote->ink.y + firstNote->ink.height / 2}, firstNote->page);
    });
    NSMenuItem* chordItem = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(addChordNote:) keyEquivalent:@""];
    require([owner validateMenuItem:chordItem], "Pointer click missed the fixture notehead");
    const auto beforeClick = take(doc->entries(fixtureContext));
    require(!beforeClick.empty(), "Fixture context lost its entries");
    // Chord tones share the entry duration, so this fits even in full bars;
    // deleting the selected note then exercises removal without capacity risk.
    run("add-chord-note", [&] { [owner addChordNote:nil]; });
    run("delete-note", [&] { [owner deleteMusic:nil]; });
    waitLayout(owner, doc, part);
    const auto edited = doc->snapshot().currentXml();
    require(edited != pristine, "Routes changed no music");
    for (int i = 0; i < 2; ++i) run("undo", [&] { [owner undo:nil]; });
    require(doc->snapshot().currentXml() == pristine, "Undo did not restore pristine music");
    for (int i = 0; i < 2; ++i) run("redo", [&] { [owner redo:nil]; });
    require(doc->snapshot().currentXml() == edited, "Redo did not restore the edits");
    // Keyboard insertion on a New window, where the empty bar always fits.
    auto newDoc = MusicDocument::create("Evidence New");
    MusicWindowController* fresh = [[MusicWindowController alloc] initWithDocument:newDoc
        recoveryDirectory:url(output / "recovery-new")];
    [fresh showWindow:nil];
    [fresh.window orderFront:nil];
    waitLayout(fresh, newDoc);
    run("new-click-gap", [&] { clickGap(fresh, newDoc); });
    run("new-insert-return", [&] { keyToView(fresh.scoreView, @"\r", 36); });
    waitLayout(fresh, newDoc);
    const MusicalContext newContext{0,1,1,1,1};
    require(take(newDoc->entries(newContext)).size() == 1, "New-window Return inserted no note");
    run("new-save", [&] {
        require([fresh saveToURL:url(output / "new.fluidic") overwrite:NO], "New-window save failed");
    });
    run("new-close", [&] {
        [fresh.window close];
        pumpEvents(0.2);
        require(!fresh.window.visible, "Clean close left the window visible");
    });
    // Screenshot of the edited fixture from the shared screen painter.
    run("screenshot", [&] {
        waitLayout(owner, doc, part);
        MusView* view = owner.scoreView;
        NSBitmapImageRep* bitmap = [view bitmapImageRepForCachingDisplayInRect:view.visibleRect];
        [view cacheDisplayInRect:view.visibleRect toBitmapImageRep:bitmap];
        NSData* png = [bitmap representationUsingType:NSBitmapImageFileTypePNG properties:@{}];
        require(bool([png writeToURL:url(output / "view.png") atomically:YES]), "Screenshot write failed");
    });
    // Native save, Save-As cancellation, dirty close with Discard, reopen.
    run("save", [&] {
        require([owner saveToURL:url(output / "evidence.fluidic") overwrite:NO], "Native save failed");
    });
    run("save-as-cancel", [&] {
        const auto pathBefore = doc->nativePath();
        const bool dirtyBefore = doc->needsSave();
        dispatch_async(dispatch_get_main_queue(), ^{ [NSApp stopModalWithCode:NSModalResponseCancel]; });
        NSMenuItem* saveAs = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(saveDocumentAs:) keyEquivalent:@""];
        require([owner validateMenuItem:saveAs], "Save As unavailable");
        for (NSMenuItem* rootItem in NSApp.mainMenu.itemArray) [rootItem.submenu update];
        auto saveAsKey = [NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint
            modifierFlags:(NSEventModifierFlagCommand | NSEventModifierFlagShift) timestamp:0
            windowNumber:owner.window.windowNumber context:nil characters:@"S" charactersIgnoringModifiers:@"S"
            isARepeat:NO keyCode:1];
        require([NSApp.mainMenu performKeyEquivalent:saveAsKey], "Shift-Command-S did not route");
        require(doc->nativePath() == pathBefore && doc->needsSave() == dirtyBefore,
            "Save panel Cancel changed saved state");
    });
    auto savedHighest = doc->highestAllocatedEntry();
    auto savedRevision = doc->snapshot().revision();
    const auto savedEntries = take(doc->entries(fixtureContext));
    auto fontList = currentList(owner, doc, part)->fonts;
    run("discard-close", [&] {
        auto dirtied = take(doc->entries(fixtureContext));
        const NoteView* target = nullptr;
        for (const auto& e : dirtied)
            if (e.handle.entry == firstEntry && !e.notes.empty()) target = &e.notes.front();
        require(target, "Evidence target lost its note");
        const auto pitched = *target;
        const WrittenPitch next{pitched.pitch.diatonicFromMiddleC + 2, pitched.pitch.alteration};
        take([owner executeCommand:take(editing::NoteEntry::changePitch(*doc, pitched.handle, next))]);
        require(doc->needsSave(), "Edit left the document clean");
        dispatch_async(dispatch_get_main_queue(), ^{ [NSApp stopModalWithCode:NSAlertThirdButtonReturn]; });
        [owner.window close];
        pumpEvents(0.5);
        require(!owner.window.visible, "Discard close left the window visible");
    });
    // Reopen and compare: entry identities and allocator survive, the old
    // token does not validate, and the source file hash is untouched.
    auto reopened = MusicDocument::open(output / "evidence.fluidic");
    require(bool(reopened), "Saved evidence did not reopen");
    auto freshEntries = take(reopened->entries(fixtureContext));
    require(freshEntries.size() == savedEntries.size() &&
        reopened->highestAllocatedEntry() == savedHighest,
        "Reopen lost entries or the allocator");
    require(!reopened->entry(beforeClick.front().handle), "Old handle validated in the reopened document");
    require(sha256File(input) == inputHash, "Evidence run modified the fixture");
    report["results"] = {{"pristineBytes", pristine.size()}, {"editedBytes", edited.size()},
        {"revision", savedRevision}, {"highestEntry", savedHighest},
        {"reopenedEntries", freshEntries.size()}, {"fixtureUnchanged", true},
        {"firstEntry", firstEntry}, {"saveReopenIdentities", "pass"}, {"undoRedo", "pass"}};
    for (const auto& font : fontList)
        report["fonts"].push_back({{"postScript", font.postScript}, {"sha256", font.fingerprint}});
    report["gaps"] = {"Save/close panels dismissed programmatically, never shown",
        "Full VoiceOver score exploration remains outside this slice",
        "Spanish/Italian windows and Windows/CI/MSVC runs recorded separately"};
    std::ofstream(output / "interaction-evidence.json") << report.dump(2) << '\n';
    fs::remove_all(output / "recovery");
    fs::remove_all(output / "recovery-new");
    std::cout << "PASS: interaction evidence " << output << '\n';
    return 0;
}
static void nativePrintTests(const fs::path& root) {
    auto doc=MusicDocument::create("Print acceptance");
    MusicWindowController* owner=[[MusicWindowController alloc] initWithDocument:doc recoveryDirectory:url(root/"print-recovery")];
    auto original=prepareNativePrint(owner);NSString* error=nil;auto info=FCPrintInfoForJob(*original);
    require(FCWriteScorePDF(original,info,url(root/"new.pdf"),&error),error?error.UTF8String:"New PDF failed");
    comparePrintPage(root/"new.pdf",0,*original,info);
    NSSize sharedPaper=NSPrintInfo.sharedPrintInfo.paperSize;
    auto setup=FCPrintInfoForPaper(NSMakeSize(842,595));
    require(std::abs(setup.paperSize.width-842)<.5&&std::abs(setup.paperSize.height-595)<.5&&setup.orientation==NSPaperOrientationLandscape,
        "Initial Page Setup lost the score's oriented paper");
    auto acceptedSetup=FCPrintInfoForJob(*original,setup);
    require(NSEqualSizes(acceptedSetup.paperSize,setup.paperSize)&&NSEqualSizes(NSPrintInfo.sharedPrintInfo.paperSize,sharedPaper),
        "Accepted Page Setup was reset or changed shared printer defaults");
    // The first page clips at Actual size, but the selected second page fits.
    auto mixed=std::make_shared<FCPrintJob>(*original);
    auto pages=std::make_shared<layout::DisplayList>(*original->display);
    auto second=pages->pages.front();second.number=2;second.first=pages->primitives.size();
    auto repeated=pages->primitives;for(auto& p:repeated)p.page=1;
    pages->primitives.insert(pages->primitives.end(),repeated.begin(),repeated.end());
    pages->pages.front().bounds={0,0,4000,4000};pages->pages.push_back(second);mixed->display=pages;
    NSPrintInfo* selected=[info copy];selected.dictionary[@"FCPrintActual"]=@YES;
    require(!layout::planPrint(*mixed->display,FCPrintSettings(selected,true)),"Mixed fixture must clip the unselected page");
    selected.dictionary[NSPrintAllPages]=@NO;selected.dictionary[NSPrintFirstPage]=@2;selected.dictionary[NSPrintLastPage]=@2;
    auto selectedPlan=layout::planPrint(*mixed->display,FCPrintSettings(selected,true));
    require(selectedPlan&&selectedPlan->pages.size()==1&&selectedPlan->pages[0].sourcePage==1,"Planner rejected a fitting selected page");
    require(FCWriteScorePDF(mixed,selected,url(root/"selected-actual.pdf"),&error),"Actual-size sub-range PDF failed");
    comparePrintPage(root/"selected-actual.pdf",0,*mixed,selected);
    NSPrintInfo* rejected=[selected copy];rejected.dictionary[NSPrintAllPages]=@YES;
    rejected.jobDisposition=NSPrintSaveJob;rejected.dictionary[NSPrintJobSavingURL]=url(root/"rejected-view.pdf");
    NSView* invalidView=[[(id)NSClassFromString(@"FCPrintView") alloc] initWithJob:mixed];
    auto invalidOperation=[NSPrintOperation printOperationWithView:invalidView printInfo:rejected];
    invalidOperation.showsPrintPanel=NO;invalidOperation.showsProgressPanel=NO;
    BOOL invalidRan=[invalidOperation runOperation];
    require(!invalidRan&&[invalidView outputError]!=nil,"Invalid print view reported success");
    auto invalidPDF=CGPDFDocumentCreateWithURL((__bridge CFURLRef)url(root/"rejected-view.pdf"));
    require(!invalidPDF,"Invalid print view emitted a PDF containing error prose or blank sheets");
    const MusicalContext c{0,1,1,1,1};
    take([owner executeCommand:take(editing::NoteEntry::insertNote(*doc,{c,{0,1},{}},{0,0},{1024,0}))]);
    auto first=prepareNativePrint(owner);auto note=take(doc->entries(c))[0].notes[0].handle;
    auto revision=doc->snapshot().revision();auto xml=doc->snapshot().currentXml();
    require(FCWriteScorePDF(first,info,url(root/"note.pdf"),&error),"Current note PDF failed");comparePrintPage(root/"note.pdf",0,*first,info);
    require(doc->snapshot().revision()==revision&&doc->snapshot().currentXml()==xml&&doc->needsSave()&&doc->isDirty(),"PDF output changed document revision/music/saved state");
    take([owner executeCommand:take(editing::NoteEntry::changePitch(*doc,note,{2,0}))]);
    auto edited=prepareNativePrint(owner);
    require(FCWriteScorePDF(edited,info,url(root/"edited.pdf"),&error),"Edited PDF failed");comparePrintPage(root/"edited.pdf",0,*edited,info);
    require(printPixels(root/"note.pdf",0)!=printPixels(root/"edited.pdf",0),"Edited PDF contains stale music");
    require(FCWriteScorePDF(first,info,url(root/"frozen.pdf"),&error),"Frozen job failed");
    require(printPixels(root/"note.pdf",0)==printPixels(root/"frozen.pdf",0),"Captured job changed after edit");
    [owner undo:nil];auto undone=prepareNativePrint(owner);require(FCWriteScorePDF(undone,info,url(root/"undo.pdf"),&error),"Undo PDF failed");
    require(printPixels(root/"note.pdf",0)==printPixels(root/"undo.pdf",0),"Undo PDF did not restore music");
    [owner redo:nil];auto redone=prepareNativePrint(owner);require(FCWriteScorePDF(redone,info,url(root/"redo.pdf"),&error),"Redo PDF failed");
    require(printPixels(root/"edited.pdf",0)==printPixels(root/"redo.pdf",0),"Redo PDF did not restore music");
    require(doc->isDirty()&&doc->needsSave()&&first->display->key.revision==revision&&first->projection->revision==revision,"Printing changed saved state or capture");
    require([owner saveToURL:url(root/"print.fluidic") overwrite:NO],"Native save for print reopening");
    auto captured=prepareNativePrint(owner);auto bytes=[NSData dataWithContentsOfURL:url(root/"print.fluidic")];
    auto reopened=MusicDocument::open(root/"print.fluidic");
    auto reopenedJob=FCPreparePrintJob(take(reopened->snapshot().scoreView()),"Reopened",{reopened->nativePath()});require(bool(reopenedJob),"Reopened preflight");
    require(FCWriteScorePDF(*reopenedJob,info,url(root/"reopened.pdf"),&error),"Reopened PDF failed");
    require(printPixels(root/"edited.pdf",0)==printPixels(root/"reopened.pdf",0),"Reopened PDF changed music");
    fs::create_symlink(root/"print.fluidic",root/"score-link.pdf");fs::create_hard_link(root/"print.fluidic",root/"score-hard.pdf");
    for(const auto& path:{root/"print.fluidic",root/"score-link.pdf",root/"score-hard.pdf",root/"missing/score.pdf"})
        require(!FCWriteScorePDF(captured,info,url(path),&error),"Protected or absent destination accepted");
    require([bytes isEqualToData:[NSData dataWithContentsOfURL:url(root/"print.fluidic")]],"PDF changed native bytes");
    auto existing=[NSData dataWithContentsOfURL:url(root/"note.pdf")];
    require(!FCWriteScorePDF(captured,info,url(root/"note.pdf"),&error),"Create-only PDF replaced existing file");
    require([existing isEqualToData:[NSData dataWithContentsOfURL:url(root/"note.pdf")]],"Rejected PDF changed destination");
    NSPrintInfo* invalid=[info copy];invalid.dictionary[NSPrintAllPages]=@NO;invalid.dictionary[NSPrintFirstPage]=@2;invalid.dictionary[NSPrintLastPage]=@1;
    require(!FCWriteScorePDF(captured,invalid,url(root/"invalid.pdf"),&error)&&!fs::exists(root/"invalid.pdf"),"Invalid range published");
    NSPrintInfo* landscape=[info copy];landscape.orientation=NSPaperOrientationLandscape;landscape.dictionary[@"FCPrintLeft"]=@36;landscape.dictionary[@"FCPrintTop"]=@24;
    require(FCWriteScorePDF(captured,landscape,url(root/"landscape.pdf"),&error),"Landscape PDF failed");comparePrintPage(root/"landscape.pdf",0,*captured,landscape);
    [owner.window close];require(FCWriteScorePDF(captured,info,url(root/"closed.pdf"),&error),"Retained job depended on closed document");
    for(auto& file:fs::directory_iterator(root))require(!file.path().filename().string().starts_with(".fluidic-print-"),"Temporary PDF leaked");
    auto closingDoc=MusicDocument::create();
    MusicWindowController* closing=[[MusicWindowController alloc] initWithDocument:closingDoc recoveryDirectory:url(root/"print-recovery")];
    __block bool cancelled=false;
    [closing preparePrintJob:^(std::shared_ptr<const FCPrintJob> job,NSString* failure){cancelled=!job&&failure!=nil;}];
    [closing.window close];auto deadline=[NSDate dateWithTimeIntervalSinceNow:8];while(!cancelled&&deadline.timeIntervalSinceNow>0)pumpEvents(.01);require(cancelled,"Closing during preparation published a job");
}
static int nativePrintEvidence(const fs::path& input,const fs::path& output,std::uint16_t part) {
    auto doc=input=="-"?MusicDocument::create("New score"):MusicDocument::open(input);fs::create_directories(output);
    auto job=FCPreparePrintJob(take(doc->snapshot().scoreView(part)),doc->title(),{doc->sourcePath(),doc->importedPath(),doc->nativePath()});
    if(!job)throw std::runtime_error(localization::format(job.error().code));
    auto info=FCPrintInfoForJob(**job);NSString* error=nil;
    require(FCWriteScorePDF(*job,info,url(output/"score.pdf"),&error),error?error.UTF8String:"PDF evidence failed");
    auto plan=layout::planPrint(*(*job)->display,FCPrintSettings(info));
    nlohmann::json report={{"input",input.string()},{"part",part},{"revision",(*job)->display->key.revision},{"pages",plan->pages.size()},{"nativeVsSharedPainter","pass"},{"fonts",nlohmann::json::array()},{"placements",nlohmann::json::array()}};
    for(std::size_t i=0;i<plan->pages.size();++i){comparePrintPage(output/"score.pdf",i,**job,info);auto p=plan->pages[i];report["placements"].push_back({{"sourcePage",p.sourcePage},{"sheet",{p.sheet.width,p.sheet.height}},{"pointsPerEvpu",p.pointsPerEvpu},{"translation",{p.translation.x,p.translation.y}}});}
    for(const auto& f:(*job)->display->fonts)report["fonts"].push_back({{"postScript",f.postScript},{"version",f.version},{"sha256",f.fingerprint}});
    if(plan->pages.size()>1){NSPrintInfo* range=[info copy];range.dictionary[NSPrintAllPages]=@NO;range.dictionary[NSPrintFirstPage]=@(plan->pages.size());range.dictionary[NSPrintLastPage]=@(plan->pages.size());
        require(FCWriteScorePDF(*job,range,url(output/"last-page.pdf"),&error),"Last-page evidence failed");comparePrintPage(output/"last-page.pdf",0,**job,range);report["lastPageRange"]="pass";}
    std::ofstream(output/"printing.json")<<report.dump(2)<<'\n';std::cout<<"PASS: print evidence "<<output<<'\n';return 0;
}
int main(int argc,char** argv) {
    @autoreleasepool {
        [NSApplication sharedApplication];
        [NSApp setActivationPolicy:NSApplicationActivationPolicyRegular];
        [NSApp finishLaunching];
        if((argc==4||argc==5) && std::string_view(argv[1])=="--interaction-evidence") {
            try{return nativeInteractionEvidence(argv[2],argv[3],argc==5?std::stoi(argv[4]):0);}
            catch(const std::exception& error){std::cerr<<"FAIL: "<<error.what()<<'\n';return 1;}
        }
        if(argc==5 && std::string_view(argv[1])=="--print-evidence") {
            try{return nativePrintEvidence(argv[2],argv[3],std::stoi(argv[4]));}
            catch(const std::exception& error){std::cerr<<"FAIL: "<<error.what()<<'\n';return 1;}
        }
        if((argc==4||argc==5) && std::string_view(argv[1])=="--layout-evidence") {
            try{return nativeLayoutEvidence(argv[2],argv[3],argc==5?std::stoi(argv[4]):0);}
            catch(const std::exception& error){std::cerr<<"FAIL: "<<error.what()<<'\n';return 1;}
        }
        const fs::path root = fs::temp_directory_path() / ("fluidic-appkit-" + std::string(NSUUID.UUID.UUIDString.UTF8String));
        fs::create_directory(root);
        MusicWindowController *a = nil, *b = nil;
        try {
            nativeInteractionTests(root);
            nativePrintTests(root);
            auto first = MusicDocument::create("Editing A");
            auto second = MusicDocument::create("Editing B");
            a = [[MusicWindowController alloc] initWithDocument:first recoveryDirectory:url(root / "recovery")];
            b = [[MusicWindowController alloc] initWithDocument:second recoveryDirectory:url(root / "recovery")];
            NSApp.mainMenu = [ApplicationMenus mainMenuWithDocumentController:nil];
            const MusicalContext context{0,1,1,1,1};
            auto insert = [&](MusicWindowController *owner, const auto& document) {
                take([owner executeCommand:take(editing::NoteEntry::insertNote(*document,{context,{0,1},{}},{0,0},{1024,0}))]);
            };
            insert(a,first); insert(b,second);
            [a.window makeKeyAndOrderFront:nil];
            [b.window makeKeyAndOrderFront:nil];
            [NSApp activateIgnoringOtherApps:YES];
            // App activation is asynchronous, particularly when another app
            // had keyboard focus as this standalone test launched.
            NSDate *activationDeadline = [NSDate dateWithTimeIntervalSinceNow:3.0];
            while ((!NSApp.active || NSApp.keyWindow != b.window) && activationDeadline.timeIntervalSinceNow > 0) {
                [b.window makeKeyWindow];
                pumpEvents(0.05);
            }
            if (NSApp.keyWindow != b.window) std::cerr << "AppKit activation: active=" << NSApp.active
                << " policy=" << NSApp.activationPolicy << " visible=" << b.window.visible
                << " canBecomeKey=" << b.window.canBecomeKeyWindow << " keyWindow=" << NSApp.keyWindow << '\n';
            require(NSApp.keyWindow == b.window,"Second document did not become key");
            waitLayout(a,first);waitLayout(b,second);
            auto displayed=[b.scoreView displayList];
            require(!displayed->primitives.empty() && displayed->fonts.front().postScript=="Bravura","Native measured face missing");
            auto originalXml=second->snapshot().currentXml();bool dirty=second->isDirty(),needsSave=second->needsSave();
            for(double zoom:{.25,1.0,4.0}) {
                b.scoreView.zoom=zoom;
                layout::Point point{301,427};NSPoint screen=[b.scoreView viewPoint:point page:0];auto back=[b.scoreView pagePoint:screen page:0];
                require(std::abs(back.x-point.x)<1e-8 && std::abs(back.y-point.y)<1e-8,"View transform inversion");
            }
            [b fitPage:nil];require(b.scoreView.zoom>=.25 && b.scoreView.zoom<=4,"Fit page zoom range");
            [b fitWidth:nil];[b.window setContentSize:NSMakeSize(880,640)];[b.scoreView resizeViewport];
            require([b.scoreView displayList].get()==displayed.get() && originalXml==second->snapshot().currentXml() && second->isDirty()==dirty && second->needsSave()==needsSave,"Navigation changed music or rebuilt geometry");
            auto undoKey=[NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:NSEventModifierFlagCommand
                timestamp:0 windowNumber:b.window.windowNumber context:nil characters:@"z" charactersIgnoringModifiers:@"z" isARepeat:NO keyCode:6];
            require([NSApp.mainMenu performKeyEquivalent:undoKey],"Command-Z did not route through the menu/responder chain");
            require(take(second->entries(context)).empty() && take(first->entries(context)).size()==1,"Undo affected the wrong window");
            waitLayout(b,second);require([b.scoreView displayList]->key.revision!=displayed->key.revision,"Undo left stale score");
            pumpEvents(0.05);
            for (NSMenuItem *item in NSApp.mainMenu.itemArray) [item.submenu update];
            auto redoKey=[NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:(NSEventModifierFlagCommand|NSEventModifierFlagShift)
                timestamp:0 windowNumber:b.window.windowNumber context:nil characters:@"Z" charactersIgnoringModifiers:@"Z" isARepeat:NO keyCode:6];
            const BOOL routed=[NSApp.mainMenu performKeyEquivalent:redoKey];
            if (!routed) for (NSMenuItem *rootItem in NSApp.mainMenu.itemArray) for (NSMenuItem *item in rootItem.submenu.itemArray)
                if (item.action==@selector(redo:)) std::cerr<<"Redo shortcut="<<item.keyEquivalent.UTF8String<<" user="<<item.userKeyEquivalent.UTF8String<<" modifiers="<<item.keyEquivalentModifierMask<<" enabled="<<item.enabled<<" manager="<<b.window.undoManager.canRedo<<'\n';
            require(routed,"Shift-Command-Z did not route through the menu/responder chain");
            require(take(second->entries(context)).size()==1,"Keyboard Redo did not restore the entry");
            waitLayout(b,second);
            [b selectPart:99];[b selectPart:0];
            waitLayout(b,second);require([b.scoreView displayList]->key.part==0,"Obsolete part request replaced current score");
            auto note = take(second->entries(context)).front().notes.front().handle;
            NSMenuItem *undo = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(undo:) keyEquivalent:@"z"];
            for (auto language : localization::languages()) {
                localization::setLanguage(language);
                require([b validateMenuItem:undo],"Undo should be enabled");
                require([undo.title isEqualToString:FCText(localization::TextId::MenuUndoAction,{localization::text(localization::TextId::EditNotes)})],"Undo label is not localized");
            }
            localization::setLanguage(localization::Language::English);
            NSTextView *text = [[NSTextView alloc] initWithFrame:NSMakeRect(20,20,180,40)];
            text.allowsUndo = YES;
            [b.window.contentView addSubview:text];
            [b.window makeFirstResponder:text];
            [text insertText:@"text" replacementRange:NSMakeRange(NSNotFound,0)];
            [text breakUndoCoalescing];
            require(text.undoManager.canUndo,"Text undo was not recorded");
            require([NSApp sendAction:@selector(undo:) to:nil from:nil],"Text undo did not route");
            require(text.string.length==0 && take(second->entries(context)).size()==1,"Music intercepted text undo");
            [NSApp sendAction:@selector(redo:) to:nil from:nil];
            require([text.string isEqualToString:@"text"],"Text redo failed");
            [b.window makeFirstResponder:b.window];
            [text removeFromSuperview];
            NSTextField *field = [[NSTextField alloc] initWithFrame:NSMakeRect(20,20,180,24)];
            [b.window.contentView addSubview:field];
            [b.window makeFirstResponder:field];
            NSTextView *editor = (NSTextView *)b.window.firstResponder;
            require([editor isKindOfClass:NSTextView.class] && editor.isFieldEditor,"Text field did not acquire its ordinary field editor");
            editor.allowsUndo = YES;
            require([NSApp targetForAction:@selector(printDocument:)]==b,"Cmd-P target was intercepted by the text field or another window");
            [editor insertText:@"field" replacementRange:NSMakeRange(NSNotFound,0)];
            [editor breakUndoCoalescing];
            require([NSApp sendAction:@selector(undo:) to:nil from:nil] && editor.string.length==0 &&
                take(second->entries(context)).size()==1,"Music intercepted field-editor undo");
            [b.window makeFirstResponder:b.window];[field removeFromSuperview];
            dispatch_async(dispatch_get_main_queue(), ^{ [NSApp stopModalWithCode:NSAlertSecondButtonReturn]; });
            require(![b canCloseDocument] && bool(second->entry(note.parent)),"Close Cancel discarded the document");
            dispatch_async(dispatch_get_main_queue(), ^{ [NSApp stopModalWithCode:NSModalResponseCancel]; });
            for (NSMenuItem *item in NSApp.mainMenu.itemArray) [item.submenu update];
            auto saveAsKey=[NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:(NSEventModifierFlagCommand|NSEventModifierFlagShift)
                timestamp:0 windowNumber:b.window.windowNumber context:nil characters:@"S" charactersIgnoringModifiers:@"S" isARepeat:NO keyCode:1];
            require([NSApp.mainMenu performKeyEquivalent:saveAsKey],"Shift-Command-S did not route to Save As");
            require(second->nativePath().empty() && second->needsSave(),"Save panel Cancel changed the native destination or saved state");
            // Run the actual debounce timer, then reopen its native recovery file.
            pumpEvents(2.2);
            std::size_t recoveryCount=0;
            for (const auto& item : fs::directory_iterator(root / "recovery")) {
                auto recovered = MusicDocument::open(item.path());
                require(recovered->isRecovery() && recovered->needsSave() && recovered->nativePath().empty(),"Recovery was mistaken for the chosen destination");
                require(take(recovered->entries(context)).size()==1,"Recovery lost music");
                ++recoveryCount;
            }
            require(recoveryCount==2,"Debounced recovery did not save both windows");
            require(first->needsSave() && second->needsSave(),"Recovery marked an untitled document saved");
            require([a saveToURL:url(root / "a.fluidic") overwrite:NO],"First Save failed");
            require([b saveToURL:url(root / "b.fluidic") overwrite:NO],"Second Save failed");
            require(fs::is_empty(root / "recovery"),"Save retained stale recovery copies");
            take([b executeCommand:take(editing::NoteEntry::changePitch(*second,note,{2,0}))]);
            require(![b.scoreView displayList],"Stale music remains visible while rebuilding");
            waitLayout(b,second);
            require(b.window.documentEdited,"Window did not observe musical dirty state");
            require(![b saveToURL:url(root / "missing" / "b.fluidic") overwrite:NO],"Save to absent directory succeeded");
            require(second->needsSave(),"Save failure marked document clean");
            require([b flushAutoSave],"Named auto-save failed");
            auto saved=MusicDocument::open(root / "b.fluidic");
            require(take(saved->entries(context)).front().notes.front().pitch==WrittenPitch{2,0},"Named auto-save wrote stale music");
            require(!b.window.documentEdited,"Auto-save did not refresh edited indicator");
            FinaleAppDelegate *delegate = [[FinaleAppDelegate alloc] init];
            require([delegate applicationShouldTerminate:NSApp]==NSTerminateNow,"Clean application termination was rejected");
            require(!second->entry(note.parent),"Termination left document handles live");
            require(![a validateMenuItem:undo],"Closed controller retained history actions");
            pumpEvents(.1);require(![a.scoreView displayList] && ![b.scoreView displayList],"Closed window republished layout");
            fs::remove_all(root);
            std::cout << "PASS: AppKit per-window history, localized responder actions, text/field-editor undo, close/Save Cancel, recovery timer, named auto-save, failure state and termination\n";
            return 0;
        } catch (const std::exception& error) {
            [a.window close]; [b.window close];
            std::cerr << "FAIL: " << error.what() << " (artifacts: " << root << ")\n";
            return 1;
        }
    }
}
