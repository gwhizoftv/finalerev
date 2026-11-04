#import <AppKit/AppKit.h>
#import "MusicWindowController.h"
#import "ApplicationMenus.h"
#import "FinaleAppDelegate.h"
#import "ScoreDrawing.h"
#import "ScorePrinting.h"
#include "NoteEntry.h"
#include "PageLayout.h"
#include "PrintLayout.h"
#include "save/DocumentSave.h"
#include "save/MusxArchive.h"
#include "save/XmlPatch.h"
#include <nlohmann/json.hpp>
#include <chrono>
#include <cmath>
#include <fstream>
#include <sys/resource.h>
#include <sys/stat.h>
#include <unistd.h>
#include <filesystem>
#include <iostream>
#include <stdexcept>

using namespace finalerev;
namespace fs = std::filesystem;
static void require(bool condition, const char *message) { if (!condition) throw std::runtime_error(message); }
template<class T> static T take(Result<T> value) { if (!value) throw std::runtime_error(value.error().message()); return std::move(*value); }
template<class T> static T takePrint(layout::PrintResult<T> value) { if (!value) throw std::runtime_error(value.error().message() + " (" + value.error().detail + ")"); return std::move(*value); }
static NSURL *url(const fs::path& path) { return [NSURL fileURLWithPath:FCStringWithUTF8(path.string())]; }
static std::vector<std::uint8_t> readBytes(const fs::path& path) {
    std::ifstream file(path, std::ios::binary);
    require(bool(file), "Cannot read file");
    return {std::istreambuf_iterator<char>(file), {}};
}
static void writeBytes(const fs::path& path, std::string_view content) {
    std::ofstream file(path, std::ios::binary | std::ios::trunc);
    file.write(content.data(), static_cast<std::streamsize>(content.size()));
    file.close();
    require(bool(file), "Cannot write file");
}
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

struct InkSummary {
    std::size_t nonWhitePixels{};
    int minX{INT_MAX}, minY{INT_MAX}, maxX{-1}, maxY{-1};
};

static InkSummary measureBitmapInk(const std::vector<std::uint8_t>& rgba, int width, int height) {
    InkSummary summary;
    for (int y = 0; y < height; ++y) {
        for (int x = 0; x < width; ++x) {
            const std::size_t idx = static_cast<std::size_t>((y * width + x) * 4);
            const std::uint8_t r = rgba[idx + 0];
            const std::uint8_t g = rgba[idx + 1];
            const std::uint8_t b = rgba[idx + 2];
            const std::uint8_t a = rgba[idx + 3];
            if (a > 16 && (r < 245 || g < 245 || b < 245)) {
                ++summary.nonWhitePixels;
                summary.minX = std::min(summary.minX, x);
                summary.minY = std::min(summary.minY, y);
                summary.maxX = std::max(summary.maxX, x);
                summary.maxY = std::max(summary.maxY, y);
            }
        }
    }
    return summary;
}

static std::pair<InkSummary, InkSummary> comparePdfPageWithDirectPainter(
    CGPDFPageRef pdfPage,
    FCScorePrintView *printView,
    std::size_t plannedPageIndex,
    double widthPoints,
    double heightPoints) {
    const int widthPx = std::max(1, static_cast<int>(std::lround(widthPoints)));
    const int heightPx = std::max(1, static_cast<int>(std::lround(heightPoints)));
    CGColorSpaceRef cs = CGColorSpaceCreateDeviceRGB();
    struct ColorSpaceGuard { CGColorSpaceRef cs; ~ColorSpaceGuard() { if (cs) CGColorSpaceRelease(cs); } } csGuard{cs};
    const CGBitmapInfo bitmapInfo = static_cast<CGBitmapInfo>(kCGImageAlphaPremultipliedLast) | kCGBitmapByteOrder32Big;

    std::vector<std::uint8_t> pdfPixels(static_cast<std::size_t>(widthPx * heightPx * 4), 255);
    {
        CGContextRef ctx = CGBitmapContextCreate(pdfPixels.data(), widthPx, heightPx, 8, widthPx * 4,
            cs, bitmapInfo);
        require(ctx != nullptr, "Cannot create PDF raster context");
        CGContextSetRGBFillColor(ctx, 1.0, 1.0, 1.0, 1.0);
        CGContextFillRect(ctx, CGRectMake(0, 0, widthPx, heightPx));
        CGContextDrawPDFPage(ctx, pdfPage);
        CGContextRelease(ctx);
    }

    std::vector<std::uint8_t> directPixels(static_cast<std::size_t>(widthPx * heightPx * 4), 255);
    {
        CGContextRef ctx = CGBitmapContextCreate(directPixels.data(), widthPx, heightPx, 8, widthPx * 4,
            cs, bitmapInfo);
        require(ctx != nullptr, "Cannot create direct painter raster context");
        CGContextSetRGBFillColor(ctx, 1.0, 1.0, 1.0, 1.0);
        CGContextFillRect(ctx, CGRectMake(0, 0, widthPx, heightPx));
        // Top-left coordinate system matching flipped NSView.
        CGContextTranslateCTM(ctx, 0.0, heightPoints);
        CGContextScaleCTM(ctx, 1.0, -1.0);
        require([printView drawPlannedPage:plannedPageIndex inContext:ctx], "Direct planned page draw failed");
        CGContextRelease(ctx);
    }

    return {measureBitmapInk(pdfPixels, widthPx, heightPx), measureBitmapInk(directPixels, widthPx, heightPx)};
}

