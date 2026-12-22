#pragma once
#include "cSPBoundingBox.h"
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
namespace SP { class cTribe; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cHitSphere_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xea23, size=0x1d8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cTribeHut : public SP::cGameData, public SP::cSpatialObject, public SP::cInteractionTarget, public SP::cCombatant
    {
    public:
        cTribeHut(const SP::cTribeHut *);
        cTribeHut();
        virtual ~cTribeHut();
        static const unsigned int kPropertyHutStyleListNames;  // static const/member (value not captured)
        static const unsigned int kPropertyHutStyleListLevel1;  // static const/member (value not captured)
        static const unsigned int kPropertyHutStyleListLevel2;  // static const/member (value not captured)
        static const unsigned int kPropertyHutStyleListLevel3;  // static const/member (value not captured)
        static const unsigned int kHutStyleListID;  // static const/member (value not captured)
        static const unsigned int kHutStyleGroupID;  // static const/member (value not captured)
        EA::ResourceMan::Key mDestructModelLo;  // 0x160
        EA::ResourceMan::Key mDestructModelMd;  // 0x16c
        EA::ResourceMan::Key mDestructModelHi;  // 0x178
        EA::ResourceMan::Key mUndamagedModel;  // 0x184
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual void SetLocalExtents(const cSPBoundingBox *);
        virtual void NoteTerrainChange();
        virtual void Shutdown();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual void Repair(bool8);
        int GetRepairCost();
        void SignalRepair(bool8);
        bool8 IsBeingRepaired();
        virtual cSPVector3 GetFacing();
        virtual void SetOrientation(const cSPQuaternion *);
        virtual void SetPosition(const cSPVector3 *);
        virtual unsigned int GetID();
        virtual void SetID(unsigned int);
        const cSPVector3 GetPointInFrontOfDoor();
        virtual void SetTribe(SP::cTribe *);
        virtual SP::cTribe * GetTribe();
        virtual const SP::cTribe * GetTribe() const;
        virtual bool8 GetIsPlayerOwned();
        void SetMaxHealthPoints(float);
        void RefreshModelProps();
        bool8 mbMatingInHut;  // 0x190
        bool8 mbSleeping;  // 0x191
        unsigned int mDrumSoundID;  // 0x194
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual void Update(unsigned int);
        uint64 GetLastHealthUpdate();
        void StartPopTimer();
        uint64 GetPopTimer();
        bool8 IsStartPop();
        void SetStartPop(bool8);
        bool8 IsEndPop();
        void SetEndPop(bool8);
    private:
        bool8 mStartPop;  // 0x198
        bool8 mEndPop;  // 0x199
        float mPreviousHealth;  // 0x19c
        uint64 mLastHealthUpdate;  // 0x1a0
        static unsigned int GetNextHutID();
        static unsigned int sCurrentHutID;  // static const/member (value not captured)
        unsigned int mID;  // 0x1a8
        EA::AutoRefCount_SP__cTribe_ mpTribe;  // 0x1ac
        EA::AutoRefCount_SP__cHitSphere_ mpHitSphere;  // 0x1b0
        int mNumRepairing;  // 0x1b4
        SP::cGonzagoTimer mPopTimer;  // 0x1b8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeHut) == 0x1d8, "SP::cTribeHut size mismatch vs pre-release PDB");
}
