#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cNounConstructionData.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cNounDefinition; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cGameplayMarker_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1488b, size=0x1ac
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNounConstructionData;
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cGameplayMarker : public SP::cGameData, public SP::cSpatialObject
    {
    public:
        enum __unnamed {
            kMaxTriggers = 8,
        };
        cGameplayMarker(const SP::cGameplayMarker *);
        cGameplayMarker();
        virtual ~cGameplayMarker();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual void SetPosition(const cSPVector3 *);
        virtual void SetOrientation(const cSPQuaternion *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        virtual bool8 InitFromDefinition(SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *);
        virtual void Shutdown();
        unsigned int mType;  // 0xb0
        unsigned int mId;  // 0xb4
        unsigned int mDefinitionId;  // 0xb8
        SP::cNounConstructionData mNounData;  // 0xbc
        EA::AutoRefCount_SP__cGameplayMarker_ mpNextMarker;  // 0x144
        EA::AutoRefCount_SP__cGameplayMarker_ mpHeadMarker;  // 0x148
        EA::AutoRefCount_SP__cGameData_ mpAssociatedNoun;  // 0x14c
        cSPVector3 mNounPosition;  // 0x150
        cSPQuaternion mNounOrientation;  // 0x15c
        bool8 mbNounRemoved;  // 0x16c
        spstl::sp_fixed_vector<unsigned int,8> mTriggerIds;  // 0x170
        bool8 mbUseNounDefinitionTriggers;  // 0x1a4
        unsigned int mCreatedByRule;  // 0x1a8
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameplayMarker) == 0x1ac, "SP::cGameplayMarker size mismatch vs pre-release PDB");
}
