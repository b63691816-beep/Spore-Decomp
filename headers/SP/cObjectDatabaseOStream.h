#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { class Variant; }
namespace SP { class cIObjectDatabase; }
namespace SP { class cISerializableObject; }
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
#include "EA/AutoRefCount_SP__cIObjectDatabase_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x42b27, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cObjectDatabaseOStream : public EA::RefCountVTemplate_int_, public SP::cIObjectDatabaseOStream
    {
    public:
        cObjectDatabaseOStream(const SP::cObjectDatabaseOStream *);
        cObjectDatabaseOStream();
        virtual ~cObjectDatabaseOStream();
        virtual bool8 Open(SP::cIObjectDatabase *, const EA::ResourceMan::Key *, bool8);
        virtual bool8 Close();
        virtual bool8 IsOpen();
        virtual bool8 IsGood();
        virtual EA::ResourceMan::Record * GetRecord();
        virtual SP::cIObjectDatabase * GetDatabase();
        virtual bool8 WriteSerializableObject(const EA::COM::IUnknown32 *);
        virtual bool8 WriteSerializableObject(const SP::cISerializableObject *);
        virtual bool8 WriteVariant(const EA::Variant *);
        virtual bool8 WriteRawData(const void *, unsigned int);
        virtual bool8 WriteProperty(unsigned int, const EA::Variant *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
    protected:
        EA::AutoRefCount_EA__ResourceMan__Record_ mpRecord;  // 0xc
        EA::AutoRefCount_SP__cIObjectDatabase_ mpDatabase;  // 0x10
        bool8 mbOK;  // 0x14
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cObjectDatabaseOStream) == 0x18, "SP::cObjectDatabaseOStream size mismatch vs pre-release PDB");
}