static void verifyPdfMatchesPlanAndPainter(
    const fs::path& pdfPath,
    const std::shared_ptr<const macos::FCPreparedPrintJob>& job,
    const layout::PrintSettings& settings,
    const layout::PrintPlan& plan,
    std::vector<InkSummary>* outPdfInk = nullptr) {
    CGPDFDocumentRef pdf = CGPDFDocumentCreateWithURL((__bridge CFURLRef)url(pdfPath));
    require(pdf != nullptr, "Generated PDF is unreadable by CGPDFDocument");
    struct PdfGuard { CGPDFDocumentRef d; ~PdfGuard() { if (d) CGPDFDocumentRelease(d); } } guard{pdf};

    const size_t pageCount = CGPDFDocumentGetNumberOfPages(pdf);
    require(pageCount == plan.pages.size(), "PDF page count does not match PrintPlan");

    FCScorePrintView *printView = [[FCScorePrintView alloc] initWithJob:job settings:settings];
    for (size_t i = 0; i < plan.pages.size(); ++i) {
        CGPDFPageRef page = CGPDFDocumentGetPage(pdf, i + 1);
        require(page != nullptr, "Missing CGPDFPage");
        const CGRect mediaBox = CGPDFPageGetBoxRect(page, kCGPDFMediaBox);
        const auto& expected = plan.pages[i];
        require(std::abs(mediaBox.size.width - expected.sheetPoints.width) <= 0.5 &&
                std::abs(mediaBox.size.height - expected.sheetPoints.height) <= 0.5,
                "PDF MediaBox does not match expected sheet dimensions");

        const auto [pdfInk, directInk] = comparePdfPageWithDirectPainter(
            page, printView, i, expected.sheetPoints.width, expected.sheetPoints.height);
        const auto& sourceSlice = job->displayList->pages[expected.sourcePage];
        if (sourceSlice.count > 0) {
            require(pdfInk.nonWhitePixels > 0 && directInk.nonWhitePixels > 0,
                    "Non-blank score page produced empty PDF or painter ink");
            require(std::abs(pdfInk.minX - directInk.minX) <= 3 &&
                    std::abs(pdfInk.maxX - directInk.maxX) <= 3 &&
                    std::abs(pdfInk.minY - directInk.minY) <= 3 &&
                    std::abs(pdfInk.maxY - directInk.maxY) <= 3,
                    "PDF rendered ink bounds drifted from direct shared painter");
        } else {
            require(pdfInk.nonWhitePixels == 0 && directInk.nonWhitePixels == 0,
                    "Intentional blank page drew unexpected ink");
        }
        if (outPdfInk) outPdfInk->push_back(pdfInk);
    }
}

