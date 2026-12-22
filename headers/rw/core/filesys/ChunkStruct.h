#pragma once
#include "rw/core/filesys/Stream.h"
#include "rw/core/filesys/ChunkStatus.h"
#include "rw/core/filesys/detail/ListNodeS.h"
// Generated from App1.pdb TPI stream - type_index=0x5f53e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            enum ChunkStatus;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class ChunkStruct : public rw::core::filesys::detail::ListNodeS
            {
            public:
                ChunkStruct(int, int, unsigned int, void *);
                ~ChunkStruct();
                static void * operator new(size_t);
                static void operator delete(void *);
                rw::core::filesys::Stream::ChunkInfo ci;  // 0x4
                rw::core::filesys::ChunkStatus status;  // 0x10
                int tapnum;  // 0x14
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ChunkStruct) == 0x18, "rw::core::filesys::ChunkStruct size mismatch vs pre-release PDB");
        }
    }
}
