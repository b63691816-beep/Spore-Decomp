#pragma once
#include "EA/UTFWinTools/RecordTypeID.h"
// Generated from App1.pdb TPI stream - type_index=0x3a4a9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinTools {
        enum RecordTypeID;
    }
}

namespace eastl {
    class pair_wchar_t_const___enum_EA__UTFWinTools__RecordTypeID_
    {
    public:
        const wchar_t * first;  // 0x0
        EA::UTFWinTools::RecordTypeID second;  // 0x4
        pair_wchar_t_const___enum_EA__UTFWinTools__RecordTypeID_(const eastl::pair_wchar_t_const___enum_EA__UTFWinTools__RecordTypeID_ *);
        pair_wchar_t_const___enum_EA__UTFWinTools__RecordTypeID_(const wchar_t * *, const EA::UTFWinTools::RecordTypeID *);
        pair_wchar_t_const___enum_EA__UTFWinTools__RecordTypeID_();
    };

    static_assert(sizeof(pair_wchar_t_const___enum_EA__UTFWinTools__RecordTypeID_) == 0x8, "eastl::pair_wchar_t_const___enum_EA__UTFWinTools__RecordTypeID_ size mismatch vs pre-release PDB");
}
