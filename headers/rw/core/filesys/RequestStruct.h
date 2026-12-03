#pragma once
#include "rw/core/filesys/Stream.h"
#include "rw/core/filesys/ReadType.h"
// Generated from App1.pdb TPI stream - type_index=0x5f571, size=0x138
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            enum ReadType;
        }
    }
}
namespace rw {
    namespace core {
        namespace filesys {
            class RequestStruct;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class RequestStruct
            {
            public:
                int id;  // 0x0
                rw::core::filesys::Stream::RequestState state;  // 0x4
                rw::core::filesys::RequestStruct * prev;  // 0x8
                rw::core::filesys::RequestStruct * next;  // 0xc
                rw::core::filesys::ReadType type;  // 0x10
                char fname[256];  // 0x14
                unsigned char * address;  // 0x114
                int64 parm;  // 0x118
                unsigned char * datastart;  // 0x120
                bool8 endoffile;  // 0x124
                rw::core::filesys::Stream::ParseReturnValue (__near_c *parsefunc)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *);  // 0x128
                void * parsecontext;  // 0x12c
                int gettable;  // 0x130
            };

            static_assert(sizeof(RequestStruct) == 0x138, "rw::core::filesys::RequestStruct size mismatch vs pre-release PDB");
        }
    }
}
