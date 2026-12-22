#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class RecordInfo; }}
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/Allocator/ZoneObject.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2588, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Database : public EA::Allocator::ZoneObject, private EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            Database(const EA::ResourceMan::Database *);
            Database();
            virtual ~Database();
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual unsigned int GetDatabaseType() = 0;
            virtual int AddRef();
            virtual int Release();
            virtual int GetRefCount();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual void Lock(bool8) = 0;
            virtual bool8 Open(int, int, bool8) = 0;
            virtual bool8 Close() = 0;
            virtual int GetAccessFlags() = 0;
            virtual bool8 Flush() = 0;
            virtual const wchar_t * GetLocation() = 0;
            virtual bool8 SetLocation(const wchar_t *) = 0;
            virtual unsigned int GetKeyList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, EA::ResourceMan::KeyFilter *) = 0;
            virtual bool8 OpenRecord(const EA::ResourceMan::Key *, EA::ResourceMan::Record * *, int, int, int, EA::ResourceMan::RecordInfo *) = 0;
            virtual unsigned int GetOpenCount(const EA::ResourceMan::Key *) = 0;
            virtual bool8 CloseRecord(EA::ResourceMan::Record *) = 0;
            virtual bool8 DeleteRecord(const EA::ResourceMan::Key *) = 0;
            virtual bool8 Attach(bool8, EA::ResourceMan::Manager *, bool8) = 0;
            virtual EA::Allocator::ICoreAllocator * GetAllocator() = 0;
        protected:
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Database) == 0xc, "EA::ResourceMan::Database size mismatch vs pre-release PDB");
    }
}
