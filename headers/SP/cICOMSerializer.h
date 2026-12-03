#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cIObjectDatabase; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cISerializableObject; }
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x14e8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cICOMSerializer : public EA::COM::IUnknown32
    {
    public:
        enum eVersion {
            kCurrentVersion = 1,
        };
        enum eMode {
            kUndefined = 0,
            kRead = 1,
            kWrite = 2,
        };
        enum eDataIDs {
            kRecordGroupID_Default = 24761092,
            kRecordInstanceID_Default = 0,
            kRecordTypeID_Classes = 24761104,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual bool8 Open(SP::cIObjectDatabase *, int) = 0;
        virtual bool8 Close() = 0;
        virtual int GetMode() = 0;
        virtual bool8 LoadClassObjects(unsigned int) = 0;
        virtual bool8 SaveClassObjects() = 0;
        virtual bool8 WriteSerializableObject(SP::cIObjectDatabaseOStream *, const SP::cISerializableObject *) = 0;
        virtual bool8 ReadSerializableObject(SP::cIObjectDatabaseIStream *, SP::cISerializableObject * *, bool8) = 0;
        cICOMSerializer(const SP::cICOMSerializer *);
        cICOMSerializer();
        virtual ~cICOMSerializer();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cICOMSerializer) == 0x4, "SP::cICOMSerializer size mismatch vs pre-release PDB");
}
