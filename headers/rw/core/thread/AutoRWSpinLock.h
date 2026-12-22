#pragma once
// Generated from App1.pdb TPI stream - type_index=0x414d3, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class RWSpinLock;
        }
    }
}

namespace rw {
    namespace core {
        namespace thread {
            class AutoRWSpinLock
            {
            public:
        enum LockType {
                    kLockTypeRead = 0,
                    kLockTypeWrite = 1,
                };
                AutoRWSpinLock(const rw::core::thread::AutoRWSpinLock *);
                AutoRWSpinLock(rw::core::thread::RWSpinLock *, rw::core::thread::AutoRWSpinLock::LockType);
                ~AutoRWSpinLock();
            protected:
                rw::core::thread::RWSpinLock * mSpinLock;  // 0x0
                rw::core::thread::AutoRWSpinLock::LockType mLockType;  // 0x4
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AutoRWSpinLock) == 0x8, "rw::core::thread::AutoRWSpinLock size mismatch vs pre-release PDB");
        }
    }
}
