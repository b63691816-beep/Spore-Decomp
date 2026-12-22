#pragma once
namespace eastl { class vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_; }
#include "EA/ArgScript/cState.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x59a1b, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace {
        class cPartCapsCommandState : public EA::ArgScript::cState
        {
        public:
        enum __unnamed {
                kStateID = 33492707,
            };
            cPartCapsCommandState(const cPartCapsCommandState *);
            cPartCapsCommandState();
            ~cPartCapsCommandState();
            unsigned long mCurrentDeformFOURCC;  // 0x4
            eastl::vector_nSPCreatureAnim__deform_description_eastl__sp_vector_allocator_ * mCurrentDeformDescriptions;  // 0x8
            eastl::basic_string_char_eastl__allocator_ mCurrentCreatureName;  // 0xc
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPartCapsCommandState) == 0x1c, "nSPCreatureAnim::cPartCapsCommandState size mismatch vs pre-release PDB");
    }
}
