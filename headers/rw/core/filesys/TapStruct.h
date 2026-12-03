#pragma once
#include "rw/core/filesys/detail/ListNodeS.h"
// Generated from App1.pdb TPI stream - type_index=0x5f535, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class ChunkStruct;
        }
    }
}
namespace rw {
    namespace core {
        namespace filesys {
            class StreamImpl;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class TapStruct : public rw::core::filesys::detail::ListNodeS
            {
            public:
                TapStruct(rw::core::filesys::StreamImpl *, int);
                ~TapStruct();
                static void * operator new(size_t);
                static void operator delete(void *);
                rw::core::filesys::StreamImpl * stream;  // 0x4
                int tapnum;  // 0x8
                int gettable;  // 0xc
                rw::core::filesys::ChunkStruct * gettablechunk;  // 0x10
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(TapStruct) == 0x14, "rw::core::filesys::TapStruct size mismatch vs pre-release PDB");
        }
    }
}
