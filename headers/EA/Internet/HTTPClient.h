#pragma once
#include "EA/COM/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPResponse_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPClient_.h"
#include "EA/COM/AutoRefCount_EA__Sockets__IStreamSocket_.h"
#include "EA/Thread/Thread.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Internet/HTTPProtocol.h"
#include "EA/Sockets/IPAddress.h"
#include "EA/Sockets/NameLookup.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Internet { class HTTPRequest; }}
namespace EA { namespace Internet { class IRequestResponseFilter; }}
namespace EA { namespace Internet { class URL; }}
namespace EA { namespace Sockets { class IStreamSocket; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class list_EA__Internet__HTTPClient__Job_eastl__allocator_; }
#include "EA/COM/IUnknown32RefCount.h"
#include "EA/COM/AutoRefCount_EA__IO__IStream_.h"
#include "EA/COM/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1095e, size=0x180
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class IPAddress;
    }
}
namespace EA {
    namespace Sockets {
        class NameLookup;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}

#include "EA/Internet/HTTPClient_Job.h"
#include "eastl/list_EA__Internet__HTTPClient__Job_eastl__allocator_.h"

namespace EA {
namespace Internet {
class HTTPClient : public EA::COM::IUnknown32RefCount, public EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
        enum JobResult { JobResult__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
        enum JobReturnType { JobReturnType__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
        class JobUpdate
            {
            public:
                uint64 mBytesTransferred;  // 0x0
                uint64 mBytesTotal;  // 0x8
                uint64 mPercentage;  // 0x10
            };
        enum ReadState {
                kReadStateChunkSize = 0,
                kReadStateChunkBody = 1,
                kReadStateChunkFoot = 2,
                kReadStateChunkDone = 3,
            };
        enum MessageType {
                kMessageTypeTargetBegin = 1879765504,
                kMessageTypeTargetEnd = 1879765505,
                kMessageTypeJobUpdate = 1879765760,
                kMessageTypeJobResult = 1879765761,
            };
        typedef EA::Internet::HTTPClient_Job Job;
        class WorkerThreadInfo
            {
            public:
                EA::COM::AutoRefCount_EA__Internet__HTTPClient_ mpOwner;  // 0x0
                bool8 mbWorkerThreadCreated;  // 0x4
                bool8 mbWorkerThreadShouldQuit;  // 0x5
                bool8 mbWorkerThreadCancelCurrentOperation;  // 0x6
                int mnWorkerThreadShouldPauseCount;  // 0x8
                eastl::basic_string_char_eastl__allocator_ msCurrentServer;  // 0xc
                unsigned short mnCurrentPort;  // 0x1c
                EA::COM::AutoRefCount_EA__Sockets__IStreamSocket_ mpSocket;  // 0x20
                EA::Internet::HTTPProtocol mCurrentProtocol;  // 0x24
                bool8 mbServerIsV11OrLater;  // 0x28
                EA::Internet::HTTPClient::Job * mpCurrentJob;  // 0x2c
                EA::Thread::Thread mThread;  // 0x30
                WorkerThreadInfo(const EA::Internet::HTTPClient::WorkerThreadInfo *);
                WorkerThreadInfo();
                ~WorkerThreadInfo();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            HTTPClient(const EA::Internet::HTTPClient *);
            HTTPClient();
            virtual ~HTTPClient();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            int Lock(bool8);
            bool8 SetBufferSize(unsigned int);
            void SetLogStreams(const wchar_t *, const wchar_t *, EA::IO::IStream *, EA::IO::IStream *);
            int EnableLog(bool8);
            bool8 ClearLog(bool8);
            void WriteToReadLog(const char *, unsigned int);
            void WriteToWriteLog(const char *, unsigned int);
            void * GetCustomData();
            void SetCustomData(void *);
            const char * GetUserAgent();
            void SetUserAgent(const char *);
            typedef void (*__fptr_ret1_GetNotificationTarget)(void *, EA::Internet::HTTPClient *, unsigned int, EA::Internet::HTTPClient::Job *, EA::Internet::HTTPClient::JobUpdate *);
            __fptr_ret1_GetNotificationTarget GetNotificationTarget(void * *);
            void SetNotificationTarget(void (__near_c *)(void *, EA::Internet::HTTPClient *, unsigned int, EA::Internet::HTTPClient::Job *, EA::Internet::HTTPClient::JobUpdate *), void *);
            void SetTimeoutSeconds(int);
            uint64 GetBytesSent();
            void SetBytesSent(uint64);
            uint64 GetBytesReceived();
            void SetBytesReceived(uint64);
            unsigned int AddNewJob(EA::Internet::HTTPRequest *, void *, bool8);
            bool8 FindJob(unsigned int, EA::Internet::HTTPClient::Job * *);
            bool8 FindJob(unsigned int, EA::Internet::HTTPClient::Job *);
            unsigned int CancelCurrentJob();
            bool8 CancelJob(unsigned int);
            bool8 CancelAllJobs(bool8, unsigned int);
            bool8 WaitForJobCompletion(unsigned int);
            int PauseJobs(bool8);
            unsigned int GetJobCount();
            void GetJobLists(eastl::list_EA__Internet__HTTPClient__Job_eastl__allocator_ * *);
            void GetUserInfo(eastl::basic_string_char_eastl__allocator_ *, eastl::basic_string_char_eastl__allocator_ *);
            void SetUserInfo(const char *, const char *);
            void GetProxyServer(eastl::basic_string_char_eastl__allocator_ *, unsigned short *);
            void SetProxyServer(const char *, unsigned short);
            bool8 AddFilter(EA::Internet::IRequestResponseFilter *);
            bool8 RemoveFilter(EA::Internet::IRequestResponseFilter *);
        protected:
            void CreateWorkerThreadIfNeeded();
            int WorkerThreadFunction(EA::Internet::HTTPClient::WorkerThreadInfo *);
            static int StaticWorkerThreadFunction(void *);
            bool8 AllocateSocket(EA::Internet::URL *, EA::Sockets::IStreamSocket * *);
            void CloseSocket(EA::Sockets::IStreamSocket *);
            static EA::Internet::HTTPProtocol GetProtocolFromURL(EA::Internet::URL *);
            bool8 ConnectToServer(EA::Internet::HTTPClient::WorkerThreadInfo *);
            bool8 WriteString(EA::Internet::HTTPClient::WorkerThreadInfo *, const eastl::basic_string_char_eastl__allocator_ *);
            bool8 WriteStringArray(EA::Internet::HTTPClient::WorkerThreadInfo *, const eastl::basic_string_char_eastl__allocator_ * *, unsigned int);
            bool8 WriteRequestHeaders(EA::Internet::HTTPClient::WorkerThreadInfo *);
            bool8 WriteRequestBody(EA::Internet::HTTPClient::WorkerThreadInfo *);
            bool8 ReadStatusLine(EA::Internet::HTTPClient::WorkerThreadInfo *);
            int ReadLine(EA::Internet::HTTPClient::WorkerThreadInfo *, char *, unsigned int, bool8);
            bool8 ReadResponseHeaders(EA::Internet::HTTPClient::WorkerThreadInfo *);
            bool8 ReadResponseBody(EA::Internet::HTTPClient::WorkerThreadInfo *);
            int64 ReadResponseData(EA::Internet::HTTPClient::WorkerThreadInfo *, int64, bool8);
            int64 ReadChunkedResponseData(EA::Internet::HTTPClient::WorkerThreadInfo *);
            bool8 RetryJob(EA::Internet::HTTPClient::WorkerThreadInfo *, bool8);
            bool8 RedirectJob(EA::Internet::HTTPClient::Job *);
            EA::Internet::HTTPClient::JobReturnType DoJobFinalization(EA::Internet::HTTPClient::WorkerThreadInfo *);
            bool8 DoJobCompletion(EA::Internet::HTTPClient::Job *);
            bool8 DoJobUpdate(EA::Internet::HTTPClient::Job *, int64, int64, int64 *);
            void SendNotification(unsigned int, EA::Internet::HTTPClient::Job *, EA::Internet::HTTPClient::JobUpdate *);
            bool8 TimeoutOccurred(EA::Internet::HTTPClient::Job *, int *);
            bool8 mbInitialized;  // 0xc
            void * mpCustomData;  // 0x10
            eastl::basic_string_char_eastl__allocator_ msUserAgent;  // 0x14
            void (__near_c *mpNotificationTarget)(void *, EA::Internet::HTTPClient *, unsigned int, EA::Internet::HTTPClient::Job *, EA::Internet::HTTPClient::JobUpdate *);  // 0x24
            void * mpNotificationTargetContext;  // 0x28
            eastl::basic_string_char_eastl__allocator_ msUserName;  // 0x2c
            eastl::basic_string_char_eastl__allocator_ msUserPassword;  // 0x3c
            unsigned int mnLastJobId;  // 0x4c
            int mnLoggingEnabled;  // 0x50
            eastl::basic_string_wchar_t_eastl__allocator_ msReadLogPath;  // 0x54
            eastl::basic_string_wchar_t_eastl__allocator_ msWriteLogPath;  // 0x64
            EA::COM::AutoRefCount_EA__IO__IStream_ mpReadLogStream;  // 0x74
            EA::COM::AutoRefCount_EA__IO__IStream_ mpWriteLogStream;  // 0x78
            EA::Thread::Mutex mMutex;  // 0x80
            EA::Internet::HTTPClient::WorkerThreadInfo * mpWorkerThreadInfo;  // 0xb0
            eastl::list_EA__Internet__HTTPClient__Job_eastl__allocator_ mJobList;  // 0xb4
            EA::Sockets::NameLookup mNameLookup;  // 0xc0
            EA::Sockets::IPAddress mProxyServerAddress;  // 0x118
            eastl::basic_string_char_eastl__allocator_ msProxyServerAddress;  // 0x134
            unsigned short mnProxyServerPort;  // 0x144
            int mnTimeoutSeconds;  // 0x148
            uint64 mnBytesSent;  // 0x150
            uint64 mnBytesReceived;  // 0x158
            char * mpReadBuffer;  // 0x160
            unsigned int mnReadBufferSize;  // 0x164
            char * mpWriteBuffer;  // 0x168
            unsigned int mnWriteBufferSize;  // 0x16c
            eastl::vector_EA__Internet__IRequestResponseFilter___eastl__sp_vector_allocator_ mFilters;  // 0x170
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(HTTPClient) == 0x180, "EA::Internet::HTTPClient size mismatch vs pre-release PDB");
    }
}
