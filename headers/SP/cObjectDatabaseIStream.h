#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { class Variant; }
namespace SP { class cIObjectDatabase; }
namespace SP { class cISerializableObject; }
#include "SP/cIObjectDatabaseIStream.h"
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
#include "EA/AutoRefCount_SP__cIObjectDatabase_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x42b0e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cObjectDatabaseIStream : public EA::RefCountVTemplate_int_, public SP::cIObjectDatabaseIStream
    {
    public:
        cObjectDatabaseIStream(const SP::cObjectDatabaseIStream *);
        cObjectDatabaseIStream();
        virtual ~cObjectDatabaseIStream();
        virtual bool8 Open(SP::cIObjectDatabase *, const EA::ResourceMan::Key *);
        virtual bool8 Close();
        virtual bool8 IsOpen();
        virtual bool8 IsGood();
        virtual EA::ResourceMan::Record * GetRecord();
        virtual SP::cIObjectDatabase * GetDatabase();
        virtual bool8 ReadSerializableObject(EA::COM::InterfaceId, void * *, bool8);
        virtual bool8 ReadSerializableObject(SP::cISerializableObject * *, bool8);
        virtual bool8 ReadVariant(EA::Variant *);
        virtual bool8 ReadRawData(void *, unsigned int);
        virtual bool8 ReadProperty(unsigned int, EA::Variant *);
        virtual bool8 Skip(const unsigned int);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual unsigned int GetGameSerializationVersion();
        virtual void SetGameSerializationVersion(unsigned int);
    protected:
        bool8 mbOK;  // 0xc
        unsigned int mVersion;  // 0x10
        EA::AutoRefCount_EA__ResourceMan__Record_ mpRecord;  // 0x14
        EA::AutoRefCount_SP__cIObjectDatabase_ mpDatabase;  // 0x18
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cObjectDatabaseIStream) == 0x1c, "SP::cObjectDatabaseIStream size mismatch vs pre-release PDB");
}
