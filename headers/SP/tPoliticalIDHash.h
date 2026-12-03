#pragma once
namespace SP { class tPoliticalIDPair; }
// Generated from App1.pdb TPI stream - type_index=0x2b632, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tPoliticalIDHash
    {
    public:
        uint64 operator()(const SP::tPoliticalIDPair *);
    };

    static_assert(sizeof(tPoliticalIDHash) == 0x1, "SP::tPoliticalIDHash size mismatch vs pre-release PDB");
}
