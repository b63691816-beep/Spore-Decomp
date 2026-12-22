#pragma once
class cSPUIPosseItem;
#include "EA/Swarm/tBufferFormat.h"
#include "SP/cTribeDisplayStrategy_cTargetedNPCEffectInfo.h"
#include "SP/cTribeDisplayStrategy_cCitizenUIData.h"
#include "EA/Swarm/cIRenderer.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cModelInstanceSet.h"
namespace SP { class cInteractiveOrnament; }
namespace SP { class cNest; }
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cTelemetryItem; }
namespace SP { class cTribe; }
#include "EA/Messaging/IHandler.h"
#include "SP/cDisplayStrategy.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cInteractiveOrnament_.h"
#include "EA/AutoRefCount_SP__cPosseSet_.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "EA/AutoRefCount_SP__cSPSwatch_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetDiscoveryManager_.h"
#include "EA/AutoRefCount_SP__cSPUINewProgressBar_.h"
#include "EA/AutoRefCount_cSPUIMinimapWin_.h"
#include "EA/AutoRefCount_cSPUIRolloverCivRelationship_.h"
#include "eastl/less_EA__AutoRefCount_SP__cSPCreatureCitizen___.h"
#include "eastl/less_unsigned___int64_.h"
#include "eastl/pair_unsigned___int64_cSPVector3_.h"
#include "eastl/vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator_.h"
#include "eastl/vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_east_7637273e.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x208cf, size=0x330
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace EA {
    namespace UTFWin {
        class Image;
    }
}
namespace SP {
    class cModelInstanceSet;
}
namespace SP {
    class cTribeModeStrategy;
}
class cSPUIGlobalUI;
namespace rw {
    namespace graphics {
        class Raster;
    }
}

    #include "eastl/map_EA__AutoRefCount_SP__cSPCreatureCitizen__SP__cTribeDisplayStrategy__cCitizenUIData_eas_62982c73.h"
