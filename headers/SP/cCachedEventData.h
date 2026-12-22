#pragma once
#include "EA/Messaging/AutoHandler.h"
namespace eastl { class set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
#include "EA/AutoRefCount_SP__cStarRecord_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23297, size=0xf0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cCachedEventData : public EA::Messaging::IHandler
    {
    public:
        cCachedEventData(const SP::cCachedEventData *);
        cCachedEventData();
        void Init();
        void Shutdown();
        virtual bool8 HandleMessage(unsigned int, void *);
        void Flush();
        void Prime();
        const eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ * GetPlayerAllyColonyPlanets();
        const eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ * GetColonizedPlanets();
        const eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ * GetGrobPlanets();
        const eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ * GetHomeworldStars();
        const eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ * GetEmpireStarsNearUFO();
        const eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ * GetKnownEmpireStarsNearUFO();
        const eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ * GetEmpiresNearUFO();
        const eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ * GetEmpiresNearPlayerColonies();
        const eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ * GetEmpiresWithActiveRelationships();
        const eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ * GetInactivePlayers();
        const int GetBioProtectedPlanetCount();
        const int GetLoyaltyBoostedPlanetCount();
        EA::Messaging::AutoHandler mAutoHandler;  // 0x4
    private:
        void RebuildAllyColonyPlanetCache();
        void RebuildGrobColonyPlanetCache();
        void RebuildPlayerColonyPlanetCache();
        void RebuildNearbyEmpireStarsCache();
        void RebuildInactivePlayersCache();
        eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ mPlayerAllyColonyPlanets;  // 0x18
        eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ mColonizedPlanetList;  // 0x28
        eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ mGrobPlanetList;  // 0x38
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mHomeworldStarsList;  // 0x48
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mNearbyEmpireStars;  // 0x58
        eastl::vector_EA__AutoRefCount_SP__cStarRecord__eastl__sp_vector_allocator_ mNearbyKnownEmpireStars;  // 0x68
        eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mNearbyEmpires;  // 0x78
        eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mLocalEmpires;  // 0x94
        eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mActiveEmpires;  // 0xb0
        eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mInactivePlayers;  // 0xcc
        int mBioProtectedPlanetCount;  // 0xe8
        int mLoyaltyBoostedPlanetCount;  // 0xec
    public:
        virtual ~cCachedEventData();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCachedEventData) == 0xf0, "SP::cCachedEventData size mismatch vs pre-release PDB");
}
