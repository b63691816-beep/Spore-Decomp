#pragma once
#include "EA/Input/TriggerAction.h"
namespace EA { namespace Input { class ITriggerMap; }}
namespace EA { namespace Input { class TriggerEvent; }}
#include "EA/Input/TriggerHook.h"
// Generated from App1.pdb TPI stream - type_index=0x1328f, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class TriggerHookAdapter : public EA::Input::TriggerHook
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            TriggerHookAdapter(const EA::Input::TriggerHookAdapter *);
            TriggerHookAdapter(EA::Input::ITriggerMap *, unsigned int, int, int);
            virtual ~TriggerHookAdapter();
        protected:
            virtual void OnTriggerDown(const EA::Input::TriggerEvent *);
            virtual void OnTriggerUp(const EA::Input::TriggerEvent *);
            virtual void OnTriggerOutOfScope(const EA::Input::TriggerEvent *);
        private:
            static void TriggerCallback(EA::Input::TriggerAction, const EA::Input::TriggerEvent *, void *);
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TriggerHookAdapter) == 0x20, "EA::Input::TriggerHookAdapter size mismatch vs pre-release PDB");
    }
}
