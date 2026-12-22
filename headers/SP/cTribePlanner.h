#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cTribe; }
namespace SP { class cTribePlanData; }
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator___.h"
#include "eastl/vector_SP__cTribePlanData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocato_af51cc46.h"
#include "eastl/vector_map_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator__eastl_d0c7c377.h"
// Generated from App1.pdb TPI stream - type_index=0x286a8, size=0x74
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBehaviorTreeData;
}

namespace SP {
    class cTribePlanner : public SP::cGonzagoSimulator
    {
    public:
        cTribePlanner(const SP::cTribePlanner *);
        cTribePlanner();
        virtual ~cTribePlanner();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        void Init(SP::cTribe *, bool8);
        void Shutdown();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        virtual void OnTick(uint64);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        SP::cTribe * GetTribe();
        SP::cTribePlanData * GetPlanData(unsigned int, unsigned int);
        SP::cBehaviorTreeData * mpBehaviorTreeData;  // 0x10
        eastl::vector_map_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__vector_SP__cTribePlanData_eastl__sp_vector_allocator____eastl__allocator___ mTribePlanDatas;  // 0x14
        spstl::sp_fixed_vector<float,12> mTimeBetweenPlanExecutionByType;  // 0x28
    private:
        EA::AutoRefCount_SP__cTribe_ mpTribe;  // 0x6c
        float mAccumulatedDeltaTime;  // 0x70
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribePlanner) == 0x74, "SP::cTribePlanner size mismatch vs pre-release PDB");
}
