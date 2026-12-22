#pragma once
#include "EA/Audio/Eapd/Callback.h"
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/FixedHashtableAllocator_24_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned__feb5772d.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c5cc, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class fixed_hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ : public eastl::hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__EA__Audio__Eapd__FixedHashtableAllocator_24__0_
            {
            public:
                fixed_hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const EA::Audio::Eapd::fixed_hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
                fixed_hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_(const char *);
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                unsigned int CurrentSize();
                unsigned int PeakSize();
                ~fixed_hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_();
                void __dflt_ctor_closure();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(fixed_hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_) == 0x54, "EA::Audio::Eapd::fixed_hash_map_unsigned_int_EA__Audio__Eapd__InstanceManager__InstanceNode_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ size mismatch vs pre-release PDB");
        }
    }
}
