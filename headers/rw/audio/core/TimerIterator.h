#pragma once
#include "rw/audio/core/ListDNode.h"
#include "rw/audio/core/ListNode.h"
#include "rw/audio/core/Collection.h"
namespace rw { namespace audio { namespace core { class TimerHandle; }}}
// Generated from App1.pdb TPI stream - type_index=0x9a8d, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class TimerIterator
            {
            public:
                void Reset(const rw::audio::core::System *);
                void Next();
                rw::audio::core::TimerHandle * GetTimer();
            private:
                void AdvanceIterator();
                const rw::audio::core::System * mpSystem;  // 0x0
                rw::audio::core::Collection::ItemNode * mpCurrentNode;  // 0x4
                int mTimerStage;  // 0x8
            };

            static_assert(sizeof(TimerIterator) == 0xc, "rw::audio::core::TimerIterator size mismatch vs pre-release PDB");
        }
    }
}
