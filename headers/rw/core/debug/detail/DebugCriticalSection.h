#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4b1a, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace debug {
            namespace detail {
                class DebugCriticalSection
                {
                public:
                    DebugCriticalSection();
                    ~DebugCriticalSection();
                    void Create();
                    void Destroy();
                    void Enter();
                    void Leave();
                private:
                    int mValid;  // 0x0
                    char mData[32];  // 0x4
                public:
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(DebugCriticalSection) == 0x24, "rw::core::debug::detail::DebugCriticalSection size mismatch vs pre-release PDB");
            }
        }
    }
}
