#pragma once
namespace EA { namespace COM { class IUnknown32; }}
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x24244, size=0xcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cEffectParams
        {
        public:
        class cParamRec
            {
            public:
                cParamRec();
                unsigned short mOffset;  // 0x0
                unsigned short mCount;  // 0x2
            };
            EA::Swarm::cEffectParams::cParamRec mFloatParams[25];  // 0x0  (was [100] in PDB dump: dim was bytes, sizeof(cParamRec)=4)
            eastl::vector_float_eastl__sp_vector_allocator_ mFloatParamStorage;  // 0x64
            EA::Swarm::cEffectParams::cParamRec mIntParams[9];  // 0x74  (was [36] in PDB dump: dim was bytes, sizeof(cParamRec)=4)
            eastl::vector_int_eastl__sp_vector_allocator_ mIntParamStorage;  // 0x98
            EA::AutoRefCount_EA__COM__IUnknown32_ mUnknownParams[9];  // 0xa8  (was [36] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_EA__COM__IUnknown32_)=4)
            bool8 FloatStore(int, const float *, int);
            bool8 IntStore(int, const int *, int);
            void UnknownStore(int, EA::COM::IUnknown32 *);
            cEffectParams(const EA::Swarm::cEffectParams *);
            cEffectParams();
            ~cEffectParams();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEffectParams) == 0xcc, "EA::Swarm::cEffectParams size mismatch vs pre-release PDB");
    }
}
