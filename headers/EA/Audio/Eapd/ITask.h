#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5b452, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class ITask
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                virtual ~ITask();
                virtual void Update(double) = 0;
                ITask(const EA::Audio::Eapd::ITask *);
                ITask();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ITask) == 0x4, "EA::Audio::Eapd::ITask size mismatch vs pre-release PDB");
        }
    }
}