static int nativePrintEvidence(const fs::path& input, const fs::path& output, std::uint16_t part = 0) {
    const auto originalBytes = readBytes(input);
    auto doc = MusicDocument::open(input);
    fs::create_directories(output);
    const fs::path pdfPath = output / (part == 0 ? "score.pdf" : ("part-" + std::to_string(part) + ".pdf"));
    std::error_code rmEc;
    fs::remove(pdfPath, rmEc);

    MusicWindowController *controller = [[MusicWindowController alloc] initWithDocument:doc recoveryDirectory:url(output / "recovery")];
    if (part) [controller selectPart:part];
    [controller showWindow:nil];
    waitLayout(controller, doc, part);

    auto ms = [](auto start, auto end) { return std::chrono::duration<double, std::milli>(end - start).count(); };
    const auto startPrep = std::chrono::steady_clock::now();
    auto job = takePrint([controller preparePrintJobSynchronously]);
    const auto endPrep = std::chrono::steady_clock::now();

    const auto settings = macos::printSettingsFromPrintInfo(
        controller.windowPrintSettings.printInfo,
        controller.windowPrintSettings.marginsPoints,
        controller.windowPrintSettings.scalePolicy);
    const auto startWrite = std::chrono::steady_clock::now();
    auto plan = takePrint(macos::writePrintJobToPDF(job, pdfPath, settings, false));
    const auto endWrite = std::chrono::steady_clock::now();

    std::vector<InkSummary> pdfInks;
    verifyPdfMatchesPlanAndPainter(pdfPath, job, settings, plan, &pdfInks);
    require(readBytes(input) == originalBytes, "Print evidence modified input file");
    require(!doc->isDirty(), "Print evidence dirtied document");

    nlohmann::json report = {
        {"input", input.string()},
        {"pdfPath", pdfPath.string()},
        {"part", part},
        {"partName", job->partName},
        {"documentTitle", job->documentTitle},
        {"outcome", static_cast<int>(job->displayList->outcome)},
        {"prepareMs", ms(startPrep, endPrep)},
        {"pdfWriteMs", ms(startWrite, endWrite)},
        {"minScaleFactor", plan.minScaleFactor},
        {"maxScaleFactor", plan.maxScaleFactor},
        {"fonts", nlohmann::json::array()},
        {"warnings", nlohmann::json::array()},
        {"pages", nlohmann::json::array()},
        {"glyphs", nlohmann::json::array()},
        {"regions", nlohmann::json::array()}
    };
    for (const auto& f : job->displayList->fonts) {
        report["fonts"].push_back({{"postScript", f.postScript}, {"version", f.version}, {"sha256", f.fingerprint}});
    }
    for (const auto& w : job->warnings) {
        report["warnings"].push_back({{"id", static_cast<int>(w.code)}, {"message", w.message()}, {"value", w.value}, {"count", w.count}});
    }
    for (std::size_t i = 0; i < plan.pages.size(); ++i) {
        const auto& p = plan.pages[i];
        const auto& ink = pdfInks[i];
        report["pages"].push_back({
            {"sourcePage", p.sourcePage},
            {"pageNumber", p.pageNumber},
            {"sheetPoints", {p.sheetPoints.x, p.sheetPoints.y, p.sheetPoints.width, p.sheetPoints.height}},
            {"usablePoints", {p.usablePoints.x, p.usablePoints.y, p.usablePoints.width, p.usablePoints.height}},
            {"clipPoints", {p.clipPoints.x, p.clipPoints.y, p.clipPoints.width, p.clipPoints.height}},
            {"placedPagePoints", {p.placedPagePoints.x, p.placedPagePoints.y, p.placedPagePoints.width, p.placedPagePoints.height}},
            {"placedInkPoints", {p.placedInkPoints.x, p.placedInkPoints.y, p.placedInkPoints.width, p.placedInkPoints.height}},
            {"pointsPerEvpu", p.pointsPerEvpu},
            {"scaleFactor", p.scaleFactor},
            {"translationPoints", {p.translationPoints.x, p.translationPoints.y}},
            {"pdfNonWhitePixels", ink.nonWhitePixels},
            {"pdfInkPixelBounds", {ink.minX, ink.minY, ink.maxX, ink.maxY}}
        });
    }
    for (const auto& prim : job->displayList->primitives) {
        if (const auto* g = std::get_if<layout::MusicGlyph>(&prim.drawing)) {
            report["glyphs"].push_back({
                {"name", g->semantic},
                {"page", prim.page},
                {"staff", prim.source.context.staff},
                {"measure", prim.source.context.measure},
                {"entry", prim.source.entry},
                {"note", prim.source.note},
                {"origin", {g->origin.x, g->origin.y}},
                {"ink", {prim.ink.x, prim.ink.y, prim.ink.width, prim.ink.height}},
                {"size", g->size}
            });
        }
    }
    for (const auto& r : job->displayList->regions) {
        report["regions"].push_back({
            {"kind", static_cast<int>(r.source.kind)},
            {"page", r.page},
            {"staff", r.source.context.staff},
            {"measure", r.source.context.measure},
            {"bounds", {r.bounds.x, r.bounds.y, r.bounds.width, r.bounds.height}}
        });
    }
    rusage usage{};
    getrusage(RUSAGE_SELF, &usage);
    report["peakRssBytes"] = usage.ru_maxrss;
    const fs::path jsonOut = output / (part == 0 ? "print-evidence.json" : ("print-evidence-part-" + std::to_string(part) + ".json"));
    std::ofstream(jsonOut) << report.dump(2) << '\n';
    [controller.window close];
    return 0;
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
int main(int argc,char** argv) {
    @autoreleasepool {
        [NSApplication sharedApplication];
        [NSApp setActivationPolicy:NSApplicationActivationPolicyRegular];
        [NSApp finishLaunching];
        if((argc==4||argc==5) && std::string_view(argv[1])=="--layout-evidence") {
            try{return nativeLayoutEvidence(argv[2],argv[3],argc==5?std::stoi(argv[4]):0);}
            catch(const std::exception& error){std::cerr<<"FAIL: "<<error.what()<<'\n';return 1;}
        }
        if((argc==4||argc==5) && std::string_view(argv[1])=="--print-evidence") {
            try{return nativePrintEvidence(argv[2],argv[3],argc==5?std::stoi(argv[4]):0);}
            catch(const std::exception& error){std::cerr<<"FAIL: "<<error.what()<<'\n';return 1;}
        }
        const fs::path root = fs::temp_directory_path() / ("fluidic-appkit-" + std::string(NSUUID.UUID.UUIDString.UTF8String));
        fs::create_directory(root);
        MusicWindowController *a = nil, *b = nil;
        try {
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

            // Stage 5C native printing, PDF output, responder routing, lifecycle and publication safety.
            {
                // 1. Cmd-P routing across two windows, including when an editable field is first responder.
                struct PrintObservation {
                    MusicWindowController *controller = nil;
                    std::shared_ptr<macos::FCPreparedPrintJob> job;
                    std::string error;
                };
                auto obs = std::make_shared<PrintObservation>();
                auto installObserver = [obs](MusicWindowController *ctrl) {
                    [ctrl setPrintActionObserverForTesting:^(MusicWindowController *owner,
                        layout::PrintResult<std::shared_ptr<macos::FCPreparedPrintJob>> res) {
                        obs->controller = owner;
                        if (res) obs->job = *res;
                        else obs->error = res.error().message() + " (" + res.error().detail + ")";
                    }];
                };
                installObserver(a);
                installObserver(b);

                [b.window makeKeyAndOrderFront:nil];
                [NSApp activateIgnoringOtherApps:YES];
                NSDate *rekeyDeadline = [NSDate dateWithTimeIntervalSinceNow:2.0];
                while ((!NSApp.active || NSApp.keyWindow != b.window) && rekeyDeadline.timeIntervalSinceNow > 0) {
                    [b.window makeKeyWindow];
                    pumpEvents(0.02);
                }
                NSTextField *focusField = [[NSTextField alloc] initWithFrame:NSMakeRect(20, 20, 180, 24)];
                [b.window.contentView addSubview:focusField];
                [b.window makeFirstResponder:focusField];
                require([b.window.firstResponder isKindOfClass:NSTextView.class], "Field editor did not become first responder");
                for (NSMenuItem *item in NSApp.mainMenu.itemArray) [item.submenu update];
                auto printKey = [NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:NSEventModifierFlagCommand
                    timestamp:0 windowNumber:b.window.windowNumber context:nil characters:@"p" charactersIgnoringModifiers:@"p" isARepeat:NO keyCode:35];
                require([NSApp.mainMenu performKeyEquivalent:printKey], "Command-P did not route through menu/responder chain");
                NSDate *printDeadline = [NSDate dateWithTimeIntervalSinceNow:4.0];
                while (!obs->controller && printDeadline.timeIntervalSinceNow > 0) {
                    pumpEvents(0.02);
                }
                if (!obs->error.empty() || obs->controller != b || !obs->job) {
                    std::cerr << "Print observer debug: ctrl=" << (obs->controller == b ? "b" : (obs->controller == a ? "a" : "nil"))
                              << " job=" << (obs->job != nullptr)
                              << " keyWin=" << (NSApp.keyWindow == b.window ? "b" : (NSApp.keyWindow == a.window ? "a" : "other"))
                              << " err=" << obs->error << '\n';
                }
                require(obs->controller == b && obs->job != nullptr &&
                        obs->job->documentToken == second->token() &&
                        obs->job->revision == second->snapshot().revision(),
                        "Command-P did not route to key window B or printed text field instead of score");
                [b.window makeFirstResponder:b.window];
                [focusField removeFromSuperview];
                [a setPrintActionObserverForTesting:nil];
                [b setPrintActionObserverForTesting:nil];

                // 2. Screen zoom and scroll independence + one-page PDF output and comparison against shared painter.
                auto jobBeforeZoom = takePrint([b preparePrintJobSynchronously]);
                b.scoreView.zoom = 2.75;
                [b.scoreView scrollPoint:NSMakePoint(120, 240)];
                auto jobAfterZoom = takePrint([b preparePrintJobSynchronously]);
                require(jobBeforeZoom->displayList->pages.size() == 1 &&
                        jobAfterZoom->displayList->pages.size() == 1 &&
                        jobBeforeZoom->displayList->primitives.size() == jobAfterZoom->displayList->primitives.size(),
                        "Screen zoom/scroll altered prepared print job");

                layout::PrintSettings defaultSettings;
                const fs::path bPdf1 = root / "b-initial.pdf";
                auto planB1 = takePrint(macos::writePrintJobToPDF(jobBeforeZoom, bPdf1, defaultSettings, false));
                std::vector<InkSummary> b1Inks;
                verifyPdfMatchesPlanAndPainter(bPdf1, jobBeforeZoom, defaultSettings, planB1, &b1Inks);

                // 3. Captured job immutability across edit, undo, redo, and native reopen.
                const auto xmlBeforeEdit = second->snapshot().currentXml();
                take([b executeCommand:take(editing::NoteEntry::changePitch(*second, note, {4, 0}))]);
                waitLayout(b, second);
                auto jobEdited = takePrint([b preparePrintJobSynchronously]);
                const fs::path bPdfStaleCheck = root / "b-captured-before-edit.pdf";
                const fs::path bPdfEdited = root / "b-edited.pdf";
                takePrint(macos::writePrintJobToPDF(jobBeforeZoom, bPdfStaleCheck, defaultSettings, false));
                auto planEdited = takePrint(macos::writePrintJobToPDF(jobEdited, bPdfEdited, defaultSettings, false));
                std::vector<InkSummary> staleInks, editedInks;
                verifyPdfMatchesPlanAndPainter(bPdfStaleCheck, jobBeforeZoom, defaultSettings, planB1, &staleInks);
                verifyPdfMatchesPlanAndPainter(bPdfEdited, jobEdited, defaultSettings, planEdited, &editedInks);
                require(staleInks[0].minY == b1Inks[0].minY && staleInks[0].maxY == b1Inks[0].maxY,
                        "Retained print job mutated after document edit");

                [b undo:nil];
                waitLayout(b, second);
                auto jobUndone = takePrint([b preparePrintJobSynchronously]);
                require(second->snapshot().currentXml() == xmlBeforeEdit &&
                        jobUndone->displayList->primitives.size() == jobBeforeZoom->displayList->primitives.size(),
                        "Undo print job did not restore pre-edit layout");
                [b redo:nil];
                waitLayout(b, second);
                auto jobRedone = takePrint([b preparePrintJobSynchronously]);
                require(jobRedone->revision == second->snapshot().revision(), "Redo print job revision mismatch");
                require([b flushAutoSave], "Auto-save after redo failed");

                auto reopenedSecond = MusicDocument::open(root / "b.fluidic");
                MusicWindowController *reopenedCtrl = [[MusicWindowController alloc] initWithDocument:reopenedSecond recoveryDirectory:url(root / "recovery")];
                auto jobReopened = takePrint([reopenedCtrl preparePrintJobSynchronously]);
                const fs::path bPdfReopened = root / "b-reopened.pdf";
                auto planReopened = takePrint(macos::writePrintJobToPDF(jobReopened, bPdfReopened, defaultSettings, false));
                std::vector<InkSummary> reopenedInks;
                verifyPdfMatchesPlanAndPainter(bPdfReopened, jobReopened, defaultSettings, planReopened, &reopenedInks);
                require(reopenedInks[0].nonWhitePixels == editedInks[0].nonWhitePixels &&
                        reopenedInks[0].minY == editedInks[0].minY,
                        "Reopened native save produced different PDF ink");
                [reopenedCtrl.window close];

                // 4. Multi-page, multiple-staff and linked-part PDF generation, ranges, landscape, margins, Fit vs ActualSize.
                integration::XmlPatch atlasXml(MusicDocument::create()->sourceXml());
                for (int staff : {3, 7}) {
                    atlasXml.insert(*atlasXml.child(0, "others"),
                        "<staffSpec cmper=\"" + std::to_string(staff) + "\"><staffLines>5</staffLines><lineSpace>24</lineSpace><defaultClef>0</defaultClef><wRestOffset>-4</wRestOffset><otherRestOffset>-4</otherRestOffset></staffSpec>");
                }
                for (int m : {2, 3, 4}) {
                    atlasXml.insert(*atlasXml.child(0, "others"),
                        "<measSpec cmper=\"" + std::to_string(m) + "\"><keySig><key>0</key></keySig><beats>4</beats><divbeat>1024</divbeat><width>500</width></measSpec>");
                }
                atlasXml.insert(*atlasXml.child(0, "others"),
                    "<partDef cmper=\"1\"/><partDef cmper=\"2\"/><measSpec cmper=\"1\" part=\"1\" shared=\"true\"><width>500</width></measSpec><measSpec cmper=\"1\" part=\"2\" shared=\"true\"><width>600</width></measSpec>");
                for (int system : {0, 1, 2, 3}) {
                    int idx = 0;
                    for (int staff : {7, 1, 3}) {
                        atlasXml.insert(*atlasXml.child(0, "others"),
                            "<instUsed cmper=\"" + std::to_string(system) + "\" inci=\"" + std::to_string(idx) + "\"><inst>" + std::to_string(staff) + "</inst><distFromTop>" + std::to_string(-idx * 240) + "</distFromTop></instUsed>");
                        ++idx;
                    }
                }
                int inc = 0;
                for (int staff : {3, 7, 1}) {
                    atlasXml.insert(*atlasXml.child(0, "others"),
                        "<instUsed cmper=\"0\" inci=\"" + std::to_string(inc++) + "\" part=\"1\" shared=\"false\"><inst>" + std::to_string(staff) + "</inst></instUsed>");
                }
                atlasXml.insert(*atlasXml.child(0, "others"),
                    "<instUsed cmper=\"0\" inci=\"0\" part=\"2\" shared=\"false\"><inst>7</inst></instUsed>");
                for (int system : {1, 2, 3}) {
                    atlasXml.insert(*atlasXml.child(0, "others"),
                        "<staffSystemSpec cmper=\"" + std::to_string(system) + "\"><startMeas>" + std::to_string(system) + "</startMeas><endMeas>" + std::to_string(system == 3 ? 5 : system + 1) + "</endMeas><ssysPercent>75</ssysPercent><staffHeight>6144</staffHeight><distanceToPrev>-144</distanceToPrev></staffSystemSpec>");
                }
                for (int page : {1, 2}) {
                    atlasXml.insert(*atlasXml.child(0, "others"),
                        "<pageSpec cmper=\"" + std::to_string(page) + "\"><height>3168</height><width>2448</width><percent>80</percent><firstSystem>" + std::to_string(page == 1 ? 1 : 3) + "</firstSystem><margTop>-144</margTop><margLeft>144</margLeft><margBottom>144</margBottom><margRight>-144</margRight></pageSpec>");
                }
                const fs::path atlasMusxPath = root / "atlas.fluidic";
                {
                    const std::string xmlStr = atlasXml.xml();
                    const std::string manifestStr = nlohmann::json{
                        {"format", "org.finalerev.document"},
                        {"version", 1},
                        {"title", "Atlas"},
                        {"sourceKind", "new"},
                        {"highestAllocatedEntry", 0}
                    }.dump();
                    const integration::Bytes xmlBytes(xmlStr.begin(), xmlStr.end());
                    const integration::Bytes manifestBytes(manifestStr.begin(), manifestStr.end());
                    const auto pkg = integration::MusxArchive::package({
                        {"manifest.json", manifestBytes},
                        {"source.xml", xmlBytes},
                        {"current.xml", xmlBytes}
                    });
                    writeBytes(atlasMusxPath, std::string_view(reinterpret_cast<const char*>(pkg.data()), pkg.size()));
                }
                auto atlasDoc = MusicDocument::open(atlasMusxPath);
                MusicWindowController *atlasCtrl = [[MusicWindowController alloc] initWithDocument:atlasDoc recoveryDirectory:url(root / "recovery")];
                for (int staff : {7, 1, 3}) {
                    for (int measure : {1, 2}) {
                        MusicalContext mc{0, static_cast<std::int16_t>(staff), static_cast<std::int16_t>(measure), 1, 1};
                        take([atlasCtrl executeCommand:take(editing::NoteEntry::insertNote(*atlasDoc, {mc, {0, 1}, {}}, {0, 0}, {4096, 0}))]);
                    }
                }
                auto atlasScoreJob = takePrint([atlasCtrl preparePrintJobSynchronously]);
                require(atlasScoreJob->displayList->pages.size() == 2, "Atlas score job should have 2 pages");

                // All pages, page 1 only, page 2 only, landscape + asymmetric margins + FitToPrintableArea.
                const fs::path atlasAllPdf = root / "atlas-all.pdf";
                auto atlasAllPlan = takePrint(macos::writePrintJobToPDF(atlasScoreJob, atlasAllPdf, defaultSettings, false));
                verifyPdfMatchesPlanAndPainter(atlasAllPdf, atlasScoreJob, defaultSettings, atlasAllPlan);

                layout::PrintSettings firstPageSettings = defaultSettings;
                firstPageSettings.pageRange = layout::PrintPageRange{1, 1};
                const fs::path atlasP1Pdf = root / "atlas-p1.pdf";
                auto atlasP1Plan = takePrint(macos::writePrintJobToPDF(atlasScoreJob, atlasP1Pdf, firstPageSettings, false));
                require(atlasP1Plan.pages.size() == 1 && atlasP1Plan.pages[0].sourcePage == 0, "Page 1 range plan mismatch");
                verifyPdfMatchesPlanAndPainter(atlasP1Pdf, atlasScoreJob, firstPageSettings, atlasP1Plan);

                layout::PrintSettings secondPageSettings = defaultSettings;
                secondPageSettings.pageRange = layout::PrintPageRange{2, 2};
                const fs::path atlasP2Pdf = root / "atlas-p2.pdf";
                auto atlasP2Plan = takePrint(macos::writePrintJobToPDF(atlasScoreJob, atlasP2Pdf, secondPageSettings, false));
                require(atlasP2Plan.pages.size() == 1 && atlasP2Plan.pages[0].sourcePage == 1, "Page 2 range plan mismatch");
                verifyPdfMatchesPlanAndPainter(atlasP2Pdf, atlasScoreJob, secondPageSettings, atlasP2Plan);

                layout::PrintSettings landscapeSettings;
                landscapeSettings.paperWidthPoints = 792.0;
                landscapeSettings.paperHeightPoints = 612.0;
                landscapeSettings.imageablePoints = {0.0, 0.0, 792.0, 612.0};
                landscapeSettings.marginsPoints = {24.0, 36.0, 48.0, 30.0};
                landscapeSettings.scalePolicy = layout::PrintScalePolicy::FitToPrintableArea;
                const fs::path atlasLandscapePdf = root / "atlas-landscape.pdf";
                auto atlasLandscapePlan = takePrint(macos::writePrintJobToPDF(atlasScoreJob, atlasLandscapePdf, landscapeSettings, false));
                verifyPdfMatchesPlanAndPainter(atlasLandscapePdf, atlasScoreJob, landscapeSettings, atlasLandscapePlan);

                // Linked part 2 output (single staff 7).
                [atlasCtrl selectPart:2];
                auto atlasPart2Job = takePrint([atlasCtrl preparePrintJobSynchronously]);
                require(atlasPart2Job->partId == 2 && atlasPart2Job->view->staves.size() == 1 && atlasPart2Job->view->staves[0].id == 7,
                        "Linked part 2 print job did not select staff 7");
                const fs::path atlasPart2Pdf = root / "atlas-part2.pdf";
                auto atlasPart2Plan = takePrint(macos::writePrintJobToPDF(atlasPart2Job, atlasPart2Pdf, defaultSettings, false));
                verifyPdfMatchesPlanAndPainter(atlasPart2Pdf, atlasPart2Job, defaultSettings, atlasPart2Plan);

                // ActualSize clipping rejection yields no file.
                layout::PrintSettings clippingSettings = defaultSettings;
                clippingSettings.scalePolicy = layout::PrintScalePolicy::ActualSize;
                clippingSettings.marginsPoints = {300.0, 300.0, 260.0, 260.0};
                const fs::path clippedPdf = root / "atlas-clipped.pdf";
                auto clippedRes = macos::writePrintJobToPDF(atlasScoreJob, clippedPdf, clippingSettings, false);
                require(!clippedRes && !fs::exists(clippedPdf), "ActualSize clipping wrote a PDF");

                // 5. Deferred autosave while print session is active.
                [b beginPrintSession];
                require([b isPrintSessionActive], "Print session not marked active");
                take([b executeCommand:take(editing::NoteEntry::changePitch(*second, note, {3, 0}))]);
                require(second->needsSave() && [b hasDeferredAutoSave], "Edit during print session did not defer autosave");
                require(![b flushAutoSave] && second->needsSave(), "flushAutoSave wrote while print session was active");
                [b endPrintSession];
                require(![b isPrintSessionActive] && ![b hasDeferredAutoSave] && second->needsSave(),
                        "endPrintSession performed an immediate synchronous save instead of resuming debounce");
                require([b flushAutoSave] && !second->needsSave(), "Post-session flushAutoSave failed");

                // 6. Window close during/after preparation and retained job completion after controller close.
                auto retainedAtlasJob = atlasScoreJob;
                [atlasCtrl.window close];
                const fs::path postClosePdf = root / "atlas-after-window-close.pdf";
                auto postClosePlan = takePrint(macos::writePrintJobToPDF(retainedAtlasJob, postClosePdf, defaultSettings, false));
                verifyPdfMatchesPlanAndPainter(postClosePdf, retainedAtlasJob, defaultSettings, postClosePlan);

                // 7. Destination validation, create-only collision, protected paths (including symlinks/hard links),
                // pre-existing .tmp sentinel preservation, write failure cleanup, and cleanup failure reporting.
                const fs::path existingPdf = root / "existing.pdf";
                writeBytes(existingPdf, "PDF-SENTINEL");
                auto collisionRes = macos::writePrintJobToPDF(jobRedone, existingPdf, defaultSettings, false);
                require(!collisionRes && collisionRes.error().textId == localization::TextId::PrintDestinationExists &&
                        readBytes(existingPdf) == std::vector<std::uint8_t>({'P','D','F','-','S','E','N','T','I','N','E','L'}),
                        "Create-only PDF overwrote existing sentinel file");
                auto overwriteRes = macos::writePrintJobToPDF(jobRedone, existingPdf, defaultSettings, true);
                require(overwriteRes.has_value() && readBytes(existingPdf).size() > 100,
                        "Explicit overwrite receipt did not replace existing PDF");

                // Protected original MUSX and native .fluidic paths (direct, symlink, hard link).
                const auto musxOriginalBytes = readBytes(atlasMusxPath);
                const auto nativeOriginalBytes = readBytes(root / "b.fluidic");
                const fs::path symlinkToMusx = root / "alias-source.pdf";
                const fs::path hardlinkToNative = root / "hardlink-native.pdf";
                fs::create_symlink(atlasMusxPath, symlinkToMusx);
                fs::create_hard_link(root / "b.fluidic", hardlinkToNative);
                for (const auto& protectedTarget : {atlasMusxPath, symlinkToMusx}) {
                    auto protRes = macos::writePrintJobToPDF(retainedAtlasJob, protectedTarget, defaultSettings, true);
                    require(!protRes && protRes.error().textId == localization::TextId::PrintProtectedDestination,
                            "Protected source path or symlink alias was accepted");
                }
                for (const auto& protectedNative : {root / "b.fluidic", hardlinkToNative}) {
                    auto protRes = macos::writePrintJobToPDF(jobRedone, protectedNative, defaultSettings, true);
                    require(!protRes && protRes.error().textId == localization::TextId::PrintProtectedDestination,
                            "Protected native path or hard-link alias was accepted");
                }
                require(readBytes(atlasMusxPath) == musxOriginalBytes &&
                        readBytes(root / "b.fluidic") == nativeOriginalBytes,
                        "Protected path rejection altered source or native file bytes");

                // Absent parent directory.
                require(!macos::writePrintJobToPDF(jobRedone, root / "no-such-dir" / "out.pdf", defaultSettings, false),
                        "PDF write to missing parent directory succeeded");

                // Pre-existing .tmp collision must not overwrite or delete the unowned .tmp file.
                fs::path collidedTmpPath;
                const fs::path tmpCollisionTarget = root / "tmp-collision.pdf";
                auto tmpCollisionRes = macos::writePrintJobToPDF(jobRedone, tmpCollisionTarget, defaultSettings, false,
                    [&](std::string_view phase, const fs::path& p, std::ofstream*) {
                        if (phase == "before-create") {
                            collidedTmpPath = p;
                            writeBytes(p, "TMP-SENTINEL");
                        }
                    });
                require(!tmpCollisionRes && !collidedTmpPath.empty() && fs::exists(collidedTmpPath) &&
                        readBytes(collidedTmpPath) == std::vector<std::uint8_t>({'T','M','P','-','S','E','N','T','I','N','E','L'}) &&
                        !fs::exists(tmpCollisionTarget),
                        "Pre-existing unowned .tmp sentinel was overwritten or deleted");
                fs::remove(collidedTmpPath);

                // Fault injection across stream/validation/publish phases and competing create-only file.
                const fs::path guardedTarget = root / "guarded.pdf";
                writeBytes(guardedTarget, "GUARDED-ORIGINAL");
                for (const char* phase : {"before-write", "before-close", "before-validate", "before-publish"}) {
                    auto faultRes = macos::writePrintJobToPDF(jobRedone, guardedTarget, defaultSettings, true,
                        [&](std::string_view current, const fs::path& p, std::ofstream* stream) {
                            if (current != phase) return;
                            if (current == "before-write" && stream) stream->setstate(std::ios::badbit);
                            else if (current == "before-close" && stream) stream->close();
                            else if (current == "before-validate") writeBytes(p, "CORRUPT-PDF");
                            else throw std::runtime_error("injected publish failure");
                        });
                    require(!faultRes && readBytes(guardedTarget) == std::vector<std::uint8_t>(
                        {'G','U','A','R','D','E','D','-','O','R','I','G','I','N','A','L'}),
                        "Fault injection damaged existing destination");
                    for (const auto& entry : fs::directory_iterator(root)) {
                        require(entry.path().extension() != ".tmp", "Fault injection leaked temporary .tmp file");
                    }
                }

                const fs::path competingPdf = root / "competing.pdf";
                auto competingRes = macos::writePrintJobToPDF(jobRedone, competingPdf, defaultSettings, false,
                    [&](std::string_view phase, const fs::path& p, std::ofstream*) {
                        if (phase == "before-publish") writeBytes(p, "COMPETITOR-PDF");
                    });
                require(!competingRes && competingRes.error().textId == localization::TextId::PrintDestinationExists &&
                        readBytes(competingPdf) == std::vector<std::uint8_t>(
                            {'C','O','M','P','E','T','I','T','O','R','-','P','D','F'}),
                        "Create-only publication overwrote a file created before atomic link");

                auto cleanupFailRes = macos::writePrintJobToPDF(jobRedone, guardedTarget, defaultSettings, true,
                    [](std::string_view phase, const fs::path&, std::ofstream*) {
                        if (phase == "before-write" || phase == "before-remove") {
                            throw std::runtime_error("injected cleanup failure");
                        }
                    });
                require(!cleanupFailRes && cleanupFailRes.error().textId == localization::TextId::PrintCleanupFailed &&
                        fs::exists(cleanupFailRes.error().detail),
                        "Cleanup failure did not report residual temporary path");
                fs::remove(cleanupFailRes.error().detail);
            }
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
