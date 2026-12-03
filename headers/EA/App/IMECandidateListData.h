#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4d630, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace App {
        class IMECandidateListData
        {
        public:
            wchar_t * * mpStringDataArray;  // 0x0
            unsigned int mnStringDataArrayLength;  // 0x4
            unsigned int mnSelectionPosition;  // 0x8
            wchar_t mLocale[12];  // 0xc  (was [24] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        };

        static_assert(sizeof(IMECandidateListData) == 0x24, "EA::App::IMECandidateListData size mismatch vs pre-release PDB");
    }
}
