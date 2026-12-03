#pragma once
// Extracted from EA::UTFWinControls::WatchGraph::Channel (nested class)
// to break a circular include: eastl::intrusive_list needs it BEFORE
// WatchGraph.h finishes parsing (it's #included from inside
// WatchGraph.h itself, to build the mChannels member). See
// EA/UTFWinControls/WatchGraph.h for the `using Channel = ...;` alias
// that keeps the nested-name spelling working for existing code.
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
#include "eastl/intrusive_list_node.h"

namespace EA {
    namespace UTFWinControls {
        class WatchGraph_Channel : public eastl::intrusive_list_node
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            float mLevel;  // 0xc
            unsigned int mColor;  // 0x10
            float * mHistory;  // 0x14
            WatchGraph_Channel(const EA::UTFWinControls::WatchGraph_Channel *);
            WatchGraph_Channel(unsigned int);
            virtual ~WatchGraph_Channel();
            virtual float Value() = 0;
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
    }
}
