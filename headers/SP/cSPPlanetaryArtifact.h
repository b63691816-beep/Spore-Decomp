#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eInventoryItemType.h"
namespace SP { class cCombatant; }
#include "SP/cMovableDestructibleOrnament.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1ff91, size=0x540
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eInventoryItemType;
}

namespace SP {
    class cSPPlanetaryArtifact : public SP::cMovableDestructibleOrnament
    {
    public:
        cSPPlanetaryArtifact(const SP::cSPPlanetaryArtifact *);
        cSPPlanetaryArtifact();
        virtual ~cSPPlanetaryArtifact();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual void Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        unsigned int mChargeCount;  // 0x510
        EA::AutoRefCount_SP__cPropertyList_ mPropertyList;  // 0x514
        void Set(const SP::eInventoryItemType, const EA::ResourceMan::Key *, const int, bool8);
        SP::eInventoryItemType GetItemType();
        EA::ResourceMan::Key GetItemID();
        float GetNormalScale();
        float GetPlumpScale();
        void SetPlumpScale(float);
        float GetCollectionScale();
        void SetCollectionScale(float);
        bool8 GetMoved();
        void SetMoved(bool8);
        bool8 IsRare();
        bool8 CanAbduct();
        void SetAbductable(bool8);
        unsigned int mLootDropTimeS;  // 0x518
    protected:
        float mPlumpScale;  // 0x51c
        float mNormalScale;  // 0x520
        EA::ResourceMan::Key mItemID;  // 0x524
        SP::eInventoryItemType mItemType;  // 0x530
        bool8 mHasMoved;  // 0x534
        bool8 mAbductable;  // 0x535
        float mCollectionScale;  // 0x538
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlanetaryArtifact) == 0x540, "SP::cSPPlanetaryArtifact size mismatch vs pre-release PDB");
}
