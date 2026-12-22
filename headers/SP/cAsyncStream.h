#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/IO/MemoryStream.h"
#include "EA/ResourceMan/Key.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Factory; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cJob; }
#include "EA/COM/IUnknown32.h"
#include "EA/ResourceMan/Record.h"
#include "EA/AutoRefCount_EA__ResourceMan__Database_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
// Generated from App1.pdb TPI stream - type_index=0x31c51, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class MemoryStream;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cAsyncStream : public EA::COM::IUnknown32, public EA::ResourceMan::Record
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static bool8 SaveResource(EA::ResourceMan::Resource *, EA::ResourceMan::Database *, EA::ResourceMan::Factory *, const EA::ResourceMan::Key *);
        static void InitSystem();
        static void ShutdownSystem();
        static void SerializeJob(SP::cJob *);
        static void FlushAll();
        cAsyncStream(const SP::cAsyncStream *);
        cAsyncStream();
        cAsyncStream(EA::ResourceMan::Resource *, EA::ResourceMan::Database *, const EA::ResourceMan::Key *);
        virtual ~cAsyncStream();
        void Abort();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual const EA::ResourceMan::Key * GetKey();
        virtual void SetKey(const EA::ResourceMan::Key *);
        virtual EA::IO::IStream * GetStream();
        virtual EA::ResourceMan::Database * GetDatabase();
        virtual bool8 RecordClose();
        virtual bool8 RecordOpen();
    private:
        EA::AutoRefCount_EA__ResourceMan__Resource_ mResource;  // 0xc
        EA::ResourceMan::Key mKey;  // 0x10
        EA::AutoRefCount_EA__ResourceMan__Database_ mDatabase;  // 0x1c
        EA::IO::MemoryStream mMemoryStream;  // 0x20
        unsigned int mOpenCount;  // 0x44
        bool8 AsyncStreamWrite(SP::cJob *);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAsyncStream) == 0x48, "SP::cAsyncStream size mismatch vs pre-release PDB");
}
