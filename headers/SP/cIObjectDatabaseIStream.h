#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { class Variant; }
namespace SP { class cIObjectDatabase; }
namespace SP { class cISerializableObject; }
#include "EA/COM/IUnknown32.h"
// Generated from App1.pdb TPI stream - type_index=0x1460, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIObjectDatabaseIStream : public EA::COM::IUnknown32
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual bool8 Open(SP::cIObjectDatabase *, const EA::ResourceMan::Key *) = 0;
        virtual bool8 Close() = 0;
        virtual bool8 IsOpen() = 0;
        virtual bool8 IsGood() = 0;
        virtual EA::ResourceMan::Record * GetRecord() = 0;
        virtual SP::cIObjectDatabase * GetDatabase() = 0;
        virtual bool8 ReadSerializableObject(EA::COM::InterfaceId, void * *, bool8) = 0;
        virtual bool8 ReadSerializableObject(SP::cISerializableObject * *, bool8) = 0;
        virtual bool8 ReadVariant(EA::Variant *) = 0;
        virtual bool8 ReadRawData(void *, unsigned int) = 0;
        virtual bool8 ReadProperty(unsigned int, EA::Variant *) = 0;
        virtual unsigned int GetGameSerializationVersion() = 0;
        virtual void SetGameSerializationVersion(unsigned int) = 0;
        cIObjectDatabaseIStream(const SP::cIObjectDatabaseIStream *);
        cIObjectDatabaseIStream();
        virtual ~cIObjectDatabaseIStream();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIObjectDatabaseIStream) == 0x4, "SP::cIObjectDatabaseIStream size mismatch vs pre-release PDB");
}
