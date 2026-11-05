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
#include <iterator>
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
// Stage 5B: real pointer/keyboard/menu routes through MusView and the window controller.
static NSEvent* keyEvent(NSWindow* window,unichar character,NSEventModifierFlags flags=0) {
    NSString* chars=[NSString stringWithCharacters:&character length:1];
    return [NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:flags timestamp:0 windowNumber:window.windowNumber
        context:nil characters:chars charactersIgnoringModifiers:chars isARepeat:NO keyCode:0];
}
static void press(MusicWindowController* owner,unichar character,NSEventModifierFlags flags=0) {
    [owner.window makeFirstResponder:owner.scoreView];[owner.scoreView keyDown:keyEvent(owner.window,character,flags)];
}
static void click(MusicWindowController* owner,std::size_t page,layout::Rect target,NSEventModifierFlags flags=0) {
    NSPoint view=[owner.scoreView viewPoint:{target.x+target.width/2,target.y+target.height/2} page:page];
    NSEvent* event=[NSEvent mouseEventWithType:NSEventTypeLeftMouseDown location:[owner.scoreView convertPoint:view toView:nil] modifierFlags:flags
        timestamp:0 windowNumber:owner.window.windowNumber context:nil eventNumber:0 clickCount:1 pressure:1];
    [owner.scoreView mouseDown:event];
}
static std::pair<std::size_t,layout::Rect> headOf(const layout::DisplayList& list,NoteHandle note) {
    for(const auto& p:list.primitives)if(p.source.editableNote==note)
        if(auto g=std::get_if<layout::MusicGlyph>(&p.drawing);g&&g->semantic.starts_with("notehead"))return {p.page,p.ink};
    throw std::runtime_error("Displayed notehead absent");
}
static std::pair<std::size_t,layout::Rect> cellOf(const layout::DisplayList& list,int staff,int measure) {
    for(const auto& r:list.regions)if(r.source.kind==layout::SourceKind::Measure&&r.source.context.staff==staff&&r.source.context.measure==measure)return {r.page,r.bounds};
    throw std::runtime_error("Displayed measure absent");
}
static void activate(MusicWindowController* owner) {
    [owner.window makeKeyAndOrderFront:nil];[NSApp activateIgnoringOtherApps:YES];
    NSDate* deadline=[NSDate dateWithTimeIntervalSinceNow:3];
    while((!NSApp.active||NSApp.keyWindow!=owner.window)&&deadline.timeIntervalSinceNow>0){[owner.window makeKeyWindow];pumpEvents(.05);}
    // Best effort: a background-launched process may be refused focus. The checks
    // below route through this window's own responder chain, not the key window.
}
// Responder-chain dispatch from the score view, as menus and buttons do for the key window.
static bool perform(MusicWindowController* owner,SEL action) {
    [owner.window makeFirstResponder:owner.scoreView];
    return [owner.scoreView tryToPerform:action with:nil];
}
static void interactionTests(const fs::path& root) {
    auto doc=MusicDocument::create("Interaction");const MusicalContext l1{0,1,1,1,1};
    MusicWindowController* owner=[[MusicWindowController alloc] initWithDocument:doc recoveryDirectory:url(root/"interaction-recovery")];
    [owner showWindow:nil];activate(owner);waitLayout(owner,doc);
    const auto revision=doc->snapshot().revision();const bool needsSave=doc->needsSave();
    // Background click selects a one-cell range and places the caret, identically at every zoom.
    for(double zoom:{.25,1.0,4.0}) {
        owner.scoreView.zoom=zoom;auto [page,cell]=cellOf(*[owner.scoreView displayList],1,1);
        click(owner,page,{cell.right()-8,cell.y+cell.height/2,0,0});
        auto point=[owner insertionPoint];
        require(std::holds_alternative<editing::MusicalRange>([owner selectionValue])&&point&&point->context==l1&&point->onset==Rational{0,1}&&!point->before,
            "Pointer caret depends on zoom or missed the measure");
    }
    owner.scoreView.zoom=1;
    require(doc->snapshot().revision()==revision&&doc->needsSave()==needsSave&&!editing::UndoHistory::attach(doc),"Selection changed music or released the lease");
    // Keyboard entry: E, quarter, Return; then G, Return; then R. The caret follows each insertion.
    press(owner,'e');press(owner,'5');press(owner,'\r');press(owner,'g');press(owner,'\r');press(owner,'r');
    auto entries=take(doc->entries(l1));
    require(entries.size()==3&&entries[0].notes.front().pitch==WrittenPitch{2,0}&&entries[1].notes.front().pitch==WrittenPitch{4,0}&&
        entries[1].onset==Rational{1,4}&&entries[2].rest&&entries[2].onset==Rational{1,2},"Keyboard note entry/caret progression");
    waitLayout(owner,doc);
    // Pointer selects the drawn note; Up/Down navigate and never change pitch.
    auto g4=entries[1].notes.front().handle;auto [gPage,gHead]=headOf(*[owner.scoreView displayList],g4);
    click(owner,gPage,gHead);require([owner selectionValue]==editing::SelectionValue{g4},"Pointer did not select the drawn note");
    press(owner,NSUpArrowFunctionKey);require(take(doc->snapshot().note(g4)).pitch==WrittenPitch{4,0},"Arrow key changed pitch");
    // Menu/responder routes: Apply Pitch with the A draft; Apply Duration with a half note.
    press(owner,'a');require(perform(owner,@selector(applyPitch:)),"Apply Pitch did not route");
    require(take(doc->snapshot().note(g4)).pitch==WrittenPitch{5,0},"Apply Pitch result");
    press(owner,'6');require(perform(owner,@selector(applyDuration:))&&take(doc->entry(g4.parent)).duration==WrittenDuration{2048,0},"Apply Duration");
    // Shift-Return adds the C draft as a chord member; Option-Up cycles members; Delete removes a member, then the last note becomes a rest.
    press(owner,'c');press(owner,'\r',NSEventModifierFlagShift);
    auto chord=take(doc->entry(g4.parent));require(chord.notes.size()==2,"Add Chord Note");
    press(owner,NSUpArrowFunctionKey,NSEventModifierFlagOption);
    auto member=std::get_if<NoteHandle>(&[owner selectionValue]);
    require(member&&take(doc->snapshot().note(*member)).pitch==WrittenPitch{0,0},"Option-Up did not cycle to the lowest chord member");
    press(owner,NSDeleteCharacter);require(take(doc->entry(g4.parent)).notes.size()==1,"Delete Note removed the entry");
    waitLayout(owner,doc);
    auto single=take(doc->entry(g4.parent)).notes.front().handle;auto [sPage,sHead]=headOf(*[owner.scoreView displayList],single);click(owner,sPage,sHead);
    require(perform(owner,@selector(selectEntry:))&&[owner selectionValue]==editing::SelectionValue{g4.parent},"Select Entry route");
    click(owner,sPage,sHead);press(owner,NSDeleteCharacter);auto rest=take(doc->entry(g4.parent));
    require(rest.rest&&rest.handle.entry==g4.parent.entry,"Last-note deletion must keep the entry as a rest");
    waitLayout(owner,doc);
    for(const auto& p:[owner.scoreView displayList]->primitives)if(p.source.kind==layout::SourceKind::Entry&&p.source.entry==g4.parent.entry){click(owner,p.page,p.ink);break;}
    require([owner selectionValue]==editing::SelectionValue{g4.parent},"Pointer did not select the rest entry");
    press(owner,NSDeleteCharacter,NSEventModifierFlagShift);require(take(doc->entries(l1)).size()==2,"Shift-Delete did not delete the entry");
    for(int i=0;i<2;++i)require(perform(owner,@selector(undo:)),"Undo route");
    require(take(doc->entries(l1)).size()==3&&take(doc->entry(g4.parent)).notes.size()==1,"Undo did not restore the entry/note");
    require(perform(owner,@selector(redo:))&&take(doc->entry(g4.parent)).rest,"Redo route");
    // Invalid operations are explained, add no history and keep redo.
    const auto before=doc->snapshot().revision();
    [owner clearSelection:nil];[owner clearSelection:nil];
    for(SEL action:{@selector(applyPitch:),@selector(insertNote:),@selector(editTuplet:),@selector(editPartWidth:)})require(perform(owner,action),"Rejected action did not route");
    require(doc->snapshot().revision()==before&&[owner.editStatus containsString:FCText(localization::TextId::EditPartWidthScore)],"Rejected action changed music or hid its reason");
    auto stale=[owner applyPartWidth:200 measure:1 revision:before+1];
    require(!stale&&stale.error().textId==localization::TextId::EditChanged,"Stale sheet Apply was not rejected");
    // A focused text field keeps ordinary typing: score shortcuts never reach music.
    NSTextField* field=[[NSTextField alloc] initWithFrame:NSMakeRect(20,20,180,24)];[owner.window.contentView addSubview:field];
    [owner.window makeFirstResponder:field];const auto typed=doc->snapshot().revision();
    for(unichar c:{u'5',u'r',u'a',u'\r'})[owner.window sendEvent:keyEvent(owner.window,c)];
    require(doc->snapshot().revision()==typed&&[owner.window.firstResponder isKindOfClass:NSTextView.class],"Typing in a text field edited music");
    [owner.window makeFirstResponder:owner.scoreView];[field removeFromSuperview];
    // Localized interaction controls and menu.
    for(auto language:localization::languages()) {
        localization::setLanguage(language);
        NSMenu* menu=[ApplicationMenus mainMenuWithDocumentController:nil];
        NSMenu* notes=nil;for(NSMenuItem* item in menu.itemArray)if([item.submenu.title isEqualToString:FCText(localization::TextId::MenuNotes)])notes=item.submenu;
        require(notes&&[notes itemWithTitle:FCText(localization::TextId::MenuInsertNote)].action==@selector(insertNote:)&&
            [notes itemWithTitle:FCText(localization::TextId::MenuEditTuplet)].action==@selector(editTuplet:),"Notes menu not localized or not wired");
        require([[owner contextDescription] containsString:FCText(localization::TextId::ViewScore)],"Context description not localized");
    }
    localization::setLanguage(localization::Language::English);
    require([owner.scoreView.accessibilityValue length]>0&&owner.scoreView.accessibilityHelp.length>0,"Score accessibility context missing");
    // A second window is independent: its edits and keys never target the first session.
    auto other=MusicDocument::create("Interaction B");
    MusicWindowController* second=[[MusicWindowController alloc] initWithDocument:other recoveryDirectory:url(root/"interaction-recovery")];
    [second showWindow:nil];activate(second);waitLayout(second,other);
    require([second placeCaret:l1 before:std::nullopt],"Second caret");press(second,'\r');
    require(take(other->entries(l1)).size()==1&&take(doc->entries(l1)).size()==3,"Keyboard entry targeted another window");
    // Save As .fluidic, close and reopen: musical contents, native IDs and visible targets survive.
    waitLayout(owner,doc);
    require([owner saveToURL:url(root/"interaction.fluidic") overwrite:NO],"Interaction save");
    auto saved=take(doc->entries(l1));const auto highest=doc->highestAllocatedEntry();
    [owner.window close];[second.window close];
    auto reopened=MusicDocument::open(root/"interaction.fluidic");
    MusicWindowController* again=[[MusicWindowController alloc] initWithDocument:reopened recoveryDirectory:url(root/"interaction-recovery")];
    [again showWindow:nil];activate(again);waitLayout(again,reopened);
    auto restored=take(reopened->entries(l1));
    require(restored.size()==saved.size()&&reopened->highestAllocatedEntry()==highest,"Reopened entry count/allocation");
    for(std::size_t i=0;i<saved.size();++i)require(saved[i].handle.entry==restored[i].handle.entry&&saved[i].rest==restored[i].rest&&
        saved[i].duration==restored[i].duration&&saved[i].onset==restored[i].onset,"Reopened music/identity");
    auto [page,head]=headOf(*[again.scoreView displayList],restored[0].notes.front().handle);click(again,page,head);
    auto reselected=std::get_if<NoteHandle>(&[again selectionValue]);
    require(reselected&&reselected->parent.entry==saved[0].handle.entry&&reselected->parent.document==reopened->token(),"Reopened visible target identity");
    [again.window close];
    std::cout<<"PASS: AppKit pointer/keyboard/menu note entry, chord/delete/undo routes, rejected actions, text focus, localization, two windows and native reopen\n";
}
static int interactionEvidence(const fs::path& input,const fs::path& output) {
    fs::create_directories(output);
    auto bytes=[](const fs::path& path){std::ifstream in(path,std::ios::binary);return std::vector<std::uint8_t>(std::istreambuf_iterator<char>(in),{});};
    const auto sourceBytes=input=="-"?std::vector<std::uint8_t>{}:bytes(input);
    auto doc=input=="-"?MusicDocument::create("New score"):MusicDocument::open(input);
    MusicWindowController* owner=[[MusicWindowController alloc] initWithDocument:doc recoveryDirectory:url(output/"recovery")];
    [owner showWindow:nil];activate(owner);waitLayout(owner,doc);
    nlohmann::json report={{"input",input.string()},{"steps",nlohmann::json::array()}};
    auto step=[&](std::string name,bool ok,std::string detail={}){report["steps"].push_back({{"step",name},{"result",ok?"pass":"fail"},{"detail",detail}});require(ok,name.c_str());};
    auto list=[owner.scoreView displayList];
    std::optional<NoteHandle> target;
    for(const auto& p:list->primitives)if(p.source.editableNote&&p.source.context.part==0){target=p.source.editableNote;break;}
    if(target) {
        auto [page,head]=headOf(*list,*target);click(owner,page,head);
        step("pointer selects drawn note",[owner selectionValue]==editing::SelectionValue{*target});
        auto pitch=take(doc->snapshot().note(*target)).pitch;press(owner,"cdefgab"[((pitch.diatonicFromMiddleC+1)%7+7)%7]);
        perform(owner,@selector(applyPitch:));
        auto changed=doc->snapshot().note(*target);step("apply pitch via responder chain",changed&&changed->pitch.diatonicFromMiddleC!=pitch.diatonicFromMiddleC,
            std::string([owner.editStatus UTF8String]));
        perform(owner,@selector(undo:));step("undo restores pitch",take(doc->snapshot().note(*target)).pitch==pitch);
        perform(owner,@selector(redo:));step("redo reapplies pitch",take(doc->snapshot().note(*target)).pitch!=pitch);
    }
    auto snapshot=doc->snapshot();std::optional<TupletView> tuplet;
    for(int staff:snapshot.summary().staffIds)for(int measure:snapshot.summary().measureIds)for(unsigned layer=1;layer<=4&&!tuplet;++layer)
        if(auto found=snapshot.tuplets({0,std::int16_t(staff),std::int16_t(measure),layer,1});found&&!found->empty())tuplet=found->front();
    if(tuplet) {
        auto result=[owner applyTuplet:*tuplet revision:doc->snapshot().revision() durations:std::vector<WrittenDuration>(tuplet->members.size(),tuplet->symbolic)
            ratio:{tuplet->symbolicCount,tuplet->symbolicCount,tuplet->symbolic,tuplet->symbolic}];
        step("tuplet ratio through inspector Apply",bool(result),result?"":result.error().detail);
    }
    take(saving::saveDocument(*doc,output/"interaction.fluidic",{true,{}}));
    std::vector<std::vector<EntryView>> before;std::vector<MusicalContext> contexts;
    for(int staff:snapshot.summary().staffIds)for(int measure:snapshot.summary().measureIds){contexts.push_back({0,std::int16_t(staff),std::int16_t(measure),1,1});before.push_back(take(doc->entries(contexts.back())));}
    const auto highest=doc->highestAllocatedEntry();[owner.window close];
    auto reopened=MusicDocument::open(output/"interaction.fluidic");bool same=reopened->highestAllocatedEntry()==highest;
    for(std::size_t i=0;i<contexts.size();++i){auto now=take(reopened->entries(contexts[i]));same=same&&now.size()==before[i].size();
        for(std::size_t j=0;same&&j<now.size();++j)same=now[j].handle.entry==before[i][j].handle.entry&&now[j].duration==before[i][j].duration&&now[j].onset==before[i][j].onset&&now[j].notes.size()==before[i][j].notes.size();}
    step("native reopen keeps music, identities and allocation",same);
    if(input!="-")step("original input bytes unchanged",bytes(input)==sourceBytes&&doc->originalBytes()==sourceBytes);
    // Localized window captures for attended Spanish/Italian inspection of the new controls.
    for(auto language:localization::languages()) {
        localization::setLanguage(language);auto score=MusicDocument::create("UI");
        MusicWindowController* window=[[MusicWindowController alloc] initWithDocument:score recoveryDirectory:url(output/"recovery")];
        window.window.appearance=[NSAppearance appearanceNamed:NSAppearanceNameAqua]; // Legible capture regardless of system appearance.
        [window showWindow:nil];waitLayout(window,score);[window placeCaret:{0,1,1,1,1} before:std::nullopt];pumpEvents(.1);
        require(window.window.firstResponder==window.scoreView,"Score view is not the initial keyboard focus");
        NSView* content=window.window.contentView;
        NSBitmapImageRep* bitmap=[content bitmapImageRepForCachingDisplayInRect:content.bounds];
        [content cacheDisplayInRect:content.bounds toBitmapImageRep:bitmap];
        auto name="ui-"+std::string(localization::languageTag(language))+".png";
        require([[bitmap representationUsingType:NSBitmapImageFileTypePNG properties:@{}] writeToURL:url(output/name) atomically:YES],"UI capture");
        report["localizedCaptures"].push_back(name);[window.window close];
    }
    localization::setLanguage(localization::Language::English);
    std::ofstream(output/"interaction.json")<<report.dump(2)<<'\n';std::cout<<"PASS: interaction evidence "<<output<<'\n';return 0;
}
int main(int argc,char** argv) {
    @autoreleasepool {
        [NSApplication sharedApplication];
        [NSApp setActivationPolicy:NSApplicationActivationPolicyRegular];
        [NSApp finishLaunching];
        if(argc==5 && std::string_view(argv[1])=="--print-evidence") {
            try{return nativePrintEvidence(argv[2],argv[3],std::stoi(argv[4]));}
            catch(const std::exception& error){std::cerr<<"FAIL: "<<error.what()<<'\n';return 1;}
        }
        if(argc==4 && std::string_view(argv[1])=="--interaction-evidence") {
            try{return interactionEvidence(argv[2],argv[3]);}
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
            interactionTests(root);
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
