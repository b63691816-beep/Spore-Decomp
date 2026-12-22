#pragma once
#include "EA/Audio/Eapd/Callback.h"
#include "EA/Audio/Eapd/Allocator.h"
#include "EA/Audio/Eapd/InputManagerBase_EA__Audio__Eapd__hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_bf67bd75.h"
#include "EA/Audio/Eapd/hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_uns_3a0cba79.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0_.h"
#include "eastl/pair_unsigned_int_const__EA__Audio__Eapd__Input_.h"
// Generated from App1.pdb TPI stream - type_index=0x5bbc1, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class StandardInputManager : public EA::Audio::Eapd::InputManagerBase_EA__Audio__Eapd__hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int____eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0__eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input___
            {
            public:
                StandardInputManager(const EA::Audio::Eapd::StandardInputManager *);
                StandardInputManager(EA::Audio::Eapd::Allocator *);
            private:
                EA::Audio::Eapd::hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int___ mStandardInputMap;  // 0x10
            public:
                virtual ~StandardInputManager();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(StandardInputManager) == 0x38, "EA::Audio::Eapd::StandardInputManager size mismatch vs pre-release PDB");
        }
    }
}
