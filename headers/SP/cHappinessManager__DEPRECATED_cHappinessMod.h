#pragma once
#include "eastl/vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_.h"
#include "SP/cHappinessManager__DEPRECATED_eHappinessModType.h"
#include "SP/cHappinessManager__DEPRECATED_eHappinessModerators.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "SP/cIObjectDatabaseIStream.h"
// Extracted from SP::cHappinessManager__DEPRECATED (nested class) to break circular include.
// SP/cHappinessManager__DEPRECATED.h includes an eastl container of this type before cHappinessManager__DEPRECATED is fully parsed.
// The `using cHappinessMod = SP::cHappinessManager__DEPRECATED_cHappinessMod;` alias in SP/cHappinessManager__DEPRECATED.h preserves the original nested-name spelling.
namespace SP {
    class cHappinessManager__DEPRECATED_cHappinessMod
    {
    public:
        float mTotalHappinessContribution;  // 0x0
        eastl::vector_SP__cHappinessManager__DEPRECATED__cHappinessEvent___eastl__sp_vector_allocator_ mEvents;  // 0x4
        float mCurrentResourceRatio;  // 0x14
        SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators mType;  // 0x18
        SP::cHappinessManager__DEPRECATED_eHappinessModType_Scope::eHappinessModType mModType;  // 0x1c
        float mDeltaHappiness;  // 0x20
        uint64 mDecayTime;  // 0x28
        float mResourceMinThreshold;  // 0x30
        float mResourceMaxThreshold;  // 0x34
        void Init(SP::cHappinessManager__DEPRECATED_eHappinessModerators_Scope::eHappinessModerators, SP::cHappinessManager__DEPRECATED_eHappinessModType_Scope::eHappinessModType, float, uint64, float, float);
        void CreateNewEvent();
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cHappinessManager__DEPRECATED_cHappinessMod(const SP::cHappinessManager__DEPRECATED_cHappinessMod *);
        cHappinessManager__DEPRECATED_cHappinessMod();
        ~cHappinessManager__DEPRECATED_cHappinessMod();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };
}
