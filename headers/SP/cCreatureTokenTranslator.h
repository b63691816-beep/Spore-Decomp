#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cGameTokenTranslator.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d609, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cSpeciesProfile;
}

namespace SP {
    class cCreatureTokenTranslator : public SP::cGameTokenTranslator
    {
    public:
        cCreatureTokenTranslator(const SP::cCreatureTokenTranslator *);
        cCreatureTokenTranslator();
        virtual ~cCreatureTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        void SetMissionInfo(int, int, const EA::ResourceMan::Key *, int);
        void SetNumeratorAndDemominator(int, int);
        void SetUnlockPoints(int);
        void SetPartDescription(const wchar_t *);
        void SetProfiles(const SP::cSpeciesProfile *, const SP::cSpeciesProfile *);
        void SetAmount(float);
        unsigned int mCurrentMissionProgress;  // 0xc
        unsigned int mCurrentMissionGoal;  // 0x10
        unsigned int mCurrentMissionCumulativeGoal;  // 0x14
        unsigned int mCurrentMissionRemaining;  // 0x18
        const SP::cSpeciesProfile * mTargetProfile;  // 0x1c
        int mRewardEvoPoints;  // 0x20
    private:
        int mEvoPoints;  // 0x24
        int mCountDown;  // 0x28
        int mUnlockPoints;  // 0x2c
        const EA::ResourceMan::Key * mAssociatedSpecies;  // 0x30
        const wchar_t * mDescription;  // 0x34
        const SP::cSpeciesProfile * mNewProfile;  // 0x38
        const SP::cSpeciesProfile * mOldProfile;  // 0x3c
        float mAmount;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreatureTokenTranslator) == 0x44, "SP::cCreatureTokenTranslator size mismatch vs pre-release PDB");
}
