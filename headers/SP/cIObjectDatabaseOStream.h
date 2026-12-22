#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { class Variant; }
namespace SP { class cIObjectDatabase; }
namespace SP { class cISerializableObject; }
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x15c7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIObjectDatabaseOStream : public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual bool8 Open(SP::cIObjectDatabase *, const EA::ResourceMan::Key *, bool8) = 0;
        virtual bool8 Close() = 0;
        virtual bool8 IsOpen() = 0;
        virtual bool8 IsGood() = 0;
        virtual EA::ResourceMan::Record * GetRecord() = 0;
        virtual SP::cIObjectDatabase * GetDatabase() = 0;
        virtual bool8 WriteSerializableObject(const EA::COM::IUnknown32 *) = 0;
        virtual bool8 WriteSerializableObject(const SP::cISerializableObject *) = 0;
        virtual bool8 WriteVariant(const EA::Variant *) = 0;
        virtual bool8 WriteRawData(const void *, unsigned int) = 0;
        virtual bool8 WriteProperty(unsigned int, const EA::Variant *) = 0;
        cIObjectDatabaseOStream(const SP::cIObjectDatabaseOStream *);
        cIObjectDatabaseOStream();
        virtual ~cIObjectDatabaseOStream();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIObjectDatabaseOStream) == 0x4, "SP::cIObjectDatabaseOStream size mismatch vs pre-release PDB");
}
