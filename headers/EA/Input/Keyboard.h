#pragma once
namespace EA { namespace Input { class DeviceInfo; }}
#include "EA/Input/Device.h"
// Generated from App1.pdb TPI stream - type_index=0x213c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class InputMan;
    }
}

namespace EA {
    namespace Input {
        class Keyboard : public EA::Input::Device
        {
        public:
            Keyboard(const EA::Input::Keyboard *);
            Keyboard();
            virtual ~Keyboard();
            virtual void GetDeviceInfo(EA::Input::DeviceInfo *);
            virtual bool8 IsAvailable();
            virtual bool8 IsKeyDown(unsigned int, unsigned int);
            static bool8 IsKeyDownStatic(unsigned int, unsigned int);
            virtual bool8 IsToggleKeySet(unsigned int);
            static bool8 IsToggleKeySetStatic(unsigned int);
            virtual unsigned int GetModifierMask();
            static unsigned int GetModifierMaskStatic();
            virtual bool8 GetState(bool8 *);
            virtual void GetLocale(wchar_t *);
        protected:
            EA::Input::InputMan * mpInputMan;  // 0x4
            unsigned int mnIndex;  // 0x8
            bool8 mbAvailable;  // 0xc
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Keyboard) == 0x10, "EA::Input::Keyboard size mismatch vs pre-release PDB");
    }
}
