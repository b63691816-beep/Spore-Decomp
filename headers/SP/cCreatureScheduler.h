#pragma once
#include "SP/eCreatureSchedulerVerb.h"
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cTribe; }
#include "eastl/equal_to_unsigned_int_.h"
#include "SP/cCreatureScheduler_cActivity.h"
#include "eastl/hash_map_unsigned_int_eastl__multimap_enum_SP__eCreatureSchedulerVerb_SP__cCreatureSchedul_a49b4741.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/less_enum_SP__eCreatureSchedulerVerb_.h"
// Generated from App1.pdb TPI stream - type_index=0x20ab2, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    #include "eastl/multimap_enum_SP__eCreatureSchedulerVerb_SP__cCreatureScheduler__cActivity_eastl__less_enu_43732cc3.h"
class cCreatureScheduler
    {
    public:
        typedef SP::cCreatureScheduler_cActivity cActivity;
        static SP::cCreatureScheduler * Instance();
        cCreatureScheduler(const SP::cCreatureScheduler *);
        cCreatureScheduler();
        ~cCreatureScheduler();
        void Init();
        bool8 IsValidActivity(SP::cTribe *, SP::eCreatureSchedulerVerb, float *);
        bool8 IsValidActivity(SP::cSPCreatureCitizen *, SP::eCreatureSchedulerVerb, float *);
        bool8 IsValidActivity(SP::cSPCreatureAnimal *, SP::eCreatureSchedulerVerb, float *);
        eastl::hash_map_unsigned_int_eastl__multimap_enum_SP__eCreatureSchedulerVerb_SP__cCreatureScheduler__cActivity_eastl__less_enum_SP__eCreatureSchedulerVerb__eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mAnimalSchedules;  // 0x0
        eastl::hash_map_unsigned_int_eastl__multimap_enum_SP__eCreatureSchedulerVerb_SP__cCreatureScheduler__cActivity_eastl__less_enum_SP__eCreatureSchedulerVerb__eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mTribeSchedules;  // 0x20
    private:
        bool8 mbInitialized;  // 0x40
        static SP::cCreatureScheduler * sInstance;  // static const/member (value not captured)
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cCreatureScheduler) == 0x44, "SP::cCreatureScheduler size mismatch vs pre-release PDB");
}
