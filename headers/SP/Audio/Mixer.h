#pragma once
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class _atom; }}}
#include "eastl/fixed_vector_EA__Audio__PrimitiveRegister___50_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5ba27, size=0xe8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class IVoiceManager;
        }
    }
}

namespace SP {
    namespace Audio {
        class Mixer
        {
        public:
            Mixer(const SP::Audio::Mixer *);
            Mixer(void *);
            ~Mixer();
            void Use(EA::Audio::Eapd::Symbol);
            void SetProperty(EA::Audio::Eapd::Symbol, int, EA::Audio::Eapd::_atom *);
            static bool8 Register();
        protected:
            void * mpObject;  // 0x0
            unsigned int mId;  // 0x4
            EA::Audio::Eapd::IVoiceManager * mVoiceManager;  // 0x8
            static const unsigned int kMaxRegisters;  // static const/member (value not captured)
            eastl::fixed_vector_EA__Audio__PrimitiveRegister___50_1_ mRegisters;  // 0xc
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Mixer) == 0xe8, "SP::Audio::Mixer size mismatch vs pre-release PDB");
    }
}
