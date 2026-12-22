#pragma once
#include "SP/eSpeciesBracket.h"
#include "SP/cSPUISpace.h"
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/UTFWin/IModalWindowCallback.h"
#include "EA/AutoRefCount_SP__cSPSpaceInventoryItem_.h"
// Generated from App1.pdb TPI stream - type_index=0x22dec, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPSpaceInventoryItem;
}
namespace SP {
    class cSPUISpace;
}

namespace SP {
    class cCommandDeleteCargoButtonState : public EA::UTFWin::IModalWindowCallback
    {
    public:
        enum eState {
            kState1 = 0,
            kStateWaitForMessageBoxResult = 1,
            kState2 = 2,
        };
        const SP::cSPSpaceInventoryItem * pCargoHold;  // 0x4
        EA::AutoRefCount_SP__cSPSpaceInventoryItem_ pItem;  // 0x8
        int deleteResult;  // 0xc
        unsigned int windowID;  // 0x10
        SP::cSPUISpace * pSpace;  // 0x14
        int state;  // 0x18
        SP::cSPUISpace::cCargoButtonInfo cargoInfo;  // 0x1c
        bool8 OnState1();
        bool8 OnState2();
        bool8 Run();
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        cCommandDeleteCargoButtonState(const SP::cCommandDeleteCargoButtonState *);
        cCommandDeleteCargoButtonState(SP::cSPUISpace *, unsigned int);
        virtual ~cCommandDeleteCargoButtonState();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCommandDeleteCargoButtonState) == 0x30, "SP::cCommandDeleteCargoButtonState size mismatch vs pre-release PDB");
}
