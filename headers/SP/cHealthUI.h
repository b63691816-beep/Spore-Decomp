#pragma once
// Generated from App1.pdb TPI stream - type_index=0x193c3, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "cSPUILayout.h"

namespace SP {
    class cHealthUI
    {
    public:
        unsigned int id;  // 0x0
        unsigned int idCell;  // 0x4
        float current;  // 0x8
        float target;  // 0xc
        float fadeDamage;  // 0x10
        float damage;  // 0x14
        float fadeHealing;  // 0x18
        float healing;  // 0x1c
        float fade;  // 0x20
        float hold;  // 0x24
        float prehold;  // 0x28
        float showName;  // 0x2c
        bool8 hasName;  // 0x30
        cSPUILayout * layout;  // 0x34
    };

    static_assert(sizeof(cHealthUI) == 0x38, "SP::cHealthUI size mismatch vs pre-release PDB");
}
