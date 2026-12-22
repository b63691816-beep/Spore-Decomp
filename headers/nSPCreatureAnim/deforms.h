#pragma once
// Generated from App1.pdb TPI stream - type_index=0x14ba6, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class deforms
    {
    public:
        class deform_data
        {
        public:
            unsigned long id;  // 0x0
            float value;  // 0x4
            float weight;  // 0x8
            void Set(unsigned long, float, float);
        };
        enum __unnamed {
            MAX_DEFORMS = 8,
        };
        unsigned long NumDeforms;  // 0x0
        nSPCreatureAnim::deforms::deform_data Deforms[8];  // 0x4  (was [96] in PDB dump: dim was bytes, sizeof(deform_data)=12)
        unsigned long Find(unsigned long);
        bool8 Add(const nSPCreatureAnim::deforms::deform_data *);
        bool8 Add(unsigned long, float, float);
        void Clear();
        deforms();
    };

    static_assert(sizeof(deforms) == 0x64, "nSPCreatureAnim::deforms size mismatch vs pre-release PDB");
}
