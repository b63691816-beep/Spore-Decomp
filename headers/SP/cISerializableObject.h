#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1435, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISerializableObject : public EA::COM::IUnknown32
    {
    public:
        enum __unnamed {
            kInvalidClassId = 0,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *) = 0;
        virtual bool8 Read(SP::cIObjectDatabaseIStream *) = 0;
        virtual bool8 WriteSerializableObjectCheck() = 0;
        virtual EA::COM::ClassId GetClassId() = 0;
        cISerializableObject(const SP::cISerializableObject *);
        cISerializableObject();
        virtual ~cISerializableObject();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cISerializableObject) == 0x4, "SP::cISerializableObject size mismatch vs pre-release PDB");
}
