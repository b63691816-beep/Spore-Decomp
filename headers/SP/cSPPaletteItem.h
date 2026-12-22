#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cCollectableItems; }
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x124af, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPPaletteItem : public EA::RefCountVTemplate_int_, public EA::COM::IUnknown32
    {
    public:
        enum eItemType {
            kBlock = -1562048109,
            kBlockAssembly = -908363877,
            kBlockPaint = -1122956763,
            kBlockPaintTheme = 399736208,
            kSkinPaintTheme = -555493208,
            kBakedModel = 108309287,
            kCatalogEntry = -505066693,
            kPlannerBuilding = -2117644868,
            kPlannerVehicle = -1946501036,
            kPlannerTurret = 21120554,
            kPlannerCivicObject = 1300642955,
            kPlannerCityStyle = 730357236,
            kPlannerHutStyle = 2070409618,
            kPlannerHutStyleNew = -348209728,
            kPlannerTribalTool = 264961318,
            kPlannerTribalToolNew = -1939432652,
            kPlannerOutfit = 1119849501,
            kPaintLikeThisTheme = -2146731640,
            kItemTypeUnknown = -1,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPPaletteItem(const SP::cSPPaletteItem *);
        cSPPaletteItem();
        virtual ~cSPPaletteItem();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        bool8 Init(const EA::ResourceMan::Key *, int, unsigned int);
        void Shutdown();
        SP::cSPPaletteItem::eItemType GetItemType();
        const EA::ResourceMan::Key * GetItemKey();
        const EA::ResourceMan::Key * GetThumbnailKey();
        bool8 IsUnlocked(SP::cCollectableItems *);
        bool8 IsLocked(SP::cCollectableItems *);
        bool8 IsNew(SP::cCollectableItems *);
        int GetPriority();
    private:
        EA::ResourceMan::Key mItemKey;  // 0xc
        EA::ResourceMan::Key mThumbnailKey;  // 0x18
        SP::cSPPaletteItem::eItemType mItemType;  // 0x24
        int mPriority;  // 0x28
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteItem) == 0x2c, "SP::cSPPaletteItem size mismatch vs pre-release PDB");
}
