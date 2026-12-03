#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class RecordInfo; }}
namespace SP { class cICOMSerializer; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/ResourceMan/Database.h"
#include "SP/cIObjectDatabase.h"
#include "EA/AutoRefCount_EA__ResourceMan__Database_.h"
#include "EA/AutoRefCount_SP__cICOMSerializer_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x27562, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cObjectDatabase : public SP::cIObjectDatabase, public EA::ResourceMan::Database, public EA::RefCountVTemplate_int_
    {
    public:
        cObjectDatabase(const SP::cObjectDatabase *);
        cObjectDatabase(EA::ResourceMan::Database *);
        virtual ~cObjectDatabase();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::ResourceMan::Database * AsDatabase();
        virtual SP::cICOMSerializer * GetCOMSerializer();
        virtual bool8 OpenIStream(const EA::ResourceMan::Key *, SP::cIObjectDatabaseIStream * *);
        virtual bool8 CloseIStream(SP::cIObjectDatabaseIStream *);
        virtual bool8 LoadClassObjects(unsigned int);
        virtual bool8 OpenOStream(const EA::ResourceMan::Key *, SP::cIObjectDatabaseOStream * *, bool8);
        virtual bool8 CloseOStream(SP::cIObjectDatabaseOStream *);
        virtual bool8 SaveClassObjects();
        virtual bool8 HasKey(const EA::ResourceMan::Key *);
        virtual float GetPercentageCompletion();
        virtual void SetPercentageCompletion(float);
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual bool8 Open(int, int, bool8);
        virtual bool8 Open(bool8, bool8);
        virtual bool8 Close();
        virtual unsigned int GetDatabaseType();
        virtual void Lock(bool8);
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
    protected:
        bool8 isOpen();
        EA::AutoRefCount_EA__ResourceMan__Database_ mpDatabase;  // 0x18
        EA::AutoRefCount_SP__cICOMSerializer_ mpCOMSerializer;  // 0x1c
        float mfPercentageCompletion0To100;  // 0x20
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cObjectDatabase) == 0x24, "SP::cObjectDatabase size mismatch vs pre-release PDB");
}
