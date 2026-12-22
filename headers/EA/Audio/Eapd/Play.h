#pragma once
#include "EA/Audio/Eapd/IVoiceParameterIterator.h"
namespace EA { namespace Audio { namespace Eapd { class fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd___atom_eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_; }}}
#include "EA/Audio/Eapd/Symbol.h"
namespace EA { namespace Audio { namespace Eapd { class Allocator; }}}
namespace EA { namespace Audio { namespace Eapd { class _atom; }}}
#include "EA/Audio/Eapd/fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd___atom_eastl__hash_EA__Audio__Eapd__3098f452.h"
#include "EA/Audio/Eapd/fixed_list_unsigned_int_.h"
#include "eastl/equal_to_EA__Audio__Eapd__Symbol_.h"
#include "eastl/hash_EA__Audio__Eapd__Symbol_.h"
// Generated from App1.pdb TPI stream - type_index=0x5c8d6, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class IVoiceManager;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class Instance;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Play
            {
            public:
        enum UpdateRule {
                    UPDATE_PLAYING = 0,
                    UPDATE_NEXT = 1,
                };
        enum StepRule {
                    STEP_RANDOM = 0,
                    STEP_INORDER = 1,
                    STEP_NOREPEAT = 2,
                };
        enum StealRule {
                    STEAL_NONE = 0,
                    STEAL_OLDEST = 1,
                };
        class ParameterMapIterator : public EA::Audio::Eapd::IVoiceParameterIterator
                {
                public:
                    virtual ~ParameterMapIterator();
                    ParameterMapIterator(const EA::Audio::Eapd::Play::ParameterMapIterator *);
                    ParameterMapIterator(EA::Audio::Eapd::fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd___atom_eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_ *);
                    virtual bool8 GetNext(EA::Audio::Eapd::Symbol *, EA::Audio::Eapd::IVoiceParameterIterator::ParameterValue *);
                private:
                    eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd___atom__1_0_ mNext;  // 0x4
                    eastl::hashtable_iterator_eastl__pair_EA__Audio__Eapd__Symbol_const__EA__Audio__Eapd___atom__1_0_ mEnd;  // 0xc
                public:
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };
                Play(const EA::Audio::Eapd::Play *);
                Play(EA::Audio::Eapd::IVoiceManager *, EA::Audio::Eapd::Instance *, EA::Audio::Eapd::Symbol, EA::Audio::Eapd::Play::StealRule, EA::Audio::Eapd::Play::UpdateRule, EA::Audio::Eapd::Play::StepRule, void *);
                ~Play();
                bool8 Init(EA::Audio::Eapd::Allocator *, unsigned int, unsigned int);
                void SetName(EA::Audio::Eapd::Symbol);
                void Start(float);
                void StartSelect(unsigned int, float);
                void Stop();
                void Pause(bool8);
                void UpdateParameter(EA::Audio::Eapd::Symbol, EA::Audio::Eapd::_atom *);
                bool8 IsBusy();
            private:
                void StartVoice(EA::Audio::Eapd::Symbol, float);
                void UpdateVoices();
                EA::Audio::Eapd::fixed_list_unsigned_int_ mVoices;  // 0x0
                EA::Audio::Eapd::fixed_hash_map_EA__Audio__Eapd__Symbol_EA__Audio__Eapd___atom_eastl__hash_EA__Audio__Eapd__Symbol__eastl__equal_to_EA__Audio__Eapd__Symbol__0_ mParameters;  // 0x38
                unsigned int mnBusyVoices;  // 0x8c
                unsigned int mnMaxVoices;  // 0x90
                unsigned int mnMaxParameters;  // 0x94
                EA::Audio::Eapd::IVoiceManager * mVoiceManager;  // 0x98
                EA::Audio::Eapd::Instance * mInstance;  // 0x9c
                EA::Audio::Eapd::Symbol mName;  // 0xa0
                bool8 mbSteal;  // 0xa8
                bool8 mbUpdatePlaying;  // 0xa9
                bool8 mbPaused;  // 0xaa
                EA::Audio::Eapd::Play::StepRule mnStepRule;  // 0xac
                unsigned int mnLastGroupID;  // 0xb0
                void * mpObject;  // 0xb4
                static EA::Audio::Eapd::Symbol sPlayLocation;  // static const/member (value not captured)
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Play) == 0xb8, "EA::Audio::Eapd::Play size mismatch vs pre-release PDB");
        }
    }
}
