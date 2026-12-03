#pragma once
#include "SP/tPoliticalIDPair.h"
#include "SP/tTribeRelationshipData.h"
// Generated from App1.pdb TPI stream - type_index=0x2b692, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tPoliticalIDPair;
}
namespace SP {
    class tTribeRelationshipData;
}

namespace eastl {
    class pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData_
    {
    public:
        const SP::tPoliticalIDPair first;  // 0x0
        SP::tTribeRelationshipData second;  // 0x8
        pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData_(const eastl::pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData_ *);
        pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData_(const SP::tPoliticalIDPair *, const SP::tTribeRelationshipData *);
        pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData_();
        ~pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData_) == 0x20, "eastl::pair_SP__tPoliticalIDPair_const__SP__tTribeRelationshipData_ size mismatch vs pre-release PDB");
}
