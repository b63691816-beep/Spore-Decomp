#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class RecordInfo; }}
namespace SP { class cIResourceCache; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/ResourceMan/Database.h"
#include "EA/AutoRefCount_EA__ResourceMan__Database_.h"
#include "EA/AutoRefCount_SP__cIResourceCache_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4375a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}

namespace SP {
    class cCacheDatabase : public EA::ResourceMan::Database
    {
    public:
        enum __unnamed {
            kDatabaseType = 77126081,
        };
        cCacheDatabase(const SP::cCacheDatabase *);
        cCacheDatabase(EA::ResourceMan::Database *, SP::cIResourceCache *);
        virtual ~cCacheDatabase();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual unsigned int GetDatabaseType();
        virtual void Lock(bool8);
        virtual bool8 Open(int, int, bool8);
        virtual bool8 Close();
        virtual int GetAccessFlags();
        virtual bool8 Flush();
        virtual const wchar_t * GetLocation();
        virtual bool8 SetLocation(const wchar_t *);
        virtual unsigned int GetKeyList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, EA::ResourceMan::KeyFilter *);
        virtual bool8 OpenRecord(const EA::ResourceMan::Key *, EA::ResourceMan::Record * *, int, int, int, EA::ResourceMan::RecordInfo *);
        virtual unsigned int GetOpenCount(const EA::ResourceMan::Key *);
        virtual bool8 CloseRecord(EA::ResourceMan::Record *);
        virtual bool8 DeleteRecord(const EA::ResourceMan::Key *);
        virtual bool8 Attach(bool8, EA::ResourceMan::Manager *, bool8);
        virtual EA::Allocator::ICoreAllocator * GetAllocator();
        SP::cIResourceCache * GetCache();
    private:
        EA::AutoRefCount_EA__ResourceMan__Database_ mpDatabase;  // 0xc
        EA::AutoRefCount_SP__cIResourceCache_ mCache;  // 0x10
        EA::ResourceMan::Manager * mpManager;  // 0x14
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCacheDatabase) == 0x18, "SP::cCacheDatabase size mismatch vs pre-release PDB");
}
