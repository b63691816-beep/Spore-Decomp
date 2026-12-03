#pragma once
#include "rw/core/filesys/Stream.h"
#include "rw/core/filesys/AsyncOp.h"
#include "rw/core/thread/Mutex.h"
#include "rw/core/filesys/detail/ListSingle_rw__core__filesys__ChunkStruct_.h"
#include "rw/core/filesys/detail/ListSingle_rw__core__filesys__FilterStruct_.h"
#include "rw/core/filesys/detail/ListSingle_rw__core__filesys__TapStruct_.h"
// Generated from App1.pdb TPI stream - type_index=0x5f56f, size=0x210
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class AsyncOp;
        }
    }
}
namespace rw {
    namespace core {
        namespace filesys {
            class Handle;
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
        namespace thread {
            class Mutex;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class StreamImpl
            {
            public:
                StreamImpl(const rw::core::filesys::StreamImpl *);
                StreamImpl(int, void *, int, int, rw::core::filesys::Stream::ParseReturnValue (__near_c *)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *), void *);
                ~StreamImpl();
                static void * operator new(size_t);
                static void operator delete(void *);
                unsigned int id;  // 0x0
                rw::core::thread::Mutex mutex;  // 0x4
                rw::core::filesys::RequestStruct * request;  // 0x30
                int requests;  // 0x34
                rw::core::filesys::detail::ListSingle_rw__core__filesys__FilterStruct_ filter;  // 0x38
                rw::core::filesys::detail::ListSingle_rw__core__filesys__TapStruct_ tap;  // 0x44
                rw::core::filesys::detail::ListSingle_rw__core__filesys__ChunkStruct_ chunk;  // 0x50
                unsigned char * actualbufferstart;  // 0x5c
                unsigned char * bufferstart;  // 0x60
                unsigned char * bufferend;  // 0x64
                const rw::core::filesys::Stream::State state;  // 0x68
                int prioritylow;  // 0x6c
                int priorityhigh;  // 0x70
                int greedylevel;  // 0x74
                bool8 greedystate;  // 0x78
                int bufferusage;  // 0x7c
                unsigned char * datastart;  // 0x80
                unsigned char * datatail;  // 0x84
                unsigned char * dataend;  // 0x88
                rw::core::filesys::RequestStruct * firstreq;  // 0x8c
                rw::core::filesys::RequestStruct * curreq;  // 0x90
                rw::core::filesys::RequestStruct * lastreq;  // 0x94
                rw::core::filesys::RequestStruct * freereq;  // 0x98
                rw::core::filesys::Stream::ParseReturnValue (__near_c *parsefunc)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *);  // 0x9c
                void * parsecontext;  // 0xa0
                char fname[256];  // 0xa4
                rw::core::filesys::Handle * fhandle;  // 0x1a4
                int64 foffset;  // 0x1a8
                rw::core::filesys::AsyncOp mAsyncOp;  // 0x1b0
                int64 readsize;  // 0x1f8
                int readblocksize;  // 0x200
                uint64 filesize;  // 0x208
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(StreamImpl) == 0x210, "rw::core::filesys::StreamImpl size mismatch vs pre-release PDB");
        }
    }
}
