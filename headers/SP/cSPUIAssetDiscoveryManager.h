#pragma once
#include "SP/cGonzagoTimer.h"
namespace SP { class cTelemetryItem; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_SP__cSPUIAssetDiscoveryCard_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64_.h"
#include "eastl/queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPU_af954217.h"
// Generated from App1.pdb TPI stream - type_index=0x1a8f5, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPUIAnimator;

namespace SP {
    class cSPUIAssetDiscoveryManager : public EA::RefCountTemplate_int_, public EA::Messaging::IHandlerRC
    {
    public:
        enum eAssetDiscoveryState {
            kStateNothingToShow = 0,
            kStateShowCard = 1,
            kStateScaleBack = 2,
            kStateSpinCard = 3,
            kStateWaitCard = 4,
            kStateHideCard = 5,
        };
        cSPUIAssetDiscoveryManager(const SP::cSPUIAssetDiscoveryManager *);
        cSPUIAssetDiscoveryManager();
        virtual ~cSPUIAssetDiscoveryManager();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        void Init();
        void Shutdown();
        void Update(unsigned int);
        void ShowAssetCard(SP::cTelemetryItem *);
    private:
        void ReloadTuning();
        eastl::queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64___ mAssetDiscoveryCards;  // 0xc
        EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_ mpDisplayedAssetCard;  // 0x38
        SP::cGonzagoTimer mTimer;  // 0x40
        SP::cSPUIAssetDiscoveryManager::eAssetDiscoveryState mAssetDiscoveryState;  // 0x60
        cSPUIAnimator * mpAnimator;  // 0x64
        float mTimeStart;  // 0x68
        float mTimeScaleBack;  // 0x6c
        float mTimeRotate;  // 0x70
        float mTime;  // 0x74
        float mTimeStop;  // 0x78
        uint64 mTimeStartMS;  // 0x80
        uint64 mTimeScaleBackMS;  // 0x88
        uint64 mTimeRotateMS;  // 0x90
        uint64 mTimeMS;  // 0x98
        uint64 mTimeStopMS;  // 0xa0
        float mScaleToInflateTo;  // 0xa8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetDiscoveryManager) == 0xb0, "SP::cSPUIAssetDiscoveryManager size mismatch vs pre-release PDB");
}
