#pragma once
#include "EA/Thread/Mutex.h"
#include "rw/core/filesys/AsyncOp.h"
#include "rw/core/filesys/detail/ListSingle_rw__core__filesys__ChunkStruct_.h"
#include "rw/core/filesys/detail/ListSingle_rw__core__filesys__FilterStruct_.h"
#include "rw/core/filesys/detail/ListSingle_rw__core__filesys__TapStruct_.h"
// Generated from App1.pdb TPI stream - type_index=0x5eda5, size=0x218
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}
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
        namespace filesys {
            class Stream
            {
            public:
        enum __unnamed {
                    BUFFERALIGN = 16,
                };
        enum State {
                    STATE_IDLE = 0,
                    STATE_RUNNING = 1,
                    STATE_STOPPED = 2,
                };
        enum RequestState {
                    REQUESTSTATE_FREE = 0,
                    REQUESTSTATE_PENDING = 1,
                    REQUESTSTATE_EXECUTING = 2,
                    REQUESTSTATE_COMPLETED = 3,
                    REQUESTSTATE_CANCELLED = 4,
                };
        enum PriorityLevel {
                    STREAM_PRIORITYLOW = -1000,
                    STREAM_PRIORITYHIGH = 1000,
                };
        enum ParseStopReason {
                    CONTINUE = 0,
                    NEED_MORE_DATA = 1,
                    END_CHUNK_FOUND = 2,
                };
        enum ParseReturnValue {
                    PARSE_RETURN_MORE_DATA_NEEDED = 0,
                    PARSE_RETURN_CHUNK = 1,
                    PARSE_RETURN_CHUNK_END_REQ = 2,
                };
        class ChunkInfo
                {
                public:
                    int reqId;  // 0x0
                    unsigned int size;  // 0x4
                    void * pData;  // 0x8
                };
                static rw::core::filesys::Stream * Create(int, void *, int, int, rw::core::filesys::Stream::ParseReturnValue (__near_c *)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *), void *);
                void SetFilter(bool8 (__near_c *)(void *, void *), void *);
                void SetFilter(int, bool8 (__near_c *)(void *, void *), void *);
                void Destroy();
                void SetPriority(int, int);
                void SetGreedyLevel(int);
                void SetGreedyState();
                void SetNonGreedyState();
                rw::core::filesys::Stream * CreateTap();
                int TapNum();
                int QueueFile(const char *, int64, rw::core::filesys::Stream::ParseReturnValue (__near_c *)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *), void *);
                int QueueMem(void *, unsigned int, rw::core::filesys::Stream::ParseReturnValue (__near_c *)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *), void *);
                void CancelRequest(int);
                void Kill();
                rw::core::filesys::Stream::ChunkInfo * GetChunk();
                void ReleaseChunk(rw::core::filesys::Stream::ChunkInfo *);
                int Gettable(int);
                int Gettable();
                rw::core::filesys::Stream::State GetState();
                bool8 IsEndOfStream();
                int BufferSize();
                int BufferUsage();
                int TapRequestId();
                rw::core::filesys::Stream::RequestState GetRequestState(int);
                uint64 GetFileSize();
            private:
                Stream(const rw::core::filesys::Stream *);
                Stream(int, void *, int, int, rw::core::filesys::Stream::ParseReturnValue (__near_c *)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *), void *);
                ~Stream();
                static void * operator new(size_t);
                static void operator delete(void *);
                rw::core::filesys::Stream * GetStreamHeaderFromHandle(const rw::core::filesys::Stream *);
                void decbufferusage(int);
                rw::core::filesys::RequestStruct * getfreerequest();
                void queuerequest(rw::core::filesys::RequestStruct *);
                rw::core::filesys::RequestStruct * locaterequest(int);
                void freerequest(rw::core::filesys::RequestStruct *);
                rw::core::filesys::Stream::ParseStopReason parsechunks();
                static void opencallback(rw::core::filesys::AsyncOp *);
                static void closecallback(rw::core::filesys::AsyncOp *);
                static void filereadcallback(rw::core::filesys::AsyncOp *);
                void readcallback();
                void startnextrequest(int);
                void restartstream(int);
                unsigned int id;  // 0x0
                EA::Thread::Mutex mutex;  // 0x8
                rw::core::filesys::RequestStruct * request;  // 0x38
                int requests;  // 0x3c
                rw::core::filesys::detail::ListSingle_rw__core__filesys__FilterStruct_ filter;  // 0x40
                rw::core::filesys::detail::ListSingle_rw__core__filesys__TapStruct_ tap;  // 0x4c
                rw::core::filesys::detail::ListSingle_rw__core__filesys__ChunkStruct_ chunk;  // 0x58
                unsigned char * actualbufferstart;  // 0x64
                unsigned char * bufferstart;  // 0x68
                unsigned char * bufferend;  // 0x6c
                const rw::core::filesys::Stream::State state;  // 0x70
                int prioritylow;  // 0x74
                int priorityhigh;  // 0x78
                int greedylevel;  // 0x7c
                bool8 greedystate;  // 0x80
                int bufferusage;  // 0x84
                unsigned char * datastart;  // 0x88
                unsigned char * datatail;  // 0x8c
                unsigned char * dataend;  // 0x90
                rw::core::filesys::RequestStruct * firstreq;  // 0x94
                rw::core::filesys::RequestStruct * curreq;  // 0x98
                rw::core::filesys::RequestStruct * lastreq;  // 0x9c
                rw::core::filesys::RequestStruct * freereq;  // 0xa0
                rw::core::filesys::Stream::ParseReturnValue (__near_c *parsefunc)(void *, unsigned int, int, void *, bool8 (__near_c *)(void *, void *), void *, unsigned int *);  // 0xa4
                void * parsecontext;  // 0xa8
                char fname[256];  // 0xac
                rw::core::filesys::Handle * fhandle;  // 0x1ac
                int64 foffset;  // 0x1b0
                rw::core::filesys::AsyncOp mAsyncOp;  // 0x1b8
                int64 readsize;  // 0x200
                int readblocksize;  // 0x208
                uint64 filesize;  // 0x210
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Stream) == 0x218, "rw::core::filesys::Stream size mismatch vs pre-release PDB");
        }
    }
}
