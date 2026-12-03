#pragma once
#include "SP/eRelationshipStatus.h"
#include "SP/eSide.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cCreatureTimerBar.h"
#include "SP/cGonzagoTimer.h"
namespace EA { class Point2DT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cTelemetryItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cDisplayStrategy.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetDiscoveryManager_.h"
#include "EA/AutoRefCount_SP__cSPUINewProgressBar_.h"
#include "EA/AutoRefCount_SP__cSPUISocialRainbow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x221da, size=0x158
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCreatureTimerBar;
}
namespace SP {
    class cGonzagoTimer;
}
class cSPUIGlobalUI;
class cSPUIPosse;

namespace SP {
    class cCreatureDisplayStrategy : public SP::cDisplayStrategy, public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        enum eHintStatus {
            kInactive = 0,
            kStarting = 1,
            kFadingIn = 2,
            kHoldHint = 3,
            kMovingAndFading = 4,
            kFadingButton = 5,
            kButtonVisible = 6,
        };
        cCreatureDisplayStrategy(const SP::cCreatureDisplayStrategy *);
        cCreatureDisplayStrategy();
        virtual ~cCreatureDisplayStrategy();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        void Activate(bool8);
        void Deactivate();
        void UpdateAfterEditor(bool8);
        void ReloadTuning();
        void PostReloadTuning();
        void DrawLayer(unsigned int, unsigned int);
        void AddUIForPosseMember(SP::cSPCreatureAnimal *);
        void RemoveUIForPosseMember(SP::cSPCreatureAnimal *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        void SetUIVisible(bool8);
        void SocialRainbowSetVisible(bool8);
        void SocialRainbowShowWinState();
        void SocialRainbowSetRelationship(SP::eRelationshipStatus);
        void SocialRainbowFill(SP::eSide, float, float);
        void SocialRainbowDrain(SP::eSide, float, bool8);
        float SocialRainbowGetPercentFull(SP::eSide);
        bool8 SocialRainbowIsFull();
        bool8 SocialRainbowIsAnimating(SP::eSide, bool8);
        void SocialRainbowReset();
        void ShowAssetDiscovery(SP::cTelemetryItem *);
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpAvatarActionEffect;  // 0x48
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpAvatarTarget;  // 0x4c
        void HealthUpdate(cSPUILayout *, SP::cSPCreatureAnimal *);
        void HealthBarUpdate(SP::cSPCreatureAnimal *);
        void ConsiderRolloverUpdate(SP::cSPCreatureAnimal *);
        void PosseUIUpdate();
        void ShowTimeline();
        void UpdateHealthScreenEffect(SP::cSPCreatureAnimal *);
        float GetLevelProgress();
        void UpdateBrainUpgradeHint(unsigned int);
        void UpdatePosseAdditionHint(unsigned int);
        void SetWindowVisibility(unsigned int, bool8, bool8);
        void SetWindowPosition(unsigned int, const EA::Point2DT_float_ *);
        void SetWindowFade(unsigned int, float);
        EA::RectT_float_ GetOriginalWindowArea(unsigned int);
        EA::Point2DT_float_ GetWindowPosition(unsigned int);
        void SetWindowArea(unsigned int, EA::RectT_float_);
        SP::cCreatureDisplayStrategy::eHintStatus mBrainUpgradeStatus;  // 0x50
        float mBrainUpgradeTime;  // 0x54
        SP::cCreatureDisplayStrategy::eHintStatus mPosseHintStatus;  // 0x58
        float mPosseHintStatusTime;  // 0x5c
        bool8 mbVisible;  // 0x60
        cSPUIGlobalUI * mGlobalUI;  // 0x64
        cSPUIPosse * mpPosseUI;  // 0x68
        EA::AutoRefCount_SP__cSPUISocialRainbow_ mpSocialRainbow;  // 0x6c
        EA::AutoRefCount_cSPUILayout_ mpConsiderRolloverUpdate;  // 0x70
        SP::cGonzagoTimer mEarnDNADisplayTimer;  // 0x78
        SP::cGonzagoTimer mFlashSocialBarTimer;  // 0x98
        SP::cCreatureTimerBar mTimerBar;  // 0xb8
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpPosseScreenEffect;  // 0x130
        EA::AutoRefCount_SP__cSPUINewProgressBar_ mpProgressBar;  // 0x134
        float mCurrentDisplayedDNA;  // 0x138
        float mCurrentDisplayedTotalEvoPts;  // 0x13c
        float mLastRegisteredDNATotal;  // 0x140
        bool8 mDirection;  // 0x144
        EA::AutoRefCount_SP__cSPUIAssetDiscoveryManager_ mpAssetDiscoveryManager;  // 0x148
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpLowHealthScreenEffect;  // 0x14c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpCriticalHealthScreenEffect;  // 0x150
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureDisplayStrategy) == 0x158, "SP::cCreatureDisplayStrategy size mismatch vs pre-release PDB");
}
