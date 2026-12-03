#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cGameBundle; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGameBundleContainer.h"
#include "SP/cGameData.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x285d4, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameBundleGroundContainer : public SP::cGameData, public SP::cGameBundleContainer
    {
    public:
        cGameBundleGroundContainer(const SP::cGameBundleGroundContainer *);
        cGameBundleGroundContainer();
        virtual ~cGameBundleGroundContainer();
        virtual void Init(SP::cGameData *);
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual cSPVector3 GetBundlePosition(SP::cGameBundle *);
        virtual void OnAddItem(SP::cGameBundle *);
        virtual void OnRemoveItem();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameBundleGroundContainer) == 0x4c, "SP::cGameBundleGroundContainer size mismatch vs pre-release PDB");
}
