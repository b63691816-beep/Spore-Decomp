#pragma once
#include "EA/Audio/Eapd/Callback.h"
namespace EA { namespace Audio { namespace Eapd { class fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_; }}}
namespace EA { namespace Audio { namespace Eapd { class t_inputobject; }}}
#include "EA/Audio/Eapd/InputManager.h"
#include "EA/Audio/Eapd/fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal__385becb0.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0_.h"
#include "eastl/pair_unsigned_int_const__EA__Audio__Eapd__Input_.h"
// Generated from App1.pdb TPI stream - type_index=0x5bc1b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class IInputListener;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class IInputRegistry;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class InputManagerBase_EA__Audio__Eapd__fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0__eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0__eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input___ : public EA::Audio::Eapd::InputManager
            {
            private:
                EA::Audio::Eapd::fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ * mInputs;  // 0x4
                EA::Audio::Eapd::IInputRegistry * mpInputRegistry;  // 0x8
                EA::Audio::Eapd::IInputListener * mpInputListener;  // 0xc
            public:
                virtual ~InputManagerBase_EA__Audio__Eapd__fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0__eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0__eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input___();
                InputManagerBase_EA__Audio__Eapd__fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0__eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0__eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input___(const EA::Audio::Eapd::InputManagerBase_EA__Audio__Eapd__fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0__eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0__eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input___ *);
                InputManagerBase_EA__Audio__Eapd__fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0__eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0__eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input___(EA::Audio::Eapd::fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0_ *);
                virtual void SetInputRegistry(EA::Audio::Eapd::IInputRegistry *);
                virtual void SetInputListener(EA::Audio::Eapd::IInputListener *);
                virtual bool8 UpdateParameter(unsigned int, const char *);
                virtual bool8 UpdateParameter(unsigned int, float);
                virtual bool8 SendEvent(unsigned int);
                virtual bool8 RegisterObject(EA::Audio::Eapd::t_inputobject *);
                virtual bool8 UnregisterObject(EA::Audio::Eapd::t_inputobject *);
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(InputManagerBase_EA__Audio__Eapd__fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0__eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0__eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input___) == 0x10, "EA::Audio::Eapd::InputManagerBase_EA__Audio__Eapd__fixed_hash_map_unsigned_int_EA__Audio__Eapd__Input_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__0__eastl__hashtable_iterator_eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input__0_0__eastl__pair_unsigned_int_const__EA__Audio__Eapd__Input___ size mismatch vs pre-release PDB");
        }
    }
}
