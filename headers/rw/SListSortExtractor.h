#pragma once
#include "rw/Relation.h"
#include "rw/IComparator.h"
// Generated from App1.pdb TPI stream - type_index=0x41206, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IComparator;
}

namespace rw {
    class SListSortExtractor : public rw::IComparator
    {
    public:
        SListSortExtractor(const rw::SListSortExtractor *);
        SListSortExtractor();
        virtual rw::Relation Compare(const void *, const void *);
        void SetComparator(rw::IComparator *);
    private:
        rw::IComparator * userComp;  // 0x4
    public:
        virtual ~SListSortExtractor();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SListSortExtractor) == 0x8, "rw::SListSortExtractor size mismatch vs pre-release PDB");
}
