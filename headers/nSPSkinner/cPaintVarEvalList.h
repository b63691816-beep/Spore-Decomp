#pragma once
#include "nSPSkinner/cPaintVarEvalList_Modifier.h"
#include "nSPSkinner/cPaintVarEvalList_Entry.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x396e1, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

    #include "eastl/vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_.h"
#include "eastl/vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_.h"
namespace nSPSkinner {
class cPaintVarEvalList
    {
    public:
        typedef nSPSkinner::cPaintVarEvalList_Modifier Modifier;
        typedef nSPSkinner::cPaintVarEvalList_Entry Entry;
        eastl::vector_nSPSkinner__cPaintVarEvalList__Modifier_eastl__sp_vector_allocator_ mModifiers;  // 0x0
        eastl::vector_nSPSkinner__cPaintVarEvalList__Entry_eastl__sp_vector_allocator_ mEntries;  // 0x10
        eastl::vector_float_eastl__sp_vector_allocator_ mCurveData;  // 0x20
        void Apply(float *, float, const cSPVector3 *, const cSPVector3 *, unsigned int);
        cPaintVarEvalList(const nSPSkinner::cPaintVarEvalList *);
        cPaintVarEvalList();
        ~cPaintVarEvalList();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cPaintVarEvalList) == 0x30, "nSPSkinner::cPaintVarEvalList size mismatch vs pre-release PDB");
}
