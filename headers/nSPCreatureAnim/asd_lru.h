#pragma once
namespace nSPCreatureAnim { namespace latest_version { class animation_static_data; }}
// Generated from App1.pdb TPI stream - type_index=0x588b5, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class asd_lru
    {
    public:
        int operator()(const nSPCreatureAnim::latest_version::animation_static_data *, const nSPCreatureAnim::latest_version::animation_static_data *);
    };

    static_assert(sizeof(asd_lru) == 0x1, "nSPCreatureAnim::asd_lru size mismatch vs pre-release PDB");
}
