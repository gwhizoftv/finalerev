#import <AppKit/AppKit.h>
#import "MusicWindowController.h"
#import "ApplicationMenus.h"
#import "FinaleAppDelegate.h"
#include "NoteEntry.h"
#include "PageLayout.h"
#include "HitTesting.h"
#include "ScoreDrawing.h"
#include "save/DocumentSave.h"
#include "save/XmlPatch.h"
#include "save/MusxArchive.h"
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

static bool directInteractionEvents=false;
static NSView* control(NSView* root,NSString* identifier) {
    if([root.identifier isEqualToString:identifier])return root;
    for(NSView* child in root.subviews)if(auto found=control(child,identifier))return found;
    return nil;
}
static NSPopUpButton* choose(MusicWindowController* owner,NSString* identifier,NSInteger tag) {
    auto popup=(NSPopUpButton*)control(owner.window.contentView,identifier);
    require([popup isKindOfClass:NSPopUpButton.class]&&[popup selectItemWithTag:tag],"Missing inspector value");
    if(popup.action)[NSApp sendAction:popup.action to:popup.target from:popup];
    return popup;
}
static void button(MusicWindowController* owner,NSString* identifier,bool sheet=false) {
    auto b=(NSButton*)control(sheet?owner.window.attachedSheet.contentView:owner.window.contentView,identifier);
    require([b isKindOfClass:NSButton.class]&&b.enabled,"Missing or disabled interaction button");[b performClick:nil];
}
static void scoreKey(MusicWindowController* owner,NSString* text,NSEventModifierFlags flags=0) {
    [owner.window makeFirstResponder:owner.scoreView];
    auto event=[NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:flags timestamp:0
        windowNumber:owner.window.windowNumber context:nil characters:text charactersIgnoringModifiers:text isARepeat:NO keyCode:0];
    if(directInteractionEvents)[owner.scoreView keyDown:event];else [NSApp sendEvent:event];
}
static void pointer(MusicWindowController* owner,const layout::Primitive& p,NSEventModifierFlags flags=0) {
    layout::Point point{p.ink.x+p.ink.width/2,p.ink.y+p.ink.height/2};
    NSPoint local=[owner.scoreView viewPoint:point page:p.page];
    [owner.scoreView scrollRectToVisible:NSMakeRect(local.x-8,local.y-8,16,16)];
    NSPoint location=[owner.scoreView convertPoint:local toView:nil];
    for(auto type:{NSEventTypeLeftMouseDown,NSEventTypeLeftMouseUp}) {
        auto event=[NSEvent mouseEventWithType:type location:location modifierFlags:flags timestamp:0 windowNumber:owner.window.windowNumber
            context:nil eventNumber:0 clickCount:1 pressure:type==NSEventTypeLeftMouseDown?1:0];
        if(directInteractionEvents){[owner.window makeFirstResponder:owner.scoreView];if(type==NSEventTypeLeftMouseDown)[owner.scoreView mouseDown:event];else [owner.scoreView mouseUp:event];}
        else [NSApp sendEvent:event];
    }
}
static layout::Primitive head(MusicWindowController* owner,std::optional<NoteHandle> note={}) {
    auto list=[owner.scoreView displayList];
    require(bool(list),"No current layout is available for pointer targeting");
    for(const auto& p:list->primitives)if(auto g=std::get_if<layout::MusicGlyph>(&p.drawing))
        if(g->semantic.starts_with("notehead")&&p.source.editableNote&&(!note||p.source.editableNote==note))return p;
    throw std::runtime_error("No selectable notehead");
}
static void captureWindow(MusicWindowController* owner,const fs::path& path) {
    NSView* view=owner.window.contentView;[view layoutSubtreeIfNeeded];
    auto bitmap=[view bitmapImageRepForCachingDisplayInRect:view.bounds];[view cacheDisplayInRect:view.bounds toBitmapImageRep:bitmap];
    NSData* png=[bitmap representationUsingType:NSBitmapImageFileTypePNG properties:@{}];
    require([png writeToURL:url(path) atomically:YES],"Interaction screenshot write failed");
}
static fs::path interactionFixture(const fs::path& root,bool independentTime=false) {
    // Reuse the core test's New + simple triplet + explicit part-width shape.
    // Both native projections contain the same synthetic source; no private score
    // contents or implementation-only mutable API enter this fixture.
    auto seed=MusicDocument::create();auto history=take(editing::UndoHistory::attach(seed));MusicalContext c{0,1,1,1,1};
    for(int i=0;i<4;++i)take(history->execute(take(editing::NoteEntry::insertNote(*seed,{c,{i,8},{}},{i,0},{512,0}))));
    integration::XmlPatch xml(seed->snapshot().currentXml());
    if(independentTime) {
        xml.flag(*xml.record("others","staffSpec",{{"cmper",1}}),"floatTime",true);
        xml.insert(*xml.child(0,"details"),"<floats cmper1=\"1\" cmper2=\"1\"><beats>3</beats><divBeat>1024</divBeat><hasTime/></floats>");
    }
    xml.flag(*xml.record("entries","entry",{{"entnum",1}}),"tupletStart",true);
    xml.insert(*xml.child(0,"details"),"<tupletDef entnum=\"1\" inci=\"0\"><symbolicNum>3</symbolicNum><symbolicDur>512</symbolicDur><refNum>2</refNum><refDur>512</refDur><numStyle>number</numStyle></tupletDef>");
    xml.insert(*xml.child(0,"others"),"<partDef cmper=\"1\"/><instUsed cmper=\"0\" inci=\"0\"><inst>1</inst></instUsed><instUsed cmper=\"0\" inci=\"0\" part=\"1\" shared=\"false\"><inst>1</inst></instUsed><measSpec cmper=\"1\" part=\"1\" shared=\"true\"><width>900</width></measSpec>");
    // Reuse the portable layout fixture's explicit systems/pages for range scrolling.
    xml.insert(*xml.child(0,"others"),"<measSpec cmper=\"2\"><keySig><key>0</key></keySig><beats>4</beats><divbeat>1024</divbeat><width>500</width></measSpec>");
    for(int page:{1,2}) {
        auto id=std::to_string(page);
        xml.insert(*xml.child(0,"others"),"<instUsed cmper=\""+id+"\" inci=\"0\"><inst>1</inst></instUsed><staffSystemSpec cmper=\""+id+"\"><startMeas>"+id+"</startMeas><endMeas>"+std::to_string(page+1)+"</endMeas><ssysPercent>100</ssysPercent><staffHeight>6144</staffHeight><distanceToPrev>-144</distanceToPrev></staffSystemSpec>");
        xml.insert(*xml.child(0,"others"),"<pageSpec cmper=\""+id+"\"><height>3168</height><width>2448</width><percent>100</percent><firstSystem>"+id+"</firstSystem><margTop>-144</margTop><margLeft>144</margLeft><margBottom>144</margBottom><margRight>-144</margRight></pageSpec>");
    }
    nlohmann::json manifest{{"format","org.finalerev.document"},{"version",1},{"title","Interaction fixture"},{"sourceKind","new"},{"highestAllocatedEntry",seed->highestAllocatedEntry()}};
    auto encoded=manifest.dump();auto bytes=integration::MusxArchive::package({{"manifest.json",{encoded.begin(),encoded.end()}},
        {"source.xml",{xml.xml().begin(),xml.xml().end()}},{"current.xml",{xml.xml().begin(),xml.xml().end()}}});
    auto path=root/"interaction-fixture.fluidic";std::ofstream out(path,std::ios::binary);out.write(reinterpret_cast<const char*>(bytes.data()),bytes.size());out.close();return path;
}
static void nativeInteractionTests(const fs::path& root,bool attended=true) {
    directInteractionEvents=!attended;
    MusicalContext c{0,1,1,1,1};
    for(auto language:localization::languages()) {
        localization::setLanguage(language);NSApp.mainMenu=[ApplicationMenus mainMenuWithDocumentController:nil];
        auto doc=MusicDocument::create("Interaction");
        MusicWindowController* owner=[[MusicWindowController alloc] initWithDocument:doc recoveryDirectory:url(root/"interaction-recovery")];
        [owner showWindow:nil];[owner.window makeKeyAndOrderFront:nil];
        if(attended) {
            [NSApp activateIgnoringOtherApps:YES];auto activation=[NSDate dateWithTimeIntervalSinceNow:3];
            while((!NSApp.active||NSApp.keyWindow!=owner.window)&&activation.timeIntervalSinceNow>0){[owner.window makeKeyWindow];pumpEvents(.05);}
            require(NSApp.active&&NSApp.keyWindow==owner.window,"Interaction test could not activate its window");
        }
        waitLayout(owner,doc);
        scoreKey(owner,@"\r");waitLayout(owner,doc);
        auto revision=doc->snapshot().revision();
        auto entries=take(doc->entries(c));require(entries.size()==1&&entries[0].notes[0].pitch==WrittenPitch{0,0},"Return did not insert inspector pitch");
        auto originalNote=entries[0].notes[0].handle;
        for(double zoom:{.25,1.,4.}) {
            owner.scoreView.zoom=zoom;pointer(owner,head(owner,originalNote));
            auto selected=[owner musicalSelection];
            if(!std::holds_alternative<NoteHandle>(selected)){captureWindow(owner,root/"pointer-failure.png");std::cerr<<"Pointer zoom="<<zoom<<" selection="<<selected.index()<<" responder="<<std::string(NSStringFromClass([owner.window.firstResponder class]).UTF8String)<<'\n';}
            require(std::holds_alternative<NoteHandle>(selected)&&std::get<NoteHandle>(selected)==originalNote,"Scrolled/zoomed pointer changed musical target");
        }
        require(doc->snapshot().revision()==revision,"Pointer selection changed music");
        // Repeated entry must retain every draft field while the preexisting
        // musical selection stays selected, both before and after publication.
        choose(owner,@"score.pitch",2);choose(owner,@"score.octave",5);choose(owner,@"score.alteration",1);
        choose(owner,@"score.duration",256);choose(owner,@"score.dots",1);
        scoreKey(owner,@"\r");scoreKey(owner,@"\r"); // no run-loop/layout wait
        require(![owner.scoreView displayList],"Rapid-entry regression accidentally waited for layout");
        require(take(doc->entries(c)).size()==3,"Return was dropped during pending layout");
        waitLayout(owner,doc);scoreKey(owner,@"\r");waitLayout(owner,doc);
        auto repeated=take(doc->entries(c));
        require(repeated.size()==4&&std::get<NoteHandle>([owner musicalSelection])==originalNote,"Insertion changed selection or lost an entry");
        for(std::size_t i=0;i<3;++i)require(repeated[i].notes.front().pitch==WrittenPitch{9,1}&&repeated[i].duration==WrittenDuration{256,1},
            "Selected entry overwrote pitch/octave/alteration/duration/dot drafts");
        scoreKey(owner,@"r");
        require(take(doc->entries(c)).size()==5&&take(doc->entries(c))[3].rest,"Rest input was dropped during layout");
        NSString* left=[NSString stringWithFormat:@"%C",unichar(NSLeftArrowFunctionKey)];
        scoreKey(owner,left);scoreKey(owner,@"\177",NSEventModifierFlagShift);
        require(take(doc->entries(c)).size()==4,"Navigation or Delete was dropped during layout");
        for(int i=0;i<5;++i)[owner undo:nil];waitLayout(owner,doc);
        require(take(doc->entries(c)).size()==1&&std::get<NoteHandle>([owner musicalSelection])==originalNote,"Rapid-entry Undo did not restore original selection");
        scoreKey(owner,@"\033");scoreKey(owner,@"\177");
        auto feedback=(NSTextField*)control(owner.window.contentView,@"score.feedback");
        require([feedback.stringValue isEqualToString:FCText(localization::TextId::InteractionSelection)],"Empty Delete misreported a read-only score");
        [owner.scoreView selectAll:nil];scoreKey(owner,@"\177");
        require([feedback.stringValue isEqualToString:FCText(localization::TextId::InteractionSelection)],"Range Delete misreported a read-only score");
        pointer(owner,head(owner,originalNote));
        choose(owner,@"score.pitch",2);scoreKey(owner,@"\r",NSEventModifierFlagShift);waitLayout(owner,doc);
        require(take(doc->entries(c))[0].notes.size()==2,"Shift-Return did not add a chord member");
        pointer(owner,head(owner,originalNote));choose(owner,@"score.pitch",3);button(owner,@"applyPitch:");waitLayout(owner,doc);
        require(take(doc->snapshot().note(originalNote)).pitch==WrittenPitch{3,0},"Apply Pitch lost identity after chord reorder");
        choose(owner,@"score.duration",512);choose(owner,@"score.dots",1);button(owner,@"applyDuration:");waitLayout(owner,doc);
        require(take(doc->entry(originalNote.parent)).duration==WrittenDuration{512,1},"Duration/dot controls were not dispatched");
        scoreKey(owner,@"\177");waitLayout(owner,doc);
        require(!doc->snapshot().note(originalNote),"Delete key left selected chord note");
        if(attended)require([NSApp sendAction:@selector(undo:) to:nil from:nil],"Interaction Undo did not route");else [owner undo:nil];waitLayout(owner,doc);
        require(doc->snapshot().note(originalNote).has_value()&&std::get<NoteHandle>([owner musicalSelection])==originalNote,"Undo failed to restore selected incarnation");
        choose(owner,@"score.layer",2);scoreKey(owner,@"r");waitLayout(owner,doc);
        require(take(doc->entries({0,1,1,2,1})).front().rest,"Rest shortcut ignored active layer");
        auto restList=[owner.scoreView displayList];
        for(const auto& p:restList->primitives)if(auto g=std::get_if<layout::MusicGlyph>(&p.drawing))if(g->semantic.starts_with("rest")&&p.source.entry&&p.source.context.layer==2){pointer(owner,p);break;}
        button(owner,@"deleteEntry:");waitLayout(owner,doc);require(take(doc->entries({0,1,1,2,1})).empty(),"Delete Entry left rest");
        scoreKey(owner,@"\033");require(std::holds_alternative<std::monostate>([owner musicalSelection]),"Escape did not clear selection");
        choose(owner,@"score.layer",1);pointer(owner,head(owner,originalNote));
        if(attended)require([NSApp sendAction:@selector(selectAll:) to:nil from:nil],"Score Select All did not route");else [owner.scoreView selectAll:nil];
        require(std::holds_alternative<editing::MusicalRange>([owner musicalSelection]),"Score Select All did not select a range");
        [owner actualSize:nil];
        auto tag=std::to_string(int(language));captureWindow(owner,root/("interaction-"+tag+".png"));
        auto saved=root/("interaction-"+tag+".fluidic");auto allocated=doc->highestAllocatedEntry();
        require([owner saveToURL:url(saved) overwrite:NO],"UI native save failed");[owner.window close];
        auto reopened=MusicDocument::open(saved);auto current=take(reopened->entries(c));
        require(current[0].handle.entry==originalNote.parent.entry&&current[0].notes.back().handle.note==originalNote.note&&
            current[0].duration==WrittenDuration{512,1}&&reopened->highestAllocatedEntry()==allocated&&!reopened->snapshot().note(originalNote),"Native reopen lost values/IDs or accepted old-session handle");
    }
    localization::setLanguage(localization::Language::English);NSApp.mainMenu=[ApplicationMenus mainMenuWithDocumentController:nil];
    for(bool independentTime:{false,true}) {
        auto independent=independentTime?MusicDocument::open(interactionFixture(root,true)):MusicDocument::create("Caret boundaries");
        MusicWindowController* window=[[MusicWindowController alloc] initWithDocument:independent recoveryDirectory:url(root/"interaction-recovery")];
        if(!independentTime)for(int i=0;i<4;++i)
            take([window executeCommand:take(editing::NoteEntry::insertNote(*independent,{c,{i,8},{}},{i,0},{512,0}))]);
        [window showWindow:nil];waitLayout(window,independent);
        auto fonts=std::make_shared<layout::CoreTextFontMetrics>();
        auto list=std::make_shared<layout::DisplayList>(*layout::PageLayout::build(*take(independent->snapshot().scoreView()),*fonts));
        list->key=[window.scoreView displayList]->key;
        auto append=std::find_if(list->insertions.begin(),list->insertions.end(),[&](const auto& b){return b.context==c&&!b.before;});
        require(append!=list->insertions.end(),"Independent staff has no append caret");
        const layout::Point point{append->caret.x+append->caret.width/2,append->caret.y+18};
        require(take(layout::HitTesting::targets(*list,independent->snapshot(),list->key,append->page,point)).empty(),"Caret test must click the staff background");
        auto onset=(NSPopUpButton*)control(window.window.contentView,@"score.onset");
        auto insert=(NSButton*)control(window.window.contentView,@"insertRest:");
        const auto before=take(independent->entries(c));
        for(bool missing:{false,true}) {
            auto invalid=std::make_shared<layout::DisplayList>(*list);
            if(missing)invalid->insertions.clear();
            else for(auto& b:invalid->insertions)if(b.context==c&&!b.before)b.onset={99,1};
            [window.scoreView display:invalid fonts:fonts];
            [window scorePointer:point page:append->page modifiers:0 dragging:NO];
            require(!insert.enabled&&onset.indexOfSelectedItem==-1,"Failed pointer placement silently enabled a fallback caret");
            auto feedback=(NSTextField*)control(window.window.contentView,@"score.feedback");
            auto error=editError(missing?EditErrorCode::Unsupported:EditErrorCode::StaleHandle);
            require([feedback.stringValue isEqualToString:FCStringWithUTF8(error.message())],"Pointer failure lost its localized diagnostic");
            [window insertRest:nil];
            require(take(independent->entries(c))==before,"Failed pointer placement allowed insertion elsewhere");
        }
        [window.scoreView display:list fonts:fonts];
        [window scorePointer:point page:append->page modifiers:0 dragging:NO];
        require(insert.enabled&&onset.indexOfSelectedItem==NSInteger(before.size()),"Pointer append disagrees with the inspector boundary");
        auto revision=independent->snapshot().revision();
        [window insertRest:nil];waitLayout(window,independent);
        auto after=take(independent->entries(c));
        if(independentTime) {
            auto feedback=(NSTextField*)control(window.window.contentView,@"score.feedback");
            require(after==before&&independent->snapshot().revision()==revision&&
                [feedback.stringValue isEqualToString:FCStringWithUTF8(editError(EditErrorCode::Unsupported).message())],
                "Independent-time edit must retain the core's unsupported diagnostic without changing music");
        } else {
            require(after.size()==before.size()+1&&after.back().rest&&after.back().onset==Rational{1,2},"Pointer append fell back to the opening slot");
            [window undo:nil];waitLayout(window,independent);
            require(take(independent->entries(c))==before,"Pointer insertion failed Undo");
        }
        [window.window close];
    }
    auto doc=MusicDocument::open(interactionFixture(root));
    MusicWindowController* owner=[[MusicWindowController alloc] initWithDocument:doc recoveryDirectory:url(root/"interaction-recovery")];
    [owner showWindow:nil];[owner.window makeKeyAndOrderFront:nil];waitLayout(owner,doc);
    auto list=[owner.scoreView displayList];require(list->pages.size()==2,"Range fixture needs two pages");
    choose(owner,@"score.layer",2);
    auto unchanged=doc->snapshot().currentXml();auto revision=doc->snapshot().revision();auto allocated=doc->highestAllocatedEntry();
    NSString* right=[NSString stringWithFormat:@"%C",unichar(NSRightArrowFunctionKey)];
    NSString* left=[NSString stringWithFormat:@"%C",unichar(NSLeftArrowFunctionKey)];
    auto checkFocus=[&](int measure) {
        auto value=[owner musicalSelection];auto range=std::get_if<editing::MusicalRange>(&value);
        require(range&&range->anchor.measure==1&&range->focus.measure==measure&&range->layerMask==2&&range->voiceMask==1,"Range extension changed anchor or masks");
        auto regions=layout::HitTesting::highlights(*[owner.scoreView displayList],std::vector<MusicalContext>{{0,1,std::int16_t(measure),2,1}});
        require(!regions.empty(),"Missing range focus geometry");
        const auto& region=regions.front();
        auto point=[owner.scoreView viewPoint:{region.bounds.x+region.bounds.width/2,region.bounds.y+region.bounds.height/2} page:region.page];
        require(NSPointInRect(point,owner.scoreView.visibleRect),"Range scrolled the anchor instead of the focus");
    };
    scoreKey(owner,right,NSEventModifierFlagShift);checkFocus(2);
    scoreKey(owner,left,NSEventModifierFlagShift);checkFocus(1);
    require(doc->snapshot().currentXml()==unchanged&&doc->snapshot().revision()==revision&&doc->highestAllocatedEntry()==allocated,"Range navigation mutated music or allocation");
    // Navigation during relayout must reveal its focus once fresh geometry arrives.
    scoreKey(owner,@"r");scoreKey(owner,right,NSEventModifierFlagShift);waitLayout(owner,doc);checkFocus(2);
    [owner undo:nil];waitLayout(owner,doc);choose(owner,@"score.layer",1);
    auto note=take(doc->entries(c)).front().notes.front().handle;pointer(owner,head(owner,note));
    auto original=doc->snapshot().currentXml();button(owner,@"editTuplet:");
    require(owner.window.attachedSheet,"Tuplet did not open a draft sheet");button(owner,@"score.draft.cancel",true);
    require(doc->snapshot().currentXml()==original,"Tuplet Cancel changed music");
    button(owner,@"editTuplet:");
    // Collect the repeated per-member controls in view order.
    std::vector<NSPopUpButton*> durations,dots;
    std::function<void(NSView*)> collect=[&](NSView* v){if([v.identifier isEqualToString:@"score.member.duration"])durations.push_back((NSPopUpButton*)v);
        if([v.identifier isEqualToString:@"score.member.dots"])dots.push_back((NSPopUpButton*)v);for(NSView* child in v.subviews)collect(child);};
    collect(owner.window.attachedSheet.contentView);require(durations.size()==3&&dots.size()==3,"Tuplet draft omitted members");
    [dots[0] selectItemWithTag:1];[durations[2] selectItemWithTag:256];
    unsigned publications=0;auto subscription=doc->subscribe([&](const DocumentChange& ch){if(ch.timing)++publications;});
    button(owner,@"score.draft.apply",true);waitLayout(owner,doc);
    require(publications==1&&take(doc->entries(c))[1].onset==Rational{1,8},"Tuplet Apply was not one atomic publication");
    [owner undo:nil];waitLayout(owner,doc);require(doc->snapshot().currentXml()==original,"Tuplet Undo was not one history item");
    auto redoItem=[[NSMenuItem alloc] initWithTitle:@"" action:@selector(redo:) keyEquivalent:@""];
    button(owner,@"editTuplet:");button(owner,@"score.draft.cancel",true);
    require([owner validateMenuItem:redoItem]&&doc->snapshot().currentXml()==original,"Tuplet Cancel discarded available redo");
    button(owner,@"editTuplet:");
    auto invalidDuration=(NSPopUpButton*)control(owner.window.attachedSheet.contentView,@"score.member.duration");
    [invalidDuration selectItemWithTag:8192];button(owner,@"score.draft.apply",true);
    require(doc->snapshot().currentXml()==original&&[owner validateMenuItem:redoItem],"Invalid tuplet Apply changed music/history or discarded redo");
    button(owner,@"editTuplet:");
    auto reference=(NSPopUpButton*)control(owner.window.attachedSheet.contentView,@"score.tuplet.referenceCount");[reference selectItemWithTag:3];
    button(owner,@"score.draft.apply",true);waitLayout(owner,doc);
    require(take(doc->snapshot().tuplets(c))[0].referenceCount==3,"Tuplet ratio Apply failed");
    button(owner,@"editTuplet:");button(owner,@"score.draft.cancel",true);
    [owner selectPart:1];waitLayout(owner,doc,1);button(owner,@"editPartWidth:");
    auto field=(NSTextField*)control(owner.window.attachedSheet.contentView,@"score.width");
    [owner.window.attachedSheet makeFirstResponder:field];auto editor=(NSTextView*)owner.window.attachedSheet.firstResponder;
    require(editor.isFieldEditor,"Width inspector did not use a field editor");editor.allowsUndo=YES;
    [editor selectAll:nil];[editor insertText:@"1000" replacementRange:NSMakeRange(NSNotFound,0)];[editor breakUndoCoalescing];
    auto musicRevision=doc->snapshot().revision();if(attended)[NSApp sendAction:@selector(undo:) to:nil from:nil];else [editor.undoManager undo];
    require(doc->snapshot().revision()==musicRevision,"Inspector text Undo mutated music");
    field.stringValue=@"1000";[owner.window.attachedSheet makeFirstResponder:nil];button(owner,@"score.draft.apply",true);waitLayout(owner,doc,1);
    require(take(doc->snapshot().explicitPartMeasureWidth(1,1))==1000,"Part Width applied to wrong context");
    button(owner,@"editPartWidth:");
    // An independent musical change invalidates the open draft's captured revision.
    take([owner executeCommand:take(editing::NoteEntry::changePartMeasureWidth(*doc,{doc->token(),1,1},1100))]);
    button(owner,@"score.draft.apply",true);waitLayout(owner,doc,1);
    require(take(doc->snapshot().explicitPartMeasureWidth(1,1))==1100,"Stale draft overwrote a newer revision");
    require([owner saveToURL:url(root/"interaction-tuplet.fluidic") overwrite:NO],"Tuplet/part native save failed");
    [owner.window close];pumpEvents(.02);
}

