#pragma once
// Generated from App1.pdb TPI stream - type_index=0x414a4, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace thread {
            class ThreadLocalStorage
            {
            public:
                ThreadLocalStorage();
                ~ThreadLocalStorage();
                void * GetValue();
                bool8 SetValue(const void *);
                void * GetPlatformData();
            protected:
                unsigned int mTLSData;  // 0x0
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ThreadLocalStorage) == 0x4, "rw::core::thread::ThreadLocalStorage size mismatch vs pre-release PDB");
        }
    }
}
