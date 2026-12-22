#pragma once
#include "rw/Relation.h"
// Generated from App1.pdb TPI stream - type_index=0x41116, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IComparator
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual rw::Relation Compare(const void *, const void *) = 0;
        virtual ~IComparator();
        IComparator(const rw::IComparator *);
        IComparator();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(IComparator) == 0x4, "rw::IComparator size mismatch vs pre-release PDB");
}
