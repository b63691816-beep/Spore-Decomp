#pragma once
// Generated from App1.pdb TPI stream - type_index=0x28f8, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Futex
        {
        public:
            Futex(const EA::Thread::Futex *);
            Futex();
            ~Futex();
            void Lock();
            bool8 TryLock();
            void Unlock();
            int GetLockCount();
        protected:
            uint64 mCRITICAL_SECTION[4];  // 0x0  (was [32] in PDB dump: dim was bytes, sizeof(uint64)=8)
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Futex) == 0x20, "EA::Thread::Futex size mismatch vs pre-release PDB");
    }
}
