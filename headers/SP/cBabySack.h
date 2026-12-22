#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureCitizen; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x155c6, size=0xcc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBabySack : public SP::cGameData, public SP::cSpatialObject, public SP::cInteractionTarget
    {
    public:
        cBabySack(const SP::cBabySack *);
        cBabySack();
        virtual ~cBabySack();
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual int AddRef();
        virtual int Release();
        virtual void SnapToGround();
        SP::cSPCreatureCitizen * GetContents();
        void Contain(SP::cSPCreatureCitizen *);
        void ReleaseContents();
        bool8 GetIsHighlighting();
    private:
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mpContents;  // 0xc4
        bool8 mIsHighlighting;  // 0xc8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBabySack) == 0xcc, "SP::cBabySack size mismatch vs pre-release PDB");
}
