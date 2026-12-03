#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa9e4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class IRunnable
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~IRunnable();
            virtual int Run(void *) = 0;
            IRunnable(const EA::Thread::IRunnable *);
            IRunnable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IRunnable) == 0x4, "EA::Thread::IRunnable size mismatch vs pre-release PDB");
    }
}
