#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cCombatant; }
#include "SP/cMovableDestructibleOrnament.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12e3a, size=0x530
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPToolObject : public SP::cMovableDestructibleOrnament
    {
    public:
        cSPToolObject(const SP::cSPToolObject *);
        cSPToolObject();
        virtual ~cSPToolObject();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        void SetModelID(unsigned int);
        void SetPropID(unsigned int);
        unsigned int GetPropID();
        virtual EA::ResourceMan::Key * GetModelKey();
        virtual void SetOrientation(const cSPQuaternion *);
        bool8 AttackInProgress();
        int mAttackerUFOCount;  // 0x510
        int mDefenderUFOCount;  // 0x514
    private:
        EA::ResourceMan::Key mToolObjectModelKey;  // 0x518
        unsigned int mPropID;  // 0x524
        uint64 mLastAttackTimeMS;  // 0x528
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPToolObject) == 0x530, "SP::cSPToolObject size mismatch vs pre-release PDB");
}
