#pragma once
namespace SP { class cHealthUI; }
#include "SP/cLocalInputState.h"
#include "SP/cString.h"
#include "SP/eZoomMethod.h"
#include "EA/COM/AutoRefCount_SP__cSPUINewProgressBar_.h"
#include "EA/COM/AutoRefCount_cSPUILayout_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x18eb4, size=0x338
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocalInputState;
}
namespace SP {
    class cString;
}
namespace SP {
    enum eZoomMethod;
}
class cSPVector3;

namespace SP {
    class cCellUI
    {
    public:
        SP::cLocalInputState mInput;  // 0x0
        cSPVector3 mCameraLookatPosition;  // 0x48
        cSPVector3 posFollow1;  // 0x54
        cSPVector3 posFollow2;  // 0x60
        cSPVector3 mCameraOffset;  // 0x6c
        cSPVector3 mCameraTargetOffset;  // 0x78
        float mCameraOffsetSpeed;  // 0x84
        SP::eZoomMethod mCameraOffsetZoomMethod;  // 0x88
        float mCameraOffsetAcceleration;  // 0x8c
        EA::COM::AutoRefCount_cSPUILayout_ mGlobalLayout;  // 0x90
        EA::COM::AutoRefCount_SP__cSPUINewProgressBar_ mProgressBar;  // 0x94
        cSPObjectPoolT<SP::cHealthUI,32> mHealthUIs;  // 0x98
        unsigned int mTransitionCameraTarget;  // 0xb4
        int mProgressFull;  // 0xb8
        float mCameraBox;  // 0xbc
        unsigned int mDebugSelection;  // 0xc0
        bool8 mMovementFromKeyboard;  // 0xc4
        cSPVector3 mDrivingVector;  // 0xc8
        float mShowCardDuration;  // 0xd4
        unsigned int mCenteringTarget;  // 0xd8
        unsigned int mNewFollowTarget;  // 0xdc
        float mFollowSpeed;  // 0xe0
        float mMouseZoomDelta;  // 0xe4
        unsigned int mLastTooltipID;  // 0xe8
        int mouseoverIgnore[128];  // 0xec  (was [512] in PDB dump: dim was bytes, sizeof(int)=4)
        int countMouseoverIgnore;  // 0x2ec
        float mouseoverIgnoreTimestamp;  // 0x2f0
        float mousewheelZFactor;  // 0x2f4
        float mEggButtonBlinkTimer;  // 0x2f8
        float dnaEffectTimer;  // 0x2fc
        int dnaEffectAmount;  // 0x300
        bool8 sporepediaOrSporeGuideActive;  // 0x304
        bool8 timelineActive;  // 0x305
        bool8 optionsActive;  // 0x306
        eastl::basic_string_wchar_t_eastl__allocator_ string16Scratch;  // 0x308
        SP::cString cstringScratch;  // 0x318
        bool8 mGotoCreatureButtonVisible;  // 0x334
        bool8 mGotoEditorButtonVisible;  // 0x335
        cCellUI(const SP::cCellUI *);
        cCellUI();
        ~cCellUI();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellUI) == 0x338, "SP::cCellUI size mismatch vs pre-release PDB");
}
