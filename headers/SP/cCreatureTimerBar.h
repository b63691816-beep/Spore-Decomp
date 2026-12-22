#pragma once
#include "SP/cGonzagoTimer.h"
namespace SP { class cSPCreatureAnimal; }
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x21170, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cCreatureTimerBar
    {
    public:
        enum eControlIDs {
            kSprintRoot = 1938815075,
            kStealthRoot = 1938815076,
            kFlapRoot = 1938815077,
            kSprintFill = -1819281711,
            kStealthFill = -1819281710,
            kFlapFill = -1819281709,
        };
        cCreatureTimerBar(const SP::cCreatureTimerBar *);
        cCreatureTimerBar();
        ~cCreatureTimerBar();
        void Init();
        void Shutdown();
        void SetVisibility(bool8);
        void Update(unsigned int, SP::cSPCreatureAnimal *);
    private:
        bool8 mbVisible;  // 0x0
        EA::AutoRefCount_cSPUILayout_ mpLayout;  // 0x4
        EA::RectT_float_ mOriginalSprintFillArea;  // 0x8
        EA::RectT_float_ mOriginalStealthFillArea;  // 0x18
        EA::RectT_float_ mOriginalFlapFillArea;  // 0x28
        SP::cGonzagoTimer mSprintBarFadeTimer;  // 0x38
        SP::cGonzagoTimer mStealthBarFadeTimer;  // 0x58
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureTimerBar) == 0x78, "SP::cCreatureTimerBar size mismatch vs pre-release PDB");
}
