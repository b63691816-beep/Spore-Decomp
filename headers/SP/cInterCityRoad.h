#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/tInterCityRoadViewDescriptor.h"
namespace SP { class cCity; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x1c31d, size=0xe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tInterCityRoadViewDescriptor;
}

namespace SP {
    class cInterCityRoad : public SP::cGameData, public SP::cSpatialObject
    {
    public:
        enum eInterCityRoadType {
            kRoad = 0,
            kTradeRoute = 1,
        };
        cInterCityRoad(const SP::cInterCityRoad *);
        cInterCityRoad();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static SP::cDataSerializerGeneric smDataSerializerListcInterCityRoad_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 PostDataLoad(unsigned int);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(SP::cCity *, SP::cCity *, SP::cInterCityRoad::eInterCityRoadType);
        virtual void Shutdown();
        SP::cCity * GetCity1();
        SP::cCity * GetCity2();
        const eastl::vector_cSPVector3_eastl__sp_vector_allocator_ * GetPathData();
        SP::cInterCityRoad::eInterCityRoadType GetRoadType();
        cSPVector3 GetBeginPoint(bool8);
        void SetRoadWidth(float);
        float GetRoadWidth();
        SP::tInterCityRoadViewDescriptor mDescriptor;  // 0xb0
        bool8 mHasMoved;  // 0xc0
        void MakePathData();
        cSPColorRGB GetColor1();
        cSPColorRGB GetColor2();
    protected:
        EA::AutoRefCount_SP__cCity_ mpCity1;  // 0xc4
        EA::AutoRefCount_SP__cCity_ mpCity2;  // 0xc8
        SP::cInterCityRoad::eInterCityRoadType mRoadType;  // 0xcc
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPathData;  // 0xd0
        float mWidth;  // 0xe0
    public:
        virtual ~cInterCityRoad();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cInterCityRoad) == 0xe4, "SP::cInterCityRoad size mismatch vs pre-release PDB");
}