#include "eastl/vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cTribeDisplayStrategy : public SP::cDisplayStrategy, public EA::Messaging::IHandler
    {
    public:
        enum eTribeActivity {
            kActivityIdle = 0,
            kActivityAttack = 1,
            kActivityDance = 2,
            kActivityEat = 3,
            kActivityRaid = 4,
            kActivityRecruit = 5,
            kActivityFish = 6,
            kActivityGather = 7,
            kActivityHeal = 8,
            kActivityMate = 9,
            kActivityRest = 10,
            kActivitySendBaby = 11,
            kActivityWalk = 12,
            kActivityGetToolAttack = 13,
            kActivityGetToolFish = 14,
            kActivityGetToolGather = 15,
            kActivityGetToolRecruit = 16,
            kActivityGiveGift = 17,
            kActivityFeedBaby = 18,
            kActivityStealBaby = 19,
        };
        typedef SP::cTribeDisplayStrategy_cTargetedNPCEffectInfo cTargetedNPCEffectInfo;
        class cSpearInstance
        {
        public:
            cSpearInstance();
            int mLifetime;  // 0x0
        };
        typedef SP::cTribeDisplayStrategy_cCitizenUIData cCitizenUIData;
        cTribeDisplayStrategy(const SP::cTribeDisplayStrategy *);
        cTribeDisplayStrategy(SP::cTribeModeStrategy *);
        virtual ~cTribeDisplayStrategy();
        void DrawLayer(unsigned int, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        void ShowTribeUI(bool8);
        void SetGlobalUIVisibility(bool8);
        void SetHybridUIVisibility(bool8);
        bool8 IsUIVisible();
        void SetInstancesVisible(bool8);
        void MakeTribeIcon(SP::cTribe *);
        void NoteTribeMemberAdded(SP::cSPCreatureCitizen *);
        void NoteTribeMemberDestroyed(SP::cSPCreatureCitizen *);
        void SetNestIcon(SP::cNest *, bool8);
        void SetResourceIcon(unsigned int, cSPVector3, unsigned int, bool8);
        void SetMinimapCenter(cSPVector3);
        void UpdateTribeMinimapLocation(SP::cTribe *);
        void UpdateMinimap();
        void UpdateIdentityColors();
        void ShowTimeline(bool8);
        void SendSelectMessage(SP::cSPCreatureCitizen *, unsigned int);
        void MaintainSelectionState(SP::cSPCreatureCitizen *);
        void SetPosseActivity(SP::cSPCreatureCitizen *, SP::cTribeDisplayStrategy::eTribeActivity);
        void SetCreaturePosseIcon(SP::cSPCreatureCitizen *);
        void SetPosseState(SP::cSPCreatureCitizen *, unsigned int);
        void Activate();
        void Deactivate();
        void UpdateSpears(unsigned int);
        void UpdateUI(unsigned int);
        SP::cInteractiveOrnament * GetBodySpear(bool8);
        void SetInstanceSpear(bool8, cSPTransform);
        int GetGroundSpear(bool8);
        bool8 SetGroundSpearTransform(bool8, unsigned int, const cSPTransform *, int);
        static const unsigned int kTribePosseThumbGUID;  // static const/member (value not captured)
        static const unsigned int kTribeThumbGroupID;  // static const/member (value not captured)
        rw::graphics::Raster * mPortrait;  // 0x3c
        void SetTribeUpgradeButtonVisibility(bool8);
        void ShowAssetDiscovery(SP::cTelemetryItem *);
        cSPUIGlobalUI * mpGlobalTribeUI;  // 0x40
        void MakeTribeIcons();
    private:
        void SetItemIconFromProfile(cSPUIPosseItem *, SP::cSPCreatureCitizen *);
        int mDebugAIPage;  // 0x44
        EA::AutoRefCount_cSPUIMinimapWin_ mpMiniMapWin;  // 0x48
        EA::AutoRefCount_SP__cPosseSet_ mpPosse;  // 0x4c
        SP::cTribeModeStrategy * mpMode;  // 0x50
        EA::UTFWin::Image * mPortraitImage;  // 0x54
        bool8 mbPortraitTaken;  // 0x58
        bool8 mbCamButtonDown;  // 0x59
        EA::ResourceMan::Key mPortraitKey;  // 0x5c
        eastl::map_EA__AutoRefCount_SP__cSPCreatureCitizen__SP__cTribeDisplayStrategy__cCitizenUIData_eastl__less_EA__AutoRefCount_SP__cSPCreatureCitizen____eastl__allocator_ mCitizenPosseMap;  // 0x68
        EA::AutoRefCount_SP__cSPUINewProgressBar_ mpProgressBar;  // 0x84
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpTribeIdColorEffect;  // 0x88
        static const unsigned int kMaxSpears;  // static const/member (value not captured)
        EA::AutoRefCount_SP__cInteractiveOrnament_ mPlayerSpearOrnaments[20];  // 0x8c  (was [80] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_SP__cInteractiveOrnament_)=4)
        EA::AutoRefCount_SP__cInteractiveOrnament_ mNPCSpearOrnaments[40];  // 0xdc
        static const unsigned int kMaxInstSpears;  // static const/member (value not captured)
        SP::cModelInstanceSet mInstSpearSet[2];  // 0x108  (was [176] in PDB dump: dim was bytes, sizeof(SP::cModelInstanceSet)=88)
        SP::cTribeDisplayStrategy::cSpearInstance mPlayerGroundSpears[40];  // 0x1b8  (was [160] in PDB dump: dim was bytes, sizeof(cSpearInstance)=4)
        SP::cTribeDisplayStrategy::cSpearInstance mNPCGroundSpears[40];  // 0x258  (was [160] in PDB dump: dim was bytes, sizeof(cSpearInstance)=4)
        EA::AutoRefCount_SP__cSPSwatch_ mSwatchPreview;  // 0x2f8
        EA::AutoRefCount_EA__UTFWin__IWindow_ mPreviewWinImage;  // 0x2fc
        EA::AutoRefCount_SP__cSPUIAssetDiscoveryManager_ mpAssetDiscoveryManager;  // 0x300
        eastl::vector_SP__cTribeDisplayStrategy__cTargetedNPCEffectInfo_eastl__sp_vector_allocator_ mTargetedNPCEffects;  // 0x304
        void UpdateTargetedNPCEffects();
        void UpdateTargetedTreeEffects();
        eastl::vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___ mTreeSourcePosMap;  // 0x314
        EA::AutoRefCount_cSPUIRolloverCivRelationship_ mpRelationshipRollover;  // 0x328
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cTribeDisplayStrategy) == 0x330, "SP::cTribeDisplayStrategy size mismatch vs pre-release PDB");
}
