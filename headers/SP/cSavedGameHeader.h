#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eGameMode.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cISerializableObject.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x8511, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGameMode;
}
class tm;

namespace SP {
    class cSavedGameHeader : public SP::cISerializableObject, private EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        static SP::cDataSerializerGeneric smDataSerializerListcSavedGameHeader[0];  // static const/member (value not captured)
        virtual ~cSavedGameHeader();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        virtual EA::COM::ClassId GetClassId();
        unsigned int mFileVersionMajor;  // 0xc
        unsigned int mFileVersionMinor;  // 0x10
        eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ mObjectCountMap;  // 0x14
        tm mTimeStamp;  // 0x30
        SP::eGameMode mGameMode;  // 0x54
        cSavedGameHeader(const SP::cSavedGameHeader *);
        cSavedGameHeader();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSavedGameHeader) == 0x58, "SP::cSavedGameHeader size mismatch vs pre-release PDB");
}
