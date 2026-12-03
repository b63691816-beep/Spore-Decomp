#pragma once
#include "EA/Audio/Eapd/Callback.h"
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
#include "EA/Audio/Eapd/InputManagerBase_EA__Audio__Eapd__fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl_54edb45f.h"
#include "EA/Audio/Eapd/fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal__385becb0.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0_.h"
#include "eastl/pair_unsigned_int_const__EA__Audio__Eapd__Input_.h"
// Generated from App1.pdb TPI stream - type_index=0x5bbe9, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class FixedInputManager : public EA::Audio::Eapd::InputManagerBase_EA__Audio__Eapd__fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0__eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0__eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input___
            {
            public:
                FixedInputManager(const EA::Audio::Eapd::FixedInputManager *);
                FixedInputManager();
                bool8 Init(unsigned int, EA::Audio::Eapd::Allocator *, EA::Audio::Eapd::Allocator *);
                unsigned int CurrentSize();
                unsigned int PeakSize();
            private:
                EA::Audio::Eapd::fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ mFixedInputMap;  // 0x10
            public:
                virtual ~FixedInputManager();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(FixedInputManager) == 0x64, "EA::Audio::Eapd::FixedInputManager size mismatch vs pre-release PDB");
        }
    }
}
