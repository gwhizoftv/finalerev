#include "NotationLayout.h"
#include "GlyphMapping.h"
#include <algorithm>
#include <numeric>
#include <set>

namespace finalerev::layout::detail {
using localization::TextId;
namespace {
Rational time(Rational t) {
    if(t.denominator<=0 || t.denominator>1000000000 || t.numerator<0 || t.numerator>1000000000)
        throw Stop{false,"rational timing"};
    auto gcd=std::gcd(t.numerator,t.denominator);return {t.numerator/gcd,t.denominator/gcd};
}
double value(Rational t) {t=time(t);return double(t.numerator)/t.denominator;}
Source source(const ScoreView::Entry& e,SourceKind kind) {return {kind,e.handle.context,e.handle.entry};}
Source source(const ScoreView::Entry& e,const ScoreView::Note& n) {
    return {SourceKind::Note,e.handle.context,e.handle.entry,n.id,n.slot,0,n.handle};
}
const ScoreView::StaffMeasure* previousStaff(const ScoreView::Measure* previous,int staff) {
    if(previous) for(const auto& s:previous->staves) if(s.staff==staff)return &s;
    return nullptr;
}
double glyphWidth(Build& b,const std::string& name) {return b.measure(name).ink.width;}
double keyWidth(Build& b,int fifths) {return std::abs(fifths)*(glyphWidth(b,accidentalGlyph(fifths<0?-1:1))+8);}
double numberWidth(Build& b,int n) {
    double w=0;for(char c:std::to_string(n)) w+=b.measure("timeSig"+std::string(1,c)).advance;return w;
}
void number(Build& b,int n,Point center,double scale,Source s) {
    double x=center.x-numberWidth(b,n)*scale/2;
    for(char c:std::to_string(n)) {
        auto name="timeSig"+std::string(1,c);auto m=b.measure(name,96*scale);
        b.glyph(name,{x,center.y-m.ink.y-m.ink.height/2},96*scale,s);x+=m.advance;
    }
}
void centeredGlyph(Build& b,const std::string& name,Point center,double size,Source s) {
    auto m=b.measure(name,size);b.glyph(name,{center.x-m.ink.x-m.ink.width/2,center.y-m.ink.y-m.ink.height/2},size,s);
}
double prefix(Build& b,const StaffMeasureLayout& l) {
    double w=12;
    if(l.clef) w+=glyphWidth(b,l.staff->clef.glyph)+20;
    if(l.key && l.staff->showKey) {
        if(l.oldFifths && l.oldFifths!=l.staff->fifths) w+=std::abs(l.oldFifths)*(glyphWidth(b,"accidentalNatural")+8)+12;
        if(l.staff->fifths)w+=keyWidth(b,l.staff->fifths)+16;
    }
    if(l.time && l.staff->showTime)w+=(l.staff->commonTime||l.staff->cutTime?
        glyphWidth(b,l.staff->cutTime?"timeSigCutCommon":"timeSigCommon"):
        std::max(numberWidth(b,l.staff->numerator),numberWidth(b,l.staff->denominator)))+20;
    return w*l.scale;
}
int keyPosition(int index,int fifths,const ScoreView::Clef& clef) {
    static constexpr int sharps[]{0,-3,1,-2,-5,-1,-4},flats[]{-4,-1,-5,-2,-6,-3,-7};
    int pos=(fifths<0?flats[index]:sharps[index])+clef.middleC+10;
    int max=fifths<0?-1:1;
    while(pos>max)pos-=7;while(pos<max-6)pos+=7;
    return pos;
}
void signatures(Build& b,const StaffMeasureLayout& l,Point origin,double overall,int measure) {
    const auto& sm=*l.staff;double scale=l.scale*overall,x=origin.x+12*scale;
    Source s{SourceKind::Clef,{b.out.key.part,std::int16_t(sm.staff),std::int16_t(measure)}};
    if(l.clef && !sm.clef.glyph.empty()) {
        auto m=b.measure(sm.clef.glyph,96*scale);
        b.glyph(sm.clef.glyph,{x-m.ink.x,origin.y-sm.clef.position*12*scale},96*scale,s);x+=m.ink.width+20*scale;
    }
    s.kind=SourceKind::Key;
    auto drawKey=[&](int fifths,bool natural) {
        for(int i=0;i<std::abs(fifths);++i) {
            auto name=accidentalGlyph(natural?0:fifths<0?-1:1);auto m=b.measure(name,96*scale);
            b.glyph(name,{x-m.ink.x,origin.y-keyPosition(i,fifths,sm.clef)*12*scale},96*scale,s);
            x+=m.ink.width+8*scale;
        }
    };
    if(l.key && sm.showKey) {
        if(l.oldFifths && l.oldFifths!=sm.fifths){drawKey(l.oldFifths,true);x+=12*scale;}
        if(sm.fifths){drawKey(sm.fifths,false);x+=16*scale;}
    }
    s.kind=SourceKind::Time;
    if(l.time && sm.showTime) {
        if(sm.commonTime||sm.cutTime) {
            auto name=sm.cutTime?"timeSigCutCommon":"timeSigCommon";auto m=b.measure(name,96*scale);
            centeredGlyph(b,name,{x+m.ink.width/2,origin.y+48*scale},96*scale,s);
        } else {
            double width=std::max(numberWidth(b,sm.numerator),numberWidth(b,sm.denominator))*scale;
            number(b,sm.numerator,{x+width/2,origin.y+24*scale},scale,s);
            number(b,sm.denominator,{x+width/2,origin.y+72*scale},scale,s);
        }
    }
}
}
bool TimeLess::operator()(Rational a,Rational c) const {a=time(a);c=time(c);return a.numerator*c.denominator<c.numerator*a.denominator;}

MeasureLayout measureNotation(Build& b,const ScoreView::Measure& measure,
    const std::vector<ScoreView::System::StaffPosition>& staves,const ScoreView::Measure* previous,bool first) {
    MeasureLayout result;result.measure=&measure;
    if(value(measure.duration)<=0)throw Stop{false,"measure duration"};
    std::map<Rational,std::pair<double,double>,TimeLess> extents;
    for(const auto& position:staves) {
        auto it=std::find_if(measure.staves.begin(),measure.staves.end(),[&](const auto& s){return s.staff==position.id;});
        if(it==measure.staves.end())throw Stop{false,"missing staff measure"};
        const auto& sm=*it;auto old=previousStaff(previous,sm.staff);
        StaffMeasureLayout l; l.staff=&sm;l.scale=position.scale;l.y=position.y;
        l.clef=first||!old||old->clef!=sm.clef;
        l.key=first||!old||old->fifths!=sm.fifths||sm.forceKey;
        l.time=!old||old->numerator!=sm.numerator||old->denominator!=sm.denominator||
            old->commonTime!=sm.commonTime||old->cutTime!=sm.cutTime||sm.forceTime;
        l.oldFifths=old && old->fifths!=sm.fifths?old->fifths:0;
        if(sm.supported)l.prefix=prefix(b,l);
        else l.prefix=48*l.scale;
        result.prefix=std::max(result.prefix,l.prefix);
        std::vector<const ScoreView::Entry*> entries;
        if(sm.supported)for(const auto& entry:sm.entries) { if(entries.size()>=200000)throw Stop{false,"entries"};entries.push_back(&entry); }
        std::stable_sort(entries.begin(),entries.end(),[](auto a,auto c){
            TimeLess less;if(less(a->onset,c->onset))return true;if(less(c->onset,a->onset))return false;
            return a->handle.context.layer<c->handle.context.layer;
        });
        std::map<int,int> accidentalState;
        std::map<std::pair<Rational,int>,int> simultaneous;
        ScoreView::Clef lastClef=sm.clef;
        for(auto ep:entries) {
            const auto& e=*ep;Event event;event.entry=ep;event.valid=sm.supported&&e.supported;
            if(e.hidden){l.events.push_back(std::move(event));continue;}
            event.onset=time(e.onset);
            if(!event.valid && value(event.onset)>value(measure.duration))event.onset=time(measure.duration);
            auto onset=event.onset;
            // Unsupported entries (notably zero-duration grace notes) contribute
            // a diagnostic marker, not ordinary rhythmic notation.
            if(event.valid && (value(onset)>value(measure.duration) || value(e.duration)<=0))throw Stop{false,"entry timing"};
            if(!event.valid){event.left=12;event.right=24;}
            else if(e.rest) {
                auto m=b.measure(restGlyph(e.written.baseEdu));
                event.left=m.ink.width/2;event.right=m.ink.width/2+e.written.dots*16;
            } else {
                if(e.notes.empty()||e.notes.size()>128)throw Stop{false,"chord notes"};
                auto head=b.measure(headGlyph(e.written.baseEdu));
                event.heads.resize(e.notes.size());event.accidental.resize(e.notes.size());
                event.accidentals.resize(e.notes.size());event.dots.resize(e.notes.size());
                std::vector<std::size_t> order;for(std::size_t i=0;i<e.notes.size();++i)if(!e.notes[i].hidden)order.push_back(i);
                std::sort(order.begin(),order.end(),[&](auto a,auto c){return e.notes[a].staffPosition<e.notes[c].staffPosition;});
                bool displaced=false;int last=-100000;
                double maxRight=head.ink.width/2,minLeft=-head.ink.width/2;
                for(auto n:order) {
                    const auto& note=e.notes[n];
                    displaced=note.staffPosition-last<=1?!displaced:false;last=note.staffPosition;
                    double factor=note.alteration && note.alteration->percent>0?note.alteration->percent/100.0:1;
                    if(!std::isfinite(factor)||factor>10)throw Stop{false,"note scale"};
                    double offset=note.alteration?note.alteration->horizontalOffset:0;
                    event.heads[n]=(displaced?(e.up?1:-1)*head.ink.width:0)+offset;
                    minLeft=std::min(minLeft,event.heads[n]-head.ink.width*factor/2);
                    maxRight=std::max(maxRight,event.heads[n]+head.ink.width*factor/2);
                    int pitch=note.pitch.diatonicFromMiddleC,index=(pitch%7+7)%7;
                    int current=accidentalState.contains(pitch)?accidentalState[pitch]:sm.keyAlterations[index];
                    event.accidental[n]=note.forcedAccidental?note.showAccidental:!note.tieEnd&&current!=note.pitch.alteration;
                    if(note.parenthesized)event.accidental[n]=true;
                    auto [found,inserted]=simultaneous.emplace(std::pair{onset,pitch},note.pitch.alteration);
                    if(!inserted && found->second!=note.pitch.alteration) {
                        event.valid=false;b.diagnostic(TextId::LayoutOmitted,{},e.handle.context);
                        // Both conflicting simultaneous spellings are withheld.
                        for(auto& prior:l.events)if(time(prior.entry->onset)==onset)
                            for(const auto& pn:prior.entry->notes)if(pn.pitch.diatonicFromMiddleC==pitch)prior.valid=false;
                    }
                    accidentalState[pitch]=note.pitch.alteration;
                }
                // Greedy accidental columns separated by measured vertical ink.
                std::vector<Rect> occupied;
                for(auto n:order)if(event.accidental[n]) {
                    const auto& note=e.notes[n];auto a=b.measure(accidentalGlyph(note.pitch.alteration));
                    double width=a.ink.width+(note.parenthesized?24:0),x=minLeft-12-width;
                    Rect box{x,-note.staffPosition*12.0+a.ink.y,width,a.ink.height};
                    for(const auto& prior:occupied)if(box.y<prior.bottom()+6 && box.bottom()+6>prior.y) {
                        box.x=std::min(box.x,prior.x-width-8);
                    }
                    occupied.push_back(box);event.accidentals[n]=box.x;
                }
                for(auto& box:occupied)minLeft=std::min(minLeft,box.x);
                std::set<int> dotPositions;
                for(auto n:order) {
                    int pos=e.notes[n].staffPosition;if(pos%2==0)++pos;
                    while(dotPositions.contains(pos))pos+=2;dotPositions.insert(pos);event.dots[n]=-pos*12.0;
                }
                event.left=-minLeft+6;event.right=maxRight+6+(e.written.dots?e.written.dots*16+8:0);
                if(e.beams && !e.nextBeam)event.right=std::max(event.right,maxRight+b.measure(flagGlyph(e.beams,e.up)).ink.width);
            }
            if(e.clef!=lastClef && !e.clef.glyph.empty()) {
                event.left+=glyphWidth(b,e.clef.glyph)*0.75+24;lastClef=e.clef;
            }
            auto& bounds=extents[onset];bounds.first=std::max(bounds.first,event.left*l.scale);
            bounds.second=std::max(bounds.second,event.right*l.scale);
            l.events.push_back(std::move(event));
        }
        result.staves.push_back(std::move(l));
    }
    double x=result.prefix,prevRight=0;
    for(const auto& [t,bounds]:extents) {x+=prevRight+bounds.first+12;result.columns[t]=x;prevRight=bounds.second;}
    result.minimum=std::max(144.0,x+prevRight+24);
    return result;
}

void drawMeasure(Build& b,const MeasureLayout& m,Point origin,double overall,std::size_t system,Connections& connections) {
    const auto& measure=*m.measure;
    double extra=m.width-m.minimum;
    auto column=[&](const Event& e) {
        return m.columns.at(e.onset)+extra*value(e.onset)/value(measure.duration);
    };
    for(const auto& l:m.staves) {
        const auto& sm=*l.staff;double scale=l.scale*overall;double staffY=origin.y+l.y*overall;
        Source staffSource{SourceKind::Measure,{b.out.key.part,std::int16_t(sm.staff),std::int16_t(measure.id)}};
        b.out.regions.push_back({b.page,staffSource,{origin.x,staffY,m.width*overall,96*scale}});
        if(!sm.hideLines)for(int i=0;i<5;++i)b.line({origin.x,staffY+i*24*scale},{origin.x+m.width*overall,staffY+i*24*scale},1.2*scale,staffSource);
        double end=origin.x+m.width*overall;
        using Bar=ScoreView::Measure::Barline;
        if(measure.barline!=Bar::None) {
            b.line({end,staffY},{end,staffY+96*scale},measure.barline==Bar::Final?5*scale:1.5*scale,staffSource);
            if(measure.barline==Bar::Final||measure.barline==Bar::Double)b.line({end-10*scale,staffY},{end-10*scale,staffY+96*scale},1.5*scale,staffSource);
        }
        if(!sm.supported){b.marker({origin.x+24*scale,staffY+48*scale},staffSource.context);continue;}
        signatures(b,l,{origin.x,staffY},overall,measure.id);
        if(sm.entries.empty() && sm.showDefaultRest) {
            auto name=restGlyph(sm.defaultRest.baseEdu);auto metric=b.measure(name,96*scale);
            double x=origin.x+(m.prefix+(m.width-m.prefix)/2)*overall;
            if(sm.defaultRest.baseEdu!=4096 && !m.columns.empty()) {
                const auto& first=*m.columns.begin();
                x=origin.x+(first.second+extra*value(first.first)/value(measure.duration))*overall;
            }
            b.glyph(name,{x-metric.ink.x-metric.ink.width/2,
                staffY-(sm.defaultRestPosition*12+(sm.defaultRest.baseEdu==4096?24:0))*scale},96*scale,staffSource);
            for(unsigned dot=0;dot<sm.defaultRest.dots;++dot)centeredGlyph(b,"augmentationDot",
                {x+metric.ink.width/2+(12+16*dot)*scale,staffY+36*scale},96*scale,staffSource);
        }
        struct Stem {const ScoreView::Entry* entry;Point start,end;double scale;};
        std::map<EntryId,Stem> stems;
        std::map<EntryId,double> centers;
        std::set<EntryId> incoming;
        for(const auto& event:l.events)if(event.entry->nextBeam)incoming.insert(event.entry->nextBeam);
        ScoreView::Clef lastClef=sm.clef;
        for(const auto& event:l.events) {
            b.checkpoint();const auto& e=*event.entry;if(e.hidden)continue;
            double x=origin.x+column(event)*overall;
            centers[e.handle.entry]=x;
            if(!event.valid){b.marker({x,staffY+48*scale},e.handle.context);continue;}
            if(e.clef!=lastClef && !e.clef.glyph.empty()) {
                auto metric=b.measure(e.clef.glyph,72*scale);
                b.glyph(e.clef.glyph,{x-event.left*scale-metric.ink.x,staffY-e.clef.position*12*scale},72*scale,source(e,SourceKind::Clef));lastClef=e.clef;
            }
            if(e.rest) {
                if(e.fullRest)x=origin.x+(m.prefix+(m.width-m.prefix)/2)*overall;
                auto name=restGlyph(e.written.baseEdu);
                // Whole/half rests hang from/sit on the appropriate staff line;
                // SMuFL rest origins are their conventional reference position.
                double y=staffY-e.restPosition*12*scale;
                // Finale's ordinary rest reference is the middle line. SMuFL
                // whole rests hang directly from their origin, one line above.
                if(e.written.baseEdu==4096)y-=24*scale;
                auto metric=b.measure(name,96*scale);
                b.glyph(name,{x-metric.ink.x-metric.ink.width/2,y},96*scale,source(e,SourceKind::Entry));
                for(unsigned dot=0;dot<e.written.dots;++dot)centeredGlyph(b,"augmentationDot",{x+metric.ink.width/2+(12+16*dot)*scale,staffY+36*scale},96*scale,source(e,SourceKind::Entry));
                continue;
            }
            double top=1e9,bottom=-1e9,stemX=x,stemStart=0;
            auto name=headGlyph(e.written.baseEdu);
            for(std::size_t i=0;i<e.notes.size();++i) {
                const auto& n=e.notes[i];auto src=source(e,n);
                if(n.hidden)continue;
                double noteScale=scale*(n.alteration&&n.alteration->percent>0?n.alteration->percent/100.0:1);
                double y=staffY-n.staffPosition*12*scale;
                if(n.alteration && n.alteration->allowVertical)y-=n.alteration->verticalOffset*scale;
                Point center{x+event.heads[i]*scale,y};auto metric=b.measure(name,96*noteScale);
                centeredGlyph(b,name,center,96*noteScale,src);
                top=std::min(top,y);bottom=std::max(bottom,y);
                if((e.up && y>=stemStart)||( !e.up && (stemStart==0||y<stemStart))) {
                    stemStart=y;stemX=center.x+(e.up?1:-1)*(metric.ink.width/2-0.6*scale);
                }
                // Ledger lines are source-associated and extend beyond head ink.
                for(int pos=2;pos<=n.staffPosition;pos+=2)b.line({center.x-metric.ink.width/2-6*scale,staffY-pos*12*scale},
                    {center.x+metric.ink.width/2+6*scale,staffY-pos*12*scale},1.8*scale,src);
                for(int pos=-10;pos>=n.staffPosition;pos-=2)b.line({center.x-metric.ink.width/2-6*scale,staffY-pos*12*scale},
                    {center.x+metric.ink.width/2+6*scale,staffY-pos*12*scale},1.8*scale,src);
                if(event.accidental[i]) {
                    auto acc=accidentalGlyph(n.pitch.alteration);auto a=b.measure(acc,96*scale);
                    double ax=x+event.accidentals[i]*scale;
                    if(n.parenthesized) {b.glyph("accidentalParensLeft",{ax, y},96*scale,src);ax+=12*scale;}
                    b.glyph(acc,{ax-a.ink.x,y},96*scale,src);
                    if(n.parenthesized)b.glyph("accidentalParensRight",{ax+a.ink.width+2*scale,y},96*scale,src);
                }
                for(unsigned dot=0;dot<e.written.dots;++dot)centeredGlyph(b,"augmentationDot",
                    {x+(event.right-e.written.dots*16+16*dot)*scale,staffY+event.dots[i]*scale},96*scale,src);
                NoteKey key{sm.staff,measure.id,e.handle.context.layer,e.handle.entry,n.id};
                if(connections.notes.contains(key)) {
                    b.diagnostic(TextId::LayoutOmitted,{},e.handle.context);
                } else connections.notes.emplace(key,NotePosition{b.page,system,center,metric.ink.width/2,scale,origin.x,end,e.up,src});
                if(n.tieEntry)connections.ties.push_back({src,n.tieEntry,n.tieNote,n.tieMeasure});
            }
            if(e.written.baseEdu<4096)stems.emplace(e.handle.entry,Stem{&e,{stemX,e.up?bottom:top},
                {stemX,e.up?top-84*scale:bottom+84*scale},scale});
        }
        std::set<EntryId> beamed;
        for(auto& [id,start]:stems) {
            if(beamed.contains(id) || !start.entry->nextBeam || incoming.contains(id))continue;
            std::vector<Stem*> group{&start};std::set<EntryId> visited{id};auto cursor=&start;
            while(cursor->entry->nextBeam) {
                auto next=stems.find(cursor->entry->nextBeam);
                if(next==stems.end() || !visited.insert(next->first).second || next->second.entry->handle.context.layer!=start.entry->handle.context.layer ||
                    next->second.entry->up!=start.entry->up || next->second.start.x<=cursor->start.x) {
                    b.diagnostic(TextId::LayoutOmitted,{},start.entry->handle.context);break;
                }
                cursor=&next->second;group.push_back(cursor);
            }
            if(group.size()<2)continue;
            double slope=std::clamp((group.back()->end.y-start.end.y)/(group.back()->end.x-start.end.x),-0.25,0.25);
            double y=start.end.y;
            for(auto s:group) {double candidate=s->end.y-slope*(s->end.x-start.end.x);y=start.entry->up?std::min(y,candidate):std::max(y,candidate);}
            for(auto s:group){s->end.y=y+slope*(s->end.x-start.end.x);beamed.insert(s->entry->handle.entry);}
            auto beam=[&](Point a,Point z,unsigned level,const ScoreView::Entry& e) {
                double sign=e.up?1:-1,offset=level*24*scale,thickness=12*scale;
                a.y+=sign*offset;z.y+=sign*offset;
                std::vector<Point> points{a,z,{z.x,z.y+sign*thickness},{a.x,a.y+sign*thickness}};
                double minY=std::min(a.y,z.y)+(sign<0?-thickness:0);
                b.add(Polygon{points},{a.x,minY,z.x-a.x,std::abs(z.y-a.y)+thickness},source(e,SourceKind::Beam));
            };
            for(std::size_t i=0;i<group.size();++i) {
                auto s=group[i];
                for(unsigned level=0;level<s->entry->beams;++level) {
                    bool left=i>0 && group[i-1]->entry->beams>level && !(s->entry->secondaryBreak && level+1>=s->entry->secondaryBreak);
                    bool right=i+1<group.size() && group[i+1]->entry->beams>level && !(group[i+1]->entry->secondaryBreak && level+1>=group[i+1]->entry->secondaryBreak);
                    if(right)beam(s->end,group[i+1]->end,level,*s->entry);
                    else if(!left) {
                        double length=(s->entry->beamStubLeft&&i>0?-1:1)*std::min(24*scale,
                            (i+1<group.size()?group[i+1]->end.x-s->end.x:s->end.x-group[i-1]->end.x)/3);
                        Point a=s->end,z{a.x+length,a.y+slope*length};if(length<0)std::swap(a,z);beam(a,z,level,*s->entry);
                    }
                }
            }
        }
        for(auto& [id,s]:stems) {
            b.line(s.start,s.end,1.5*scale,source(*s.entry,SourceKind::Entry));
            if(s.entry->beams && !beamed.contains(id))b.glyph(flagGlyph(s.entry->beams,s.entry->up),s.end,96*scale,source(*s.entry,SourceKind::Entry));
        }
        for(const auto& t:sm.tuplets) {
            if(t.hidden)continue;
            if(!centers.contains(t.first)||!centers.contains(t.last)) {b.diagnostic(TextId::LayoutOmitted,{},staffSource.context);continue;}
            bool up=!stems.contains(t.first) || stems.at(t.first).entry->up;
            bool stemUp=up;
            if(t.placement==1)up=!up;else if(t.placement==2)up=true;else if(t.placement==3)up=false;
            double x1=centers[t.first],x2=centers[t.last],y=up?staffY-30*scale:staffY+156*scale;
            for(auto& [id,s]:stems)if(s.entry->handle.context.layer==t.layer && s.start.x>=x1-36*scale && s.start.x<=x2+36*scale)
                y=up?std::min(y,s.end.y-30*scale):std::max(y,s.end.y+48*scale);
            auto src=Source{SourceKind::Tuplet,staffSource.context,t.first};src.context.layer=t.layer;
            auto shape=b.shape(t.label,30*scale);double center=(x1+x2)/2;
            if(!t.label.empty())b.text(t.label,{center-shape.advance/2,y},30*scale,src);
            bool hasBeam=beamed.contains(t.first)&&beamed.contains(t.last);
            if(t.bracket && !(hasBeam && (t.autoBracket==1 || (t.autoBracket==2 && up==stemUp)))) {
                double bracketY=y+(up?4:-12)*scale,hook=(up?12:-12)*scale;
                double gap=t.label.empty()?0:8*scale;
                b.line({x1,bracketY},{center-shape.advance/2-gap,bracketY},1.2*scale,src);
                b.line({center+shape.advance/2+gap,bracketY},{x2,bracketY},1.2*scale,src);
                b.line({x1,bracketY},{x1,bracketY+hook},1.2*scale,src);b.line({x2,bracketY},{x2,bracketY+hook},1.2*scale,src);
            }
        }
        // Legal insertion boundaries for each layer in voice 1, from the same
        // onset columns and staff transform as the music above. A layer holding
        // withheld/unsupported entries or voice 2 offers no boundary.
        const Rect staffRect{origin.x,staffY,m.width*overall,96*scale};
        const double right=origin.x+m.width*overall-12*scale;
        auto timeX=[&](Rational t) {
            t=time(t);
            if(auto it=m.columns.find(t);it!=m.columns.end())
                return origin.x+(it->second+extra*value(t)/value(measure.duration))*overall;
            return origin.x+(m.prefix+(m.width-m.prefix)*std::min(1.0,value(t)/value(measure.duration)))*overall;
        };
        for(unsigned layer=1;layer<=4;++layer) {
            std::vector<const Event*> events;bool safe=true;
            for(const auto& event:l.events)if(event.entry->handle.context.layer==layer) {
                if(!event.valid || event.entry->handle.context.voice!=1)safe=false;
                events.push_back(&event);
            }
            if(!safe)continue;
            MusicalContext context{b.out.key.part,std::int16_t(sm.staff),std::int16_t(measure.id),layer,1};
            auto anchor=[&](Rational onset,std::optional<EntryHandle> before,double x) {
                if(b.out.anchors.size()>=std::min<std::size_t>(b.options.maxPrimitives,2000000))throw Stop{false,"anchors"};
                b.out.anchors.push_back({b.page,context,time(onset),before,staffRect,std::clamp(x,origin.x,right)});
            };
            Rational end{0,1};double endX=timeX(end);
            for(const auto* event:events) {
                const auto& e=*event->entry;
                const double center=e.hidden?timeX(e.onset):origin.x+column(*event)*overall;
                anchor(e.onset,e.handle,e.hidden?center:center-event->left*scale);
                const auto onset=time(e.onset),length=time(e.duration);
                end=time({onset.numerator*length.denominator+length.numerator*onset.denominator,onset.denominator*length.denominator});
                endX=e.hidden?center:center+event->right*scale+6*scale;
            }
            anchor(end,{},value(end)>=value(measure.duration)?right:std::max(endX,events.empty()?endX:timeX(end)));
        }
    }
}
void drawTies(Build& b,Connections& connections) {
    for(const auto& tie:connections.ties) {
        b.checkpoint();const auto& c=tie.from.context;
        auto from=connections.notes.find({c.staff,c.measure,c.layer,tie.from.entry,tie.from.note});
        auto to=connections.notes.find({c.staff,tie.targetMeasure,c.layer,tie.target,tie.targetNote});
        if(from==connections.notes.end()||to==connections.notes.end()||tie.targetMeasure<c.measure||tie.targetMeasure>c.measure+1) {
            b.diagnostic(TextId::LayoutOmitted,{},c);continue;
        }
        const auto& a=from->second;const auto& z=to->second;auto src=tie.from;src.kind=SourceKind::Tie;
        double direction=a.up?1:-1;
        auto segment=[&](Point start,Point end,double scale,std::size_t page) {
            if(end.x<=start.x){b.diagnostic(TextId::LayoutOmitted,{},c);return;}
            b.page=page;double arch=direction*std::min(36*scale,(end.x-start.x)/4);
            b.curve(start,{start.x+(end.x-start.x)/3,start.y+arch},
                {end.x-(end.x-start.x)/3,end.y+arch},end,2*scale,src);
        };
        Point start{a.center.x+a.halfWidth+3*a.scale,a.center.y+direction*10*a.scale};
        Point end{z.center.x-z.halfWidth-3*z.scale,z.center.y+direction*10*z.scale};
        if(a.system==z.system)segment(start,end,a.scale,a.page);
        else {
            segment(start,{a.right-6*a.scale,start.y},a.scale,a.page);
            segment({z.left+6*z.scale,end.y},end,z.scale,z.page);
        }
    }
}
}
