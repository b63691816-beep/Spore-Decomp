#pragma once
#include "SP/cSPConversationDialog.h"
// Generated from App1.pdb TPI stream - type_index=0x11a3f, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPConversationDialog;
}

namespace eastl {
    class pair_int_const__SP__cSPConversationDialog_
    {
    public:
        const int first;  // 0x0
        SP::cSPConversationDialog second;  // 0x4
        pair_int_const__SP__cSPConversationDialog_(const eastl::pair_int_const__SP__cSPConversationDialog_ *);
        pair_int_const__SP__cSPConversationDialog_(const int *, const SP::cSPConversationDialog *);
        pair_int_const__SP__cSPConversationDialog_();
        ~pair_int_const__SP__cSPConversationDialog_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_int_const__SP__cSPConversationDialog_) == 0x44, "eastl::pair_int_const__SP__cSPConversationDialog_ size mismatch vs pre-release PDB");
}
