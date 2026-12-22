#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace IO { class MemoryStream; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cTelemetryItem; }
namespace eastl { class list_SP__cTelemetryItem_eastl__allocator_; }
#include "SP/cISerializableObject.h"
#include "EA/AutoRefCount_EA__IO__MemoryStream_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_eastl__list_SP__cTelemetryItem_eastl__allocator__eastl__hash_unsigne_7e7e8846.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/list_SP__cTelemetryItem_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x18b32, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTelemetry : public EA::RefCountTemplate_int_, public SP::cISerializableObject
    {
    public:
        cTelemetry(const SP::cTelemetry *);
        cTelemetry();
        virtual ~cTelemetry();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 WriteSerializableObjectCheck();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Init();
        virtual bool8 Shutdown();
        void Flush(unsigned int);
        void Reset(unsigned int);
        void EnableFileDump(bool8);
        void NewSession();
        SP::cTelemetryItem * AddStat(unsigned int, unsigned int);
        SP::cTelemetryItem * IncrementStat(unsigned int, unsigned int, unsigned int);
        const eastl::list_SP__cTelemetryItem_eastl__allocator_ * GetItems(unsigned int);
        unsigned int GetItemCount();
        unsigned int GetSize();
        EA::IO::MemoryStream * GetStream();
        uint64 GetSession();
        void FileInject();
    private:
        void PrepareFlush(EA::IO::MemoryStream *, unsigned int);
        void FileDump();
        eastl::hash_map_unsigned_int_eastl__list_SP__cTelemetryItem_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mStats;  // 0xc
        uint64 mSession;  // 0x30
        bool8 mbFileDump;  // 0x38
        EA::AutoRefCount_EA__IO__MemoryStream_ mpStream;  // 0x3c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTelemetry) == 0x40, "SP::cTelemetry size mismatch vs pre-release PDB");
}
