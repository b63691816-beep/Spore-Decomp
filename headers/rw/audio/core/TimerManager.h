#pragma once
#include "rw/audio/core/ListDNode.h"
#include "rw/audio/core/ListNode.h"
#include "rw/audio/core/TimerVisibility.h"
#include "rw/audio/core/Collection.h"
#include "rw/audio/core/TimerStage.h"
// Generated from App1.pdb TPI stream - type_index=0x9b00, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Collection;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class TimerHandle;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            enum TimerStage;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class TimerManager
            {
            public:
                TimerManager();
                void SetTimerPeriod(float);
                float GetTimerPeriod();
                void ExecuteTimers(rw::audio::core::TimerStage);
                bool8 AddTimer(rw::audio::core::TimerHandle *, void (__near_c *)(void *, float), void *, const char *, rw::audio::core::TimerStage, rw::audio::core::TimerVisibility);
                void RemoveTimer(rw::audio::core::TimerHandle *);
                void Defragment();
                void Release();
            private:
                rw::audio::core::Collection mTimerCollection[2];  // 0x0  (was [56] in PDB dump: dim was bytes, sizeof(rw::audio::core::Collection)=28)
                float mTimerPeriod;  // 0x38
                rw::audio::core::TimerHandle * mpTimerIterator;  // 0x3c
                rw::audio::core::TimerStage mDeferredRemovalStage;  // 0x40
                rw::audio::core::Collection::ItemNode * mpDeferredRemovalNode;  // 0x44
            public:
                ~TimerManager();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TimerManager) == 0x48, "rw::audio::core::TimerManager size mismatch vs pre-release PDB");
        }
    }
}
