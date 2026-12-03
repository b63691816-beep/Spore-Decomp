#pragma once
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "SP/cEditorBaker_cMuscleInfo.h"
#include "eastl/binary_function_SP__cEditorBaker__cMuscleInfo_SP__cEditorBaker__cMuscleInfo_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x35fbc, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_SP__cEditorBaker__cMuscleInfo_ : public eastl::binary_function_SP__cEditorBaker__cMuscleInfo_SP__cEditorBaker__cMuscleInfo_bool_
    {
    public:
        bool8 operator()(const SP::cEditorBaker_cMuscleInfo *, const SP::cEditorBaker_cMuscleInfo *);
    };

    static_assert(sizeof(less_SP__cEditorBaker__cMuscleInfo_) == 0x1, "eastl::less_SP__cEditorBaker__cMuscleInfo_ size mismatch vs pre-release PDB");
}
