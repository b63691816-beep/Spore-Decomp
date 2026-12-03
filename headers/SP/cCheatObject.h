#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSpatialObject.h"
#include "EA/COM/AutoRefCount_SP__cGameData_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x282ec, size=0xc8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCheatObject : public SP::cGameData, public SP::cSpatialObject, public SP::cInteractionTarget
    {
    public:
        cCheatObject(const SP::cCheatObject *);
        cCheatObject();
        virtual ~cCheatObject();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        virtual void Shutdown();
        void Init();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        EA::COM::AutoRefCount_SP__cGameData_ mpDataObject;  // 0xc4
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCheatObject) == 0xc8, "SP::cCheatObject size mismatch vs pre-release PDB");
}
