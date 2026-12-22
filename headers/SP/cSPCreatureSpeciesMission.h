#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eRelationshipStatus.h"
namespace EA { namespace UTFWin { class Image; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPropertyList; }
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cSpeciesProfile; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cSPCreatureMission.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1be69, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eRelationshipStatus;
}

namespace SP {
    class cSPCreatureSpeciesMission : public SP::cSPCreatureMission
    {
    public:
        cSPCreatureSpeciesMission(const SP::cSPCreatureSpeciesMission *);
        cSPCreatureSpeciesMission();
        virtual ~cSPCreatureSpeciesMission();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListSPCreatureSpeciesMission_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 PostDataLoad(unsigned int);
        void Init(SP::cSPCreatureAnimal *);
        virtual float GetPriority();
        virtual void ForceUpdate();
        virtual void FillInTokens();
        virtual void GetTitleText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void GetSubTitleText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual int GetRewardValue();
        virtual void GetImage(EA::UTFWin::Image * *);
        virtual void GetProgressText(eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual unsigned int GetCurrentProgress();
        virtual unsigned int GetCurrentGoal();
        const SP::cSpeciesProfile * GetAssociatedSpecies();
        SP::eRelationshipStatus GetRelationship();
    protected:
        virtual SP::cPropertyList * GetPropListToUse();
    private:
        EA::ResourceMan::Key mSpeciesKey;  // 0x58
        unsigned int mNumBefriended;  // 0x64
        unsigned int mNumKilled;  // 0x68
        int mSocialEvoPointReward;  // 0x6c
        int mCombatEvoPointReward;  // 0x70
        SP::eRelationshipStatus mRelationship;  // 0x74
        void RefreshCurrentMissionProps();
        void RefreshCreatureMissionProps(unsigned int *, unsigned int *);
        void RefreshTribeMissionProps(unsigned int *, unsigned int *);
        unsigned int GetActiveAbilityMode();
        EA::AutoRefCount_SP__cPropertyList_ mpSocialMissionProps;  // 0x78
        EA::AutoRefCount_SP__cPropertyList_ mpCombatMissionProps;  // 0x7c
        unsigned int mNumToKillForFearful;  // 0x80
        unsigned int mNumToKillForExtinction;  // 0x84
        unsigned int mNumToImpressForCurious;  // 0x88
        unsigned int mNumToImpressForFriendly;  // 0x8c
        unsigned int mNumToImpressForBestFriends;  // 0x90
        int mRelationshipCuriousReward;  // 0x94
        int mRelationshipFriendlyReward;  // 0x98
        int mRelationshipBestFriendsReward;  // 0x9c
        int mRelationshipFearfulReward;  // 0xa0
        int mExtinctionReward;  // 0xa4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureSpeciesMission) == 0xa8, "SP::cSPCreatureSpeciesMission size mismatch vs pre-release PDB");
}
