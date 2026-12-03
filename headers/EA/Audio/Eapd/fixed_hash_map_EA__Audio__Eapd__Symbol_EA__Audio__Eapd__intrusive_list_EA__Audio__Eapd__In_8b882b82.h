#pragma once
#include "eastl/prime_rehash_policy.h"
#include "eastl/mod_range_hashing.h"
#include "EA/Audio/Eapd/Allocator.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/Audio/Eapd/Callback.h"
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/FixedHashtableAllocator_20_.h"
#include "EA/Audio/Eapd/intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode_.h"
#include "eastl/equal_to_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__Instance_84b29e0d.h"
// Generated from App1.pdb TPI stream - type_index=0x5c5db, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode__eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_ : public eastl::hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode__eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__EA__Audio__Eapd__FixedHashtableAllocator_20__0_
            {
            public:
                fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode__eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_(const EA::Audio::Eapd::fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode__eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_ *);
                fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode__eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_(const char *);
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                unsigned int CurrentSize();
                unsigned int PeakSize();
                ~fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode__eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_();
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode__eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_) == 0x54, "EA::Audio::Eapd::fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__intrusive_list_EA__Audio__Eapd__InstanceManager__InstanceNode__eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_ size mismatch vs pre-release PDB");
        }
    }
}
