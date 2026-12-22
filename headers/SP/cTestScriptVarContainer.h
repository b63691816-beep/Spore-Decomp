#pragma once
namespace SP { class cTestScriptVar; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/AutoRefCount_SP__cTestScriptVar_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_SP__cTestScriptVar___.h"
#include "eastl/vector_eastl__pair_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_SP__cTestSc_0bee3beb.h"
#include "eastl/vector_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_SP__cTestScriptVar__d8ec855c.h"
// Generated from App1.pdb TPI stream - type_index=0x4ceb5, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTestScriptVarContainer : public EA::RefCountTemplate_int_
    {
    private:
        eastl::vector_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_SP__cTestScriptVar__eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_SP__cTestScriptVar____eastl__allocator___ mVariables;  // 0x8
    public:
        cTestScriptVarContainer(const SP::cTestScriptVarContainer *);
        cTestScriptVarContainer();
        virtual ~cTestScriptVarContainer();
        void Clear();
        SP::cTestScriptVar * GetVar(const eastl::basic_string_char_eastl__allocator_ *);
        void AddVar(const eastl::basic_string_char_eastl__allocator_ *, SP::cTestScriptVar *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTestScriptVarContainer) == 0x1c, "SP::cTestScriptVarContainer size mismatch vs pre-release PDB");
}
