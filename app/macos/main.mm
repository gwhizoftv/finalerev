#import <AppKit/AppKit.h>
#import "FinaleAppDelegate.h"
#include "MusicDocument.h"
#include <iostream>
#include <string_view>

int main(int argc, const char *argv[]) {
    @autoreleasepool {
        // A direct binary smoke check uses exactly the same document layer as UI Open.
        if (argc == 3 && std::string_view(argv[1]) == "--inspect") {
            try {
                auto document = finalerev::MusicDocument::open(argv[2]);
                const auto& s = document->summary();
                std::cout << document->title() << ": " << s.staffIds.size() << " staves, "
                    << s.measureIds.size() << " measures, " << s.entryIds.size() << " entries; "
                    << document->originalBytes().size() << " original bytes retained in memory\n";
                for (const auto& note : document->diagnostics()) std::cout << note << '\n';
                return 0;
            } catch (const std::exception& error) {
                std::cerr << error.what() << '\n';
                return 1;
            }
        }
        NSApplication *app = [NSApplication sharedApplication];
        [app setActivationPolicy:NSApplicationActivationPolicyRegular];
        FinaleAppDelegate *delegate = [[FinaleAppDelegate alloc] init];
        app.delegate = delegate;
        [app run];
    }
    return 0;
}
