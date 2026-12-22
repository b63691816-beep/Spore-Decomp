#pragma once
#include "SP/cSPUISocialRainbow_cRound.h"
#include "eastl/fixed_vector_SP__cSPUISocialRainbow__cRound_6_1_.h"
#include "SP/eRelationshipStatus.h"
#include "SP/eSide.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_EA__UTFWin__Image_.h"
#include "EA/AutoRefCount_SP__cSPUIUTFWinRenderableProxy_.h"
#include "EA/AutoRefCount_cISPFrameSequence_.h"
#include "EA/Point2DT_float_.h"
#include "eastl/bitset_32_.h"
#include "eastl/vector_EA__Point2DT_float__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1af39, size=0x1a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class IRefCount;
    }
}
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"

namespace SP {
    class cSPUISocialRainbow : public EA::UTFWin::CustomWinProc
    {
    public:
        enum eStateFlag {
            kfFullInit = 1,
            kfFullCompleted = 2,
            kfSideInit = 3,
            kfSideFill = 4,
            kfSideDrain = 5,
            kfRebuild = 6,
            kfRebuildSave = 7,
            kfStateFlagsCount = 8,
        };
        enum eState {
            kStateEmpty = 1,
            kStateFull = 2,
            kStatePartial = 3,
        };
        class cSideInfo
        {
        public:
            eastl::fixed_vector_SP__cSPUISocialRainbow__cRound_6_1_ mRounds;  // 0x0
            float mArcSize;  // 0x74
            float mArcSizeTarget;  // 0x78
            bool8 mbStopBarAnimation;  // 0x7c
            EA::AutoRefCount_SP__cSPUIUTFWinRenderableProxy_ mpDraw;  // 0x80
            cSideInfo(const SP::cSPUISocialRainbow::cSideInfo *);
            cSideInfo();
            void Reset();
            ~cSideInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        typedef SP::cSPUISocialRainbow_cRound cRound;
        cSPUISocialRainbow(const SP::cSPUISocialRainbow *);
        cSPUISocialRainbow();
        virtual ~cSPUISocialRainbow();
        bool8 Init();
        bool8 Shutdown();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual unsigned int GetEventMask();
        void SetVisibility(bool8);
        void SetScreenPosition(float, float);
        void StartFill(SP::eSide, int, float, float, unsigned int);
        void StartDrain(SP::eSide, float);
        void Stop(SP::eSide);
        float GetPercentFull(SP::eSide);
        bool8 IsFull();
        void ShowWinState();
        void SetRelationshipState(SP::eRelationshipStatus);
        bool8 IsAnimating(SP::eSide, bool8);
        void Reset();
    protected:
        static void sLayoutReloadCallback(void *, cSPUILayout *, bool8);
        cSPUILayout mLayout;  // 0xc
        bool8 mbRebuild;  // 0x18
        bool8 mbInitialized;  // 0x19
        bool8 mbFull;  // 0x1a
        EA::Point2DT_float_ mScreenPos;  // 0x1c
        EA::Point2DT_float_ mArcCenter;  // 0x24
        float mArcRadius;  // 0x2c
        float mArcAngleFrom;  // 0x30
        float mArcAngleTo;  // 0x34
        cSPUIAnimator mAnimator;  // 0x38
        EA::COM::IRefCount * mpAnimationObject;  // 0x50
        EA::AutoRefCount_EA__UTFWin__Image_ mpImageRightBarEndNotch;  // 0x54
        EA::AutoRefCount_EA__UTFWin__Image_ mpImageLeftBarEndNotch;  // 0x58
        EA::AutoRefCount_EA__UTFWin__Image_ mpImageBarNotch;  // 0x5c
        EA::AutoRefCount_EA__UTFWin__Image_ mpImageBar;  // 0x60
        EA::AutoRefCount_EA__UTFWin__Image_ mpImageBarBackground;  // 0x64
        EA::AutoRefCount_EA__UTFWin__Image_ mpImageBarHighlight;  // 0x68
        EA::AutoRefCount_SP__cSPUIUTFWinRenderableProxy_ mp_debug_points_renderable;  // 0x6c
        eastl::vector_EA__Point2DT_float__eastl__sp_vector_allocator_ m_debug_points;  // 0x70
        SP::cSPUISocialRainbow::eState mState;  // 0x80
        eastl::bitset_32_ mStateFlagsFull;  // 0x84
        SP::cSPUISocialRainbow::cSideInfo mSideInfos[2];  // 0x88  (was [264] in PDB dump: dim was bytes, sizeof(cSideInfo)=132)
        EA::AutoRefCount_SP__cSPUIUTFWinRenderableProxy_ mpDrawBackground;  // 0x190
        EA::AutoRefCount_SP__cSPUIUTFWinRenderableProxy_ mpDrawFullBbar;  // 0x194
        EA::AutoRefCount_cISPFrameSequence_ mRelationshipIcon;  // 0x198
        EA::AutoRefCount_EA__UTFWin__IWindow_ mStarburst;  // 0x19c
        void add_bar_animation(SP::eSide, bool8);
        void get_round_bounds(SP::eSide, int, float *, float *);
        void get_side_bounds(SP::eSide, float *, float *);
        void set_full();
        void stop_bar_animation(SP::eSide);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUISocialRainbow) == 0x1a0, "SP::cSPUISocialRainbow size mismatch vs pre-release PDB");
}
