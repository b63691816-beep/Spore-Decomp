#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54575, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _RTL_CRITICAL_SECTION;

namespace EA {
    namespace Thread {
        class DynamicThreadArray
        {
        public:
            void * mhDynamicThreadArray[16];  // 0x0  (was [64] in PDB dump: dim was bytes, sizeof(void *)=4)
            _RTL_CRITICAL_SECTION mCriticalSection;  // 0x40
            DynamicThreadArray();
            ~DynamicThreadArray();
            void CheckDynamicThreadArray(bool8);
            void AddDynamicThreadHandle(void *, bool8);
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DynamicThreadArray) == 0x58, "EA::Thread::DynamicThreadArray size mismatch vs pre-release PDB");
    }
}
