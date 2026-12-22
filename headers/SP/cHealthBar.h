#pragma once
#include "EA/COM/AutoRefCount_SP__cGameData_.h"
#include "EA/COM/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d48d, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow;
    }
}
class cISPFrameSequence;

namespace SP {
    class cHealthBar
    {
    public:
        unsigned int id;  // 0x0
        EA::COM::AutoRefCount_SP__cGameData_ pClient;  // 0x4
        float current;  // 0x8
        float target;  // 0xc
        float fadeDamage;  // 0x10
        float damage;  // 0x14
        float fadeHealing;  // 0x18
        float healing;  // 0x1c
        float fade;  // 0x20
        float hold;  // 0x24
        float prehold;  // 0x28
        float nameFade;  // 0x2c
        EA::COM::AutoRefCount_cSPUILayout_ layout;  // 0x30
        EA::UTFWin::IWindow * rootWin;  // 0x34
        EA::UTFWin::IWindow * rolloverWin;  // 0x38
        EA::UTFWin::IWindow * nameTextWin;  // 0x3c
        EA::UTFWin::IWindow * nameBackgroundWin;  // 0x40
        EA::UTFWin::IWindow * healthWin;  // 0x44
        EA::UTFWin::IWindow * healingWin;  // 0x48
        EA::UTFWin::IWindow * damageWin;  // 0x4c
        EA::UTFWin::IWindow * healingBackground;  // 0x50
        EA::UTFWin::IWindow * healthStrengthTextWin;  // 0x54
        EA::UTFWin::IWindow * befriendedWin;  // 0x58
        EA::UTFWin::IWindow * attackTextWin;  // 0x5c
        EA::UTFWin::IWindow * attackIconWin;  // 0x60
        EA::UTFWin::IWindow * speedTextWin;  // 0x64
        EA::UTFWin::IWindow * speedIconWin;  // 0x68
        cISPFrameSequence * relationshipIcon;  // 0x6c
        cISPFrameSequence * toolTypeIcon;  // 0x70
        cISPFrameSequence * toolLevelBar;  // 0x74
        cISPFrameSequence * specializationIcon;  // 0x78
        cISPFrameSequence * befriendedIcon;  // 0x7c
        EA::UTFWin::IWindow * populationText;  // 0x80
        cHealthBar(const SP::cHealthBar *);
        cHealthBar();
        ~cHealthBar();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cHealthBar) == 0x84, "SP::cHealthBar size mismatch vs pre-release PDB");
}
