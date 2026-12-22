#pragma once
// Generated from App1.pdb TPI stream - type_index=0x58c95, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace v6 {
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
            float norm_tan_in;  // 0x0
            float norm_tan_out;  // 0x4
            unsigned char InTanFlags;  // 0x8
            unsigned char OutTanFlags;  // 0x9
            unsigned short Flags;  // 0xa
            unsigned long Reserved;  // 0xc
            hermite_spline_params();
            void Clear();
            nSPCreatureAnim::v6::hermite_spline_params::tangent_flags GetInTangentMode();
            void SetInTangentMode(nSPCreatureAnim::v6::hermite_spline_params::tangent_flags);
            nSPCreatureAnim::v6::hermite_spline_params::tangent_flags GetOutTangentMode();
            void SetOutTangentMode(nSPCreatureAnim::v6::hermite_spline_params::tangent_flags);
            bool8 GetTangentsAreSplit();
            void SetTangentsAreSplit(bool8);
        };

        static_assert(sizeof(hermite_spline_params) == 0x10, "nSPCreatureAnim::v6::hermite_spline_params size mismatch vs pre-release PDB");
    }
}
