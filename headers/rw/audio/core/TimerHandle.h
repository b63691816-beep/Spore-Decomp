#pragma once
#include "rw/audio/core/Collection.h"
// Generated from App1.pdb TPI stream - type_index=0x9a7f, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class TimerHandle
            {
            public:
                TimerHandle(const rw::audio::core::TimerHandle *);
                TimerHandle();
                ~TimerHandle();
                const char * GetName();
                unsigned int GetCpuTicks();
            private:
                bool8 IsHidden();
                rw::audio::core::Collection::ItemHandle mItemHandle;  // 0x0
                void (__near_c *mpCallback)(void *, float);  // 0x4
                void * mpContext;  // 0x8
                const char * mpName;  // 0xc
                unsigned int mCpuTicks;  // 0x10
                unsigned char mStage;  // 0x14
                unsigned char mTimerVisibility;  // 0x15
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TimerHandle) == 0x18, "rw::audio::core::TimerHandle size mismatch vs pre-release PDB");
        }
    }
}
