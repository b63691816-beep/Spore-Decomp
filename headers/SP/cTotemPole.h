#pragma once
#include "cSPBoundingBox.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cMWModel; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPColorRGB_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0xea63, size=0xe8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTotemPole : public SP::cGameData, public SP::cSpatialObject
    {
    public:
        cTotemPole(const SP::cTotemPole *);
        cTotemPole();
        virtual ~cTotemPole();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 PostDataLoad(unsigned int);
        static SP::cDataSerializerGeneric smDataSerializerListcTotemPole_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 LoadModel(SP::cIModelWorld *);
        virtual void UnloadModel();
        virtual void SetLocalExtents(const cSPBoundingBox *);
        void AddSegment(unsigned int, const cSPColorRGB *);
        void SetTotalPossibleSegments(unsigned int);
        SP::cMWModel * CreateModelForSegment(unsigned int);
        void SetIsVisible(bool8);
        bool8 GetIsVisible();
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mModels;  // 0xb0
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mSegments;  // 0xc0
        eastl::vector_cSPColorRGB_eastl__sp_vector_allocator_ mSegmentColors;  // 0xd0
        unsigned int mTotalPossibleSegments;  // 0xe0
        bool8 mbIsVisible;  // 0xe4
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTotemPole) == 0xe8, "SP::cTotemPole size mismatch vs pre-release PDB");
}
