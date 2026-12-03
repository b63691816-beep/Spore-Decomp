#pragma once
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class Symbol; }}}
#include "EA/Audio/Eapd/IVoiceParameterIterator.h"
// Generated from App1.pdb TPI stream - type_index=0x5c69f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace GameTalk {
        class GameTalkMessage;
    }
}

namespace EA {
    namespace Audio {
        namespace EapdTalk {
            class MessageParameterIterator : public EA::Audio::Eapd::IVoiceParameterIterator
            {
            public:
                MessageParameterIterator(const EA::Audio::EapdTalk::MessageParameterIterator *);
                MessageParameterIterator(EA::GameTalk::GameTalkMessage *, int, int);
                virtual bool8 GetNext(EA::Audio::Eapd::Symbol *, EA::Audio::Eapd::IVoiceParameterIterator::ParameterValue *);
            private:
                EA::GameTalk::GameTalkMessage * mMessage;  // 0x4
                int mnIndex;  // 0x8
                int mnSize;  // 0xc
            public:
                virtual ~MessageParameterIterator();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(MessageParameterIterator) == 0x10, "EA::Audio::EapdTalk::MessageParameterIterator size mismatch vs pre-release PDB");
        }
    }
}
