#pragma once
#include "EA/Input/TriggerAction.h"
#include "EA/Input/TriggerEvent.h"
namespace EA { namespace Input { class TriggerHook; }}
#include "eastl/intrusive_list_EA__Input__TriggerHook_.h"
// Generated from App1.pdb TPI stream - type_index=0x131e0, size=0x390
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class TriggerEvent;
    }
}

namespace EA {
    namespace Input {
        class TriggerDispatcher
        {
        public:
        enum MaxActive {
                kMaxActive = 32,
            };
            TriggerDispatcher(const EA::Input::TriggerDispatcher *);
            TriggerDispatcher();
            void AddHook(EA::Input::TriggerHook *);
            void RemoveHook(EA::Input::TriggerHook *);
            bool8 IsActive(unsigned int, int, int);
            void ProcessEvent(const EA::Input::TriggerEvent *, bool8);
            void ProcessEvent(unsigned int, int, int, bool8, unsigned int);
            void ProcessAnalog(unsigned int, int, int, float, float, float, char *);
            void ProcessAnalog(unsigned int, int, int, float);
            void ProcessCharacter(unsigned int, int, int, unsigned int);
            void SetEnabled(bool8);
            bool8 GetEnabled();
        protected:
            EA::Input::TriggerHook * FindHook(const EA::Input::TriggerEvent *, unsigned int *, unsigned int *, unsigned int *);
            EA::Input::TriggerHook * FindHookWithContinuousEntry(const EA::Input::TriggerEvent *, unsigned int *, unsigned int *);
            EA::Input::TriggerEvent * FindActiveEvent(unsigned int, int, int, unsigned int);
            EA::Input::TriggerEvent * FindActiveEvent(unsigned int, int, int);
            EA::Input::TriggerEvent * FindActiveEvent(const EA::Input::TriggerEvent *);
            void RemoveActiveEvent(EA::Input::TriggerEvent *, EA::Input::TriggerAction);
            void RemoveCompletedEvent(EA::Input::TriggerEvent *);
            eastl::intrusive_list_EA__Input__TriggerHook_ mHookList;  // 0x0
            EA::Input::TriggerEvent mActiveEvents[32];  // 0x8  (was [896] in PDB dump: dim was bytes, sizeof(EA::Input::TriggerEvent)=28)
            unsigned int mActiveEventCount;  // 0x388
            bool8 mIsEnabled;  // 0x38c
        public:
            ~TriggerDispatcher();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TriggerDispatcher) == 0x390, "EA::Input::TriggerDispatcher size mismatch vs pre-release PDB");
    }
}
