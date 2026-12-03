#pragma once
#include "cSPVector3.h"
#include "cSPMatrix3.h"
#include "eastl/fixed_vector_unsigned_int_8_1_.h"

// Extracted from nSPSkinner::cExportHelper::export_joint (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cExportHelper_export_joint
    {
    public:
        // Structural gap: export_joint::__unnamed enum body was never dumped
        // anywhere in the tree - stored as plain int (standard fallback for a
        // forward-declared-only enum with no known overload-collision siblings).
        typedef int __unnamed;
        unsigned int parent_jidx;  // 0x0
        unsigned int nidx;  // 0x4
        unsigned int bidx;  // 0x8
        nSPSkinner::cExportHelper_export_joint::__unnamed type;  // 0xc
        eastl::fixed_vector_unsigned_int_8_1_ child_jidxs;  // 0x10
        cSPVector3 abs_p;  // 0x44
        cSPMatrix3 abs_R;  // 0x50
        cSPVector3 rel_p;  // 0x74
        cSPMatrix3 rel_R;  // 0x80
        cSPVector3 anim_abs_p;  // 0xa4
        cSPMatrix3 anim_abs_R;  // 0xb0
        cExportHelper_export_joint(const nSPSkinner::cExportHelper_export_joint *);
        cExportHelper_export_joint();
        ~cExportHelper_export_joint();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
