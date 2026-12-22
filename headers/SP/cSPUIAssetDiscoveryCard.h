#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cTelemetryItem; }
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_SP__cSPAssetData_.h"
#include "EA/AutoRefCount_SP__cSPUIAssetView_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a9af, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIAssetDiscoveryCard : public EA::RefCountVTemplate_int_
    {
    public:
        enum eCommandIDs {
            kAssetDiscoveryRoot = -1263662819,
        };
        enum eAnimationType {
            kMoveAnimation = 0,
        };
        cSPUIAssetDiscoveryCard(const SP::cSPUIAssetDiscoveryCard *);
        cSPUIAssetDiscoveryCard();
        virtual ~cSPUIAssetDiscoveryCard();
        void Init(SP::cTelemetryItem *);
        void Shutdown();
        void SetVisibility(bool8);
        EA::UTFWin::IWindow * GetRootWindow();
        EA::UTFWin::IWindow * GetParentWindow();
    private:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x8
        EA::AutoRefCount_SP__cSPAssetData_ mAssetData;  // 0xc
        EA::AutoRefCount_SP__cSPUIAssetView_ mAssetView;  // 0x10
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpParentWin;  // 0x14
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIAssetDiscoveryCard) == 0x18, "SP::cSPUIAssetDiscoveryCard size mismatch vs pre-release PDB");
}
