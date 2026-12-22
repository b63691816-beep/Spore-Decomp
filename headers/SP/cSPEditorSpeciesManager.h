#pragma once
#include "EA/Messaging/AutoHandler.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cSpeciesArchetype; }
namespace SP { class cSpeciesProfile; }
namespace eastl { class hash_map_EA__ResourceMan__Key_SP__cSpeciesProfile___EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_; }
namespace eastl { class hash_map_unsigned_int_SP__cSpeciesArchetype_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cSpeciesProfile_const___eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandler.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_SP__cSpeciesProfile___EA__ResourceMan__KeyHash_eastl__equal__7768a898.h"
#include "eastl/hash_map_unsigned_int_SP__cSpeciesArchetype_eastl__hash_unsigned_int__eastl__equal_to_unsi_acdffe6b.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSpeciesProfile_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x14068, size=0xc4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cSPEditorSpeciesManager : public EA::Messaging::IHandler
    {
    public:
        cSPEditorSpeciesManager(const SP::cSPEditorSpeciesManager *);
        cSPEditorSpeciesManager();
        virtual ~cSPEditorSpeciesManager();
        virtual bool8 HandleMessage(unsigned int, void *);
        void Init();
        void Shutdown();
        void ReloadTuning();
        const SP::cSpeciesProfile * GetProfile(eastl::hash_map_EA__ResourceMan__Key_SP__cSpeciesProfile___EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ *, const EA::ResourceMan::Key *);
        const SP::cSpeciesProfile * GetProfile(const EA::ResourceMan::Key *);
        const SP::cSpeciesProfile * GetPlantProfile(const EA::ResourceMan::Key *);
        bool8 GetReplacementProfile(const EA::ResourceMan::Key *, const SP::cSpeciesArchetype *, EA::ResourceMan::Key *, unsigned int);
        bool8 GetReplacementProfile(const EA::ResourceMan::Key *, unsigned int, EA::ResourceMan::Key *, unsigned int);
        bool8 GetReplacementProfile(const EA::ResourceMan::Key *, EA::ResourceMan::Key *, unsigned int);
        EA::ResourceMan::Key GetAvatarSpecies();
        const SP::cSpeciesProfile * GetAvatarProfile();
        void SetAvatarSpecies(const SP::cSpeciesProfile *);
        void SetAvatarSpecies(const EA::ResourceMan::Key *);
        bool8 UpdateProfile(const SP::cSpeciesProfile *, const EA::ResourceMan::Key *);
        int GetMatchingPlantProfiles(eastl::vector_SP__cSpeciesProfile_const___eastl__sp_vector_allocator_ *, int, unsigned int, unsigned int);
        int GetMatchingCreatureKeys(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, const SP::cSpeciesArchetype *, unsigned int);
        int GetMatchingCreatureKeys(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, unsigned int, unsigned int);
        int GetMatchingCreatureProfiles(eastl::vector_SP__cSpeciesProfile_const___eastl__sp_vector_allocator_ *, const SP::cSpeciesArchetype *, int, const SP::cSpeciesProfile *, bool8, unsigned int);
        int GetMatchingCreatureProfiles(eastl::vector_SP__cSpeciesProfile_const___eastl__sp_vector_allocator_ *, unsigned int, int, const SP::cSpeciesProfile *, bool8, unsigned int);
        const SP::cSpeciesArchetype * GetSpeciesArchetype(unsigned int, unsigned int);
        const SP::cSpeciesArchetype * GetAvatarSpeciesArchetype();
        bool8 ProfileMatchesArchetype(const EA::ResourceMan::Key *, const SP::cSpeciesArchetype *, bool8);
        bool8 ProfileMatchesArchetype(const EA::ResourceMan::Key *, unsigned int, bool8);
        bool8 PrefetchMatchingSpeciesProfiles(const SP::cSpeciesArchetype *, const SP::cSpeciesProfile *);
        bool8 PrefetchMatchingSpeciesProfiles(unsigned int, const SP::cSpeciesProfile *);
        const eastl::hash_map_unsigned_int_SP__cSpeciesArchetype_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ * GetSpeciesArchtypes();
    private:
        eastl::hash_map_EA__ResourceMan__Key_SP__cSpeciesProfile___EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mSpecies;  // 0x4
        eastl::hash_map_EA__ResourceMan__Key_SP__cSpeciesProfile___EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mOldSpeciesMapping;  // 0x24
        eastl::hash_map_EA__ResourceMan__Key_SP__cSpeciesProfile___EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mPlantSpecies;  // 0x44
        eastl::hash_map_EA__ResourceMan__Key_SP__cSpeciesProfile___EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mReplacementSpecies;  // 0x64
        EA::ResourceMan::Key mAvatarSpeciesKey;  // 0x84
        eastl::hash_map_unsigned_int_SP__cSpeciesArchetype_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mArchetypes;  // 0x90
        EA::Messaging::AutoHandler mMessageRegistration;  // 0xb0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorSpeciesManager) == 0xc4, "SP::cSPEditorSpeciesManager size mismatch vs pre-release PDB");
}
