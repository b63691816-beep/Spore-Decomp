#pragma once
#include "SP/eGameMode.h"
#include "SP/eRelationshipStatus.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureBase; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_SP__tRelationshipData_EA__ResourceMan__KeyHash_eastl__equal__f418ab7a.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1aff9, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpeciesRelationshipManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum eRelationshipChangingEvent {
            kKilledByAvatar = 0,
            kKilledAvatar = 1,
            kHitByAvatar = 2,
            kSocializedWithAvatar = 3,
            kFirstEncounter = 4,
            kAvatarKilledMyBaby = 5,
            kAvatarHitMyEgg = 6,
            kAvatarAteMyEgg = 7,
        };
        cSpeciesRelationshipManager(const SP::cSpeciesRelationshipManager *);
        cSpeciesRelationshipManager();
        virtual ~cSpeciesRelationshipManager();
        virtual int AddRef();
        virtual int Release();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static SP::cDataSerializerGeneric smDataSerializerListSpeciesRelationships_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        void InitForGame();
        void ShutdownForGame();
        virtual bool8 HandleMessage(unsigned int, void *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        void ReloadTuning();
        void AdjustRelationship(SP::cSpeciesRelationshipManager::eRelationshipChangingEvent, const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *);
        SP::eRelationshipStatus GetRelationship(const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *);
        bool8 HasRelationship(const EA::ResourceMan::Key *);
        int GetTotalRelatonships();
        unsigned int GetBefriendedCount(const EA::ResourceMan::Key *);
        unsigned int GetKilledCount(const EA::ResourceMan::Key *);
        void GetCombatProgressInfo(SP::cSPCreatureBase *, unsigned int *, unsigned int *, unsigned int *);
        void GetGoalProgressInfo(SP::cSPCreatureBase *, unsigned int *, unsigned int *, unsigned int *);
        void SetLastAbilityMode(const EA::ResourceMan::Key *, int);
        int GetLastAbilityMode(const EA::ResourceMan::Key *);
        unsigned int AbilityToDiscovery(unsigned int);
        void DiscoverAbility(const EA::ResourceMan::Key *, unsigned int);
        unsigned int GetDiscoveries(const EA::ResourceMan::Key *);
        void CheckEncounteredSpecies(SP::cSPCreatureBase *);
        static unsigned int kSocialMadCooldownTime;  // static const/member (value not captured)
        static int kNPCStrengthDelta_NoThreat;  // static const/member (value not captured)
        static int kNPCStrengthDelta_MildThreat;  // static const/member (value not captured)
        static int kNPCStrengthDelta_EqualThreat;  // static const/member (value not captured)
        static int kNPCStrengthDelta_GreatThreat;  // static const/member (value not captured)
    private:
        void ClearBefriendedCreatures(const EA::ResourceMan::Key *);
        void ClearKilledCreatures(const EA::ResourceMan::Key *);
        SP::eRelationshipStatus IncrementNumCreaturesBefriended(const EA::ResourceMan::Key *, const SP::cSPCreatureBase *, const SP::cSPCreatureBase *);
        unsigned int GetFriendlyTimesWithSpecies(const EA::ResourceMan::Key *);
        void IncrementFriendlyTimesWithSpecies(const EA::ResourceMan::Key *);
        SP::eRelationshipStatus GetBaseRelationship(const SP::cSPCreatureBase *, const SP::cSPCreatureBase *);
        void SetRelationship(SP::eRelationshipStatus, const EA::ResourceMan::Key *);
        eastl::hash_map_EA__ResourceMan__Key_SP__tRelationshipData_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mSpeciesRelationshipMap;  // 0x20
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpeciesRelationshipManager) == 0x40, "SP::cSpeciesRelationshipManager size mismatch vs pre-release PDB");
}
