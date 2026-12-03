#pragma once
#include "SP/cHappinessManager__DEPRECATED_eHappinessModType.h"
#include "SP/cHappinessManager__DEPRECATED_eHappinessModerators.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cHappinessManager__DEPRECATED_cHappinessMod.h"
#include "SP/cHappinessManager__DEPRECATED_cHappinessEvent.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGameData.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/deque_float_eastl__allocator_64_.h"
// Generated from App1.pdb TPI stream - type_index=0x31b32, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

    #include "eastl/vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_.h"
#include "eastl/vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_.h"
namespace SP {
class cHappinessManager__DEPRECATED : public SP::cGameData
    {
    private:
        EA::AutoRefCount_SP__cTribe_ mpTribe;  // 0x2c
        eastl::basic_string_wchar_t_eastl__allocator_ mStatusString;  // 0x30
        float mfAverageHappiness;  // 0x40
        float mfPartyHappiness;  // 0x44
        SP::cGonzagoTimer mHappinessTimer;  // 0x48
        eastl::deque_float_eastl__allocator_64_ mHappinessReadings;  // 0x68
        int mNumHappinessReadings;  // 0x94
        eastl::vector_SP__cHappinessManager__DEPRECATED__cHappinessMod_eastl__sp_vector_allocator_ mHappinessModerators;  // 0x98
        eastl::vector_enum_SP__cHappinessManager__DEPRECATED__eHappinessModerators_eastl__sp_vector_allocator_ mHappinessModHandles;  // 0xa8
    public:
        typedef SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators eHappinessModerators;
        static const eHappinessModerators kNumHappinessMods = SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::kNumHappinessMods;
        typedef SP::cHappinessManager__DEPRECATED_eHappinessModType_Scope::eHappinessModType eHappinessModType;
        static const eHappinessModType kModEvent = SP::cHappinessManager__DEPRECATED_eHappinessModType_Scope::kModEvent;
        static const eHappinessModType kModConstant = SP::cHappinessManager__DEPRECATED_eHappinessModType_Scope::kModConstant;
        typedef SP::cHappinessManager__DEPRECATED_cHappinessMod cHappinessMod;
        typedef SP::cHappinessManager__DEPRECATED_cHappinessEvent cHappinessEvent;
        cHappinessManager__DEPRECATED(const SP::cHappinessManager__DEPRECATED *);
        cHappinessManager__DEPRECATED();
        virtual ~cHappinessManager__DEPRECATED();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cHappinessManager__DEPRECATED) == 0xb8, "SP::cHappinessManager__DEPRECATED size mismatch vs pre-release PDB");
}
