#pragma once
#include "rw/core/thread/RwBarrierData.h"
namespace rw { namespace core { namespace thread { class BarrierParameters; }}}
// Generated from App1.pdb TPI stream - type_index=0x413d3, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RwBarrierData;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class Barrier
            {
            public:
        enum Result {
                    kResultPrimary = 0,
                    kResultSecondary = 1,
                    kResultError = -1,
                    kResultTimeout = -2,
                };
                Barrier(const rw::core::thread::Barrier *);
                Barrier(int);
                Barrier(const rw::core::thread::BarrierParameters *, bool8);
                ~Barrier();
                bool8 Init(const rw::core::thread::BarrierParameters *);
                rw::core::thread::Barrier::Result Wait(const unsigned int *);
                void * GetPlatformData();
            protected:
                rw::core::thread::RwBarrierData mBarrierData;  // 0x0
            public:
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Barrier) == 0x2c, "rw::core::thread::Barrier size mismatch vs pre-release PDB");
        }
    }
}
