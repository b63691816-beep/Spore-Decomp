#pragma once
namespace EA { namespace Input { class TriggerDispatcher; }}
namespace EA { namespace Input { class TriggerEvent; }}
// Generated from App1.pdb TPI stream - type_index=0x131b1, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class ITriggerMap
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~ITriggerMap();
            virtual unsigned int Translate(const EA::Input::TriggerEvent *, unsigned int *, unsigned int *) = 0;
            virtual unsigned int FindContinuousEntry(const EA::Input::TriggerEvent *, unsigned int *) = 0;
            virtual bool8 EvaluateGroup(unsigned int, const EA::Input::TriggerDispatcher *) = 0;
            ITriggerMap(const EA::Input::ITriggerMap *);
            ITriggerMap();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ITriggerMap) == 0x4, "EA::Input::ITriggerMap size mismatch vs pre-release PDB");
    }
}
