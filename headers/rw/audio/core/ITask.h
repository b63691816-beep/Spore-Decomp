#pragma once
#include "rw/audio/core/ListDNode.h"
// Generated from App1.pdb TPI stream - type_index=0x9ba8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class ListDNode;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class ITask
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~ITask();
                virtual void RwAudioCoreTimer(float) = 0;
            private:
                rw::audio::core::ListDNode listDNode;  // 0x4
                static rw::audio::core::ITask * GetITaskFromNode(rw::audio::core::ListDNode *);
            public:
                ITask(const rw::audio::core::ITask *);
                ITask();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ITask) == 0xc, "rw::audio::core::ITask size mismatch vs pre-release PDB");
        }
    }
}
