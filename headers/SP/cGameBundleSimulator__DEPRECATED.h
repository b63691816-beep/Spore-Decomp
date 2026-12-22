#pragma once
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_.h"
// Generated from App1.pdb TPI stream - type_index=0x31b0c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameBundleSimulator__DEPRECATED : public SP::cGonzagoSimulatorSingletonT_SP__cGameBundleSimulator__DEPRECATED_
    {
    public:
        cGameBundleSimulator__DEPRECATED(const SP::cGameBundleSimulator__DEPRECATED *);
        cGameBundleSimulator__DEPRECATED();
        virtual ~cGameBundleSimulator__DEPRECATED();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameBundleSimulator__DEPRECATED) == 0x10, "SP::cGameBundleSimulator__DEPRECATED size mismatch vs pre-release PDB");
}
