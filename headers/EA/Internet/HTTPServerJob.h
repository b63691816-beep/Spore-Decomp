#pragma once
#include "EA/Internet/HTTPMethod.h"
#include "EA/Internet/URL.h"
#include "EA/Thread/Mutex.h"
#include "EA/Thread/Thread.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Internet { class HTTPServer; }}
namespace EA { namespace Sockets { class IStreamSocket; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
#include "EA/COM/AutoRefCount_EA__Internet__HTTPServer_.h"
#include "EA/COM/AutoRefCount_EA__Internet__IHTTPServerDataSource_.h"
#include "EA/COM/AutoRefCount_EA__Sockets__IStreamSocket_.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2d88a, size=0x168
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Internet {
        enum HTTPMethod;
    }
}
namespace EA {
    namespace Internet {
        class URL;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace EA {
    namespace Thread {
        class Thread;
    }
}

namespace EA {
    namespace Internet {
        class HTTPServerJob : public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
            HTTPServerJob(const EA::Internet::HTTPServerJob *);
            HTTPServerJob();
            virtual ~HTTPServerJob();
            virtual void DoJob(EA::Sockets::IStreamSocket *, EA::Internet::HTTPServer *);
            virtual void CancelJob();
            virtual unsigned int ReadBody(EA::IO::IStream *, unsigned int);
        protected:
            virtual void DoGracefulSocketClose();
            virtual void DoJobCompleted();
            virtual void TraceEvent(const char *, ...);
            virtual void WriteLog(int, int, int);
            virtual bool8 IsHTTPMethodSupported(EA::Internet::HTTPMethod);
            virtual bool8 GetNextTextLine(const char *, const char *, int *, eastl::basic_string_char_eastl__allocator_ *);
            virtual int ParseRequestHeaders(const char *, const char *, eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *);
            virtual bool8 GetNextRequest(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *);
            virtual bool8 ParseHTTPMethodAndPath(const eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *, eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *);
            virtual void BuildHeaderResponse(int, unsigned int);
            virtual bool8 SendHeaderResponse();
            virtual bool8 GetCustomHeaderOverride(const char *, eastl::basic_string_char_eastl__allocator_ *);
            virtual unsigned int SendCurrentDataSourceData();
            int WorkerThreadFunction();
            static int StaticWorkerThreadFunction(void *);
            EA::Thread::Mutex mMutex;  // 0x8
            EA::COM::AutoRefCount_EA__Internet__HTTPServer_ mpHTTPServer;  // 0x38
            EA::COM::AutoRefCount_EA__Sockets__IStreamSocket_ mpSocket;  // 0x3c
            EA::COM::AutoRefCount_EA__Internet__IHTTPServerDataSource_ mpCurrentDataSource;  // 0x40
            unsigned int mnProcessedRequestCount;  // 0x44
            eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mReceivedHeaderStringArray;  // 0x48
            eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mSentHeaderStringArray;  // 0x58
            eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mSentCustomHeaderStringArray;  // 0x68
            EA::Internet::URL mCurrentDataSourceURL;  // 0x78
            EA::Internet::HTTPMethod mCurrentHTTPMethod;  // 0x128
            unsigned int mnCurrentRequestResult;  // 0x12c
            unsigned int mnCurrentRequestBodyBytesSent;  // 0x130
            bool8 mbConnectionTypeClose;  // 0x134
            unsigned int mnClientBodySize;  // 0x138
            EA::Thread::Thread mWorkerThread;  // 0x13c
            bool8 mbWorkerThreadShouldRun;  // 0x140
            eastl::basic_string_char_eastl__allocator_ mReadBuffer;  // 0x144
            int mnReadBufferEnd;  // 0x154
            eastl::basic_string_char_eastl__allocator_ mWriteBuffer;  // 0x158
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HTTPServerJob) == 0x168, "EA::Internet::HTTPServerJob size mismatch vs pre-release PDB");
    }
}
