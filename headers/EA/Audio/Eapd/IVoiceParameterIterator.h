#pragma once
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}
// Generated from App1.pdb TPI stream - type_index=0x5b405, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class IVoiceParameterIterator
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        enum ParameterType {
                    PARAMETER_TYPE_FLOAT = 0,
                    PARAMETER_TYPE_SYMBOL = 1,
                };
        class ParameterValue
                {
                public:
                    EA::Audio::Eapd::IVoiceParameterIterator::ParameterType type;  // 0x0
                    float fValue;  // 0x4
                    EA::Audio::Eapd::Symbol symValue;  // 0x4
                };
                virtual ~IVoiceParameterIterator();
                virtual bool8 GetNext(EA::Audio::Eapd::Symbol *, EA::Audio::Eapd::IVoiceParameterIterator::ParameterValue *) = 0;
                IVoiceParameterIterator(const EA::Audio::Eapd::IVoiceParameterIterator *);
                IVoiceParameterIterator();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IVoiceParameterIterator) == 0x4, "EA::Audio::Eapd::IVoiceParameterIterator size mismatch vs pre-release PDB");
        }
    }
}
