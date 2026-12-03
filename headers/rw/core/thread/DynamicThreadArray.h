#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f3e7, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _RTL_CRITICAL_SECTION;

namespace rw {
    namespace core {
        namespace thread {
            class DynamicThreadArray
            {
            public:
                void * mhDynamicThreadArray[32];  // 0x0  (was [128] in PDB dump: dim was bytes, sizeof(void *)=4)
                _RTL_CRITICAL_SECTION mCriticalSection;  // 0x80
                DynamicThreadArray();
                ~DynamicThreadArray();
                void CheckDynamicThreadArray(bool8);
                void AddDynamicThreadHandle(void *, bool8);
            private:
                static bool8 HasThreadFinished(void *);
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DynamicThreadArray) == 0x98, "rw::core::thread::DynamicThreadArray size mismatch vs pre-release PDB");
        }
    }
}
