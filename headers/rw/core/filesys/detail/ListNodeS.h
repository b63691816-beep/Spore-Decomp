#pragma once
// Generated from App1.pdb TPI stream - type_index=0x986d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            namespace detail {
                class ListNodeS;
            }
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            namespace detail {
                class ListNodeS
                {
                public:
                    ListNodeS();
                    ~ListNodeS();
                    rw::core::filesys::detail::ListNodeS * next;  // 0x0
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(ListNodeS) == 0x4, "rw::core::filesys::detail::ListNodeS size mismatch vs pre-release PDB");
            }
        }
    }
}
