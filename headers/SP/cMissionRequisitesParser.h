#pragma once
namespace eastl { class vector_SP__cMissionRequisite_eastl__sp_vector_allocator_; }
#include "eastl/vector_SP__cMissionRequisite_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25b79, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMissionRequisitesParser
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cMissionRequisitesParser(const SP::cMissionRequisitesParser *);
        cMissionRequisitesParser();
        virtual ~cMissionRequisitesParser();
        void Init();
        void Shutdown();
        void FillList(unsigned int, eastl::vector_SP__cMissionRequisite_eastl__sp_vector_allocator_ *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMissionRequisitesParser) == 0x4, "SP::cMissionRequisitesParser size mismatch vs pre-release PDB");
}
