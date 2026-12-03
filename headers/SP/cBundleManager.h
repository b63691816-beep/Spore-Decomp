#pragma once
#include "SP/eBundleType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cGameBundle; }
namespace SP { class cGameBundleContainer; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureBase; }
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cGameBundleGroundContainer_.h"
// Generated from App1.pdb TPI stream - type_index=0x203b8, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBundleManager : public SP::cGonzagoSubsystem
    {
    public:
        cBundleManager(const SP::cBundleManager *);
        cBundleManager();
        virtual ~cBundleManager();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void PreLoad();
        virtual void OnStartGame();
        virtual void OnQuitGame();
        bool8 AddItem(SP::cGameBundleContainer *, float, SP::eBundleType);
        void RemoveItem(SP::cGameBundleContainer *, SP::cGameBundle *);
        bool8 TransferOwnership(SP::cGameBundle *, SP::cGameBundleContainer *);
        void TransferOwnershipConvertAmount(SP::cGameBundle *, SP::cGameBundleContainer *);
        void AddAmount(float, SP::cGameBundleContainer *, SP::eBundleType);
        float RemoveAmount(float, SP::cGameBundleContainer *, SP::cGameBundle *);
        SP::cGameBundleContainer * GetGroundContainer();
        bool8 CanInteractWithBundle(const SP::cSPCreatureBase *, const SP::cGameBundle *);
    private:
        EA::AutoRefCount_SP__cGameBundleGroundContainer_ mpGroundContainer;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBundleManager) == 0x20, "SP::cBundleManager size mismatch vs pre-release PDB");
}
