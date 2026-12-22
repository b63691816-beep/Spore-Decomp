#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2a1cb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace latest_version {
        class hermite_spline_params
        {
        public:
        enum tangent_flags {
                HERMITE_TANGENT_MODE_MASK = 3,
                HERMITE_TANGENT_MODE_AUTO_SMOOTH = 0,
                HERMITE_TANGENT_MODE_AUTO_LINEAR = 1,
                HERMITE_TANGENT_MODE_AUTO_ZERO = 2,
                HERMITE_TANGENT_MODE_MANUAL = 3,
                NUM_HERMITE_TANGENT_MODES = 4,
            };
        enum hermite_flags {
                TANGENTS_SPLIT = 1,
            };
            union {  // views of the same storage (PDB dump had them flattened)
                struct {
                    float norm_tan_in;  // 0x0
                    float norm_tan_out;  // 0x4
                };
                float norm_tan[2];  // 0x0  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
            };
            union {  // views of the same storage (PDB dump had them flattened)
                struct {
                    unsigned char InTanFlags;  // 0x8
                    unsigned char OutTanFlags;  // 0x9
                };
                unsigned char TanFlags[2];  // 0x8
            };
            unsigned short Flags;  // 0xa
            unsigned long Reserved;  // 0xc
            hermite_spline_params();
            void Clear();
            nSPCreatureAnim::latest_version::hermite_spline_params::tangent_flags GetInTangentMode();
            void SetInTangentMode(nSPCreatureAnim::latest_version::hermite_spline_params::tangent_flags);
            nSPCreatureAnim::latest_version::hermite_spline_params::tangent_flags GetOutTangentMode();
            void SetOutTangentMode(nSPCreatureAnim::latest_version::hermite_spline_params::tangent_flags);
            bool8 GetTangentsAreSplit();
            void SetTangentsAreSplit(bool8);
        };

        static_assert(sizeof(hermite_spline_params) == 0x10, "nSPCreatureAnim::latest_version::hermite_spline_params size mismatch vs pre-release PDB");
    }
}