static int interactionEvidence(const fs::path& input,const fs::path& output) {
    require(!fs::exists(output),"Evidence output must be a new directory");fs::create_directories(output);
    nlohmann::json report{{"input",fs::absolute(input).string()},
        {"eventDelivery","Production NSResponder mouse/key events and NSControl actions; global application activation and menu focus require separate attended mac-editing acceptance."},
        {"attendedFocus","not tested by this mode"},{"status","running"}};
    try {
        nativeInteractionTests(output,false);
        auto doc=MusicDocument::open(input);auto original=doc->originalBytes();
        MusicWindowController* owner=[[MusicWindowController alloc] initWithDocument:doc recoveryDirectory:url(output/"recovery")];
        [owner showWindow:nil];waitLayout(owner,doc);
        auto list=[owner.scoreView displayList];report["fonts"]=nlohmann::json::array();
        for(const auto& f:list->fonts)report["fonts"].push_back({{"postScript",f.postScript},{"version",f.version},{"sha256",f.fingerprint}});
        // The controlled comparison uses a full measure, avoiding Finale's
        // pickup spacer behavior recorded in the Stage 4 evidence.
        const MusicalContext c{0,1,2,2,1};require(take(doc->entries(c)).empty(),"Evidence expects empty staff 1, measure 2, layer 2");
        choose(owner,@"score.staff",1);choose(owner,@"score.measure",2);choose(owner,@"score.layer",2);
        choose(owner,@"score.pitch",0);choose(owner,@"score.octave",4);choose(owner,@"score.duration",512);choose(owner,@"score.dots",0);
        button(owner,@"insertNote:");waitLayout(owner,doc);auto entry=take(doc->entries(c)).front();
        require(entry.notes.size()==1&&entry.notes[0].pitch==WrittenPitch{0,0},"Imported UI insertion failed");
        auto note=entry.notes.front().handle;pointer(owner,head(owner,note));
        choose(owner,@"score.pitch",2);button(owner,@"addChordNote:");waitLayout(owner,doc);
        require(take(doc->entry(entry.handle)).notes.size()==2,"Imported UI chord insertion failed");
        auto chord=take(doc->entry(entry.handle));auto added=chord.notes.back().handle;
        require(entry.handle.entry==453&&note.note==1&&added.note==2&&chord.notes.back().pitch==WrittenPitch{2,0},"Controlled Finale insertion/chord identities differ");
        pointer(owner,head(owner,added));button(owner,@"deleteNote:");waitLayout(owner,doc);
        require(take(doc->entry(entry.handle)).notes.size()==1&&take(doc->entry(entry.handle)).notes.front().pitch==WrittenPitch{0,0},"Controlled chord deletion result differs");
        [owner undo:nil];waitLayout(owner,doc);pointer(owner,head(owner,note));
        choose(owner,@"score.pitch",1);choose(owner,@"score.alteration",1);button(owner,@"applyPitch:");waitLayout(owner,doc);
        require(take(doc->snapshot().note(note)).pitch==WrittenPitch{1,1},"Imported UI accidental/pitch failed");
        choose(owner,@"score.duration",512);choose(owner,@"score.dots",1);button(owner,@"applyDuration:");waitLayout(owner,doc);
        auto edited=doc->snapshot().currentXml();[owner undo:nil];waitLayout(owner,doc);
        require(take(doc->entry(entry.handle)).duration==WrittenDuration{512,0},"Imported duration Undo failed");
        [owner redo:nil];waitLayout(owner,doc);require(doc->snapshot().currentXml()==edited,"Imported Redo failed");
        // Reproduce the already-recorded independent Finale tuplet and width
        // examples in this actual source, using only production controls.
        auto score=take(doc->snapshot().scoreView());std::optional<EntryHandle> tupleStart;
        for(const auto& m:score->measures)for(const auto& staff:m.staves)for(const auto& e:staff.entries)if(e.handle.entry==352)tupleStart=e.handle;
        require(tupleStart.has_value(),"Controlled tuplet target missing");
        auto tupleEntry=take(doc->entry(*tupleStart));choose(owner,@"score.layer",tupleStart->context.layer);
        pointer(owner,head(owner,tupleEntry.notes.front().handle));button(owner,@"editTuplet:");
        std::vector<NSPopUpButton*> memberDuration,memberDots;
        std::function<void(NSView*)> collect=[&](NSView* v){
            if([v.identifier isEqualToString:@"score.member.duration"])memberDuration.push_back((NSPopUpButton*)v);
            if([v.identifier isEqualToString:@"score.member.dots"])memberDots.push_back((NSPopUpButton*)v);
            for(NSView* child in v.subviews)collect(child);};
        collect(owner.window.attachedSheet.contentView);require(memberDuration.size()==3,"Controlled simple tuplet membership differs");
        [memberDots[0] selectItemWithTag:1];[memberDuration[2] selectItemWithTag:256];
        auto reference=(NSPopUpButton*)control(owner.window.attachedSheet.contentView,@"score.tuplet.referenceCount");[reference selectItemWithTag:3];
        button(owner,@"score.draft.apply",true);waitLayout(owner,doc);
        auto tupleEntries=take(doc->entries(tupleStart->context));
        auto following=std::find_if(tupleEntries.begin(),tupleEntries.end(),[](const auto& e){return e.handle.entry==355;});
        require(following!=tupleEntries.end()&&following->onset==Rational{1,2},"UI tuplet result differs from recorded independent Finale example");
        auto tuples=take(doc->snapshot().tuplets(tupleStart->context));
        require(std::any_of(tuples.begin(),tuples.end(),[](const auto& t){return t.members.front().entry==352&&t.symbolicCount==3&&t.referenceCount==3;}),"Controlled 3:3 ratio missing");
        [owner selectPart:1];waitLayout(owner,doc,1);choose(owner,@"score.measure",1);button(owner,@"editPartWidth:");
        auto width=(NSTextField*)control(owner.window.attachedSheet.contentView,@"score.width");width.stringValue=@"132";
        button(owner,@"score.draft.apply",true);waitLayout(owner,doc,1);
        require(take(doc->snapshot().explicitPartMeasureWidth(1,1))==132,"UI part width differs from recorded independent Finale example");
        [owner selectPart:0];waitLayout(owner,doc);choose(owner,@"score.staff",1);choose(owner,@"score.measure",2);choose(owner,@"score.layer",2);
        pointer(owner,head(owner,note));
        captureWindow(owner,output/"imported-edited.png");
        auto native=output/"imported-edited.fluidic";auto highest=doc->highestAllocatedEntry();
        auto result=take(doc->entry(entry.handle));require([owner saveToURL:url(native) overwrite:NO],"Imported native Save failed");[owner.window close];
        auto reopened=MusicDocument::open(native);MusicWindowController* again=[[MusicWindowController alloc] initWithDocument:reopened recoveryDirectory:url(output/"recovery")];
        [again showWindow:nil];waitLayout(again,reopened);auto value=take(reopened->entries(c)).front();
        require(value.handle.entry==result.handle.entry&&value.duration==result.duration&&value.notes.size()==result.notes.size()&&reopened->highestAllocatedEntry()==highest,
            "Imported native reopen lost state or allocation");
        for(std::size_t i=0;i<value.notes.size();++i)require(value.notes[i].handle.note==result.notes[i].handle.note&&value.notes[i].pitch==result.notes[i].pitch,"Imported reopen lost pitch or note ID");
        require(!reopened->snapshot().note(note),"Imported reopen accepted old-session note");
        choose(again,@"score.layer",2);pointer(again,head(again,value.notes.front().handle));
        require(std::holds_alternative<NoteHandle>([again musicalSelection]),"Reopened target was not selectable");
        require(take(reopened->snapshot().explicitPartMeasureWidth(1,1))==132,"Native reopen lost explicit part width");
        require(take(reopened->snapshot().tuplets(tupleStart->context)).front().referenceCount==3,"Native reopen lost tuplet ratio");captureWindow(again,output/"imported-reopened.png");[again.window close];
        std::ifstream source(input,std::ios::binary);std::vector<std::uint8_t> unchanged{std::istreambuf_iterator<char>(source),{}};
        require(unchanged==original,"Original Finale input bytes changed");
        report["status"]="passed";report["entryId"]=value.handle.entry;report["highestAllocatedEntry"]=highest;
        report["notes"]=nlohmann::json::array();for(const auto& n:value.notes)report["notes"].push_back({{"id",n.handle.note},{"diatonicFromMiddleC",n.pitch.diatonicFromMiddleC},{"alteration",n.pitch.alteration}});
        report["duration"]={{"baseEdu",value.duration.baseEdu},{"dots",value.duration.dots}};
        report["recordedFinaleComparison"]={{"reference","docs/editing/evidence.json revisionRound1.independentFinale"},
            {"matches",{"full measure 2 staff 1 layer 2 entry 453, note IDs 1/2 and C4/E4 insertion/chord/delete", "tuplet 352/354 duration redistribution and 3:3; following entry 355 at 1/2", "part 1 measure 1 explicit width 132"}},
            {"limit","Compared with recorded independent Finale assertions; prior temporary Finale files are absent, so no fresh raw-byte or live Finale comparison is claimed."}};
        report["sourceUnchanged"]=true;report["newLocalizedControls"]={"en","es","it"};
        report["checks"]={"New pointer/keyboard/control editing", "rapid Return/rest/navigation/Delete during relayout", "persistent pitch/octave/alteration/duration/dot drafts", "localized empty/range selection rejection", "two-page focus scrolling and reversal with masks, including pending layout", "zoom/scroll target identity", "tuplet duration group and ratio", "Cancel", "stale draft rejection", "explicit part width", "field editor undo", "Open edit/undo/redo/native save/reopen", "native IDs and allocator", "original bytes"};
        std::ofstream(output/"interaction.json")<<report.dump(2)<<'\n';return 0;
    } catch(const std::exception& error) {
        report["status"]="failed";report["error"]=error.what();std::ofstream(output/"interaction.json")<<report.dump(2)<<'\n';throw;
    }
}
int main(int argc,char** argv) {
    @autoreleasepool {
        [NSApplication sharedApplication];
        [NSApp setActivationPolicy:NSApplicationActivationPolicyRegular];
        [NSApp finishLaunching];
        if(argc==4 && std::string_view(argv[1])=="--interaction-evidence") {
            try{return interactionEvidence(argv[2],argv[3]);}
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
