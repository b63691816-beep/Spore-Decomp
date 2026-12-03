#pragma once
#include "EA/COM/AutoRefCount_EA__Internet__FTPClient_.h"
#include "EA/Internet/FTPClientLowLevel.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Sockets/NameLookup.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace Internet { class FTPClientLowLevel; }}
#include "EA/COM/IUnknown32RefCount.h"
#include "EA/COM/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "EA/Thread/AtomicInt_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c9eb, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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

#include "EA/Internet/FTPClient_Job.h"
#include "eastl/list_EA__Internet__FTPClient__Job_eastl__allocator_.h"

namespace EA {
namespace Internet {
class FTPClient : public EA::COM::IUnknown32RefCount, public EA::COM::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        enum JobResult { JobResult__opaque_fwd = 0x7fffffff };  // C++03: opaque enum fwd-decl ': int' not allowed
        public:
        class JobUpdate
            {
            public:
                unsigned int mBytesTransferred;  // 0x0
                unsigned int mBytesTotal;  // 0x4
                unsigned int mPercentage;  // 0x8
            };
        enum MessageType {
                kMessageTypeTargetBegin = 54674688,
                kMessageTypeTargetEnd = 54674689,
                kMessageTypeJobResult = 54674690,
                kMessageTypeJobUpdate = 54674691,
            };
        typedef EA::Internet::FTPClient_Job Job;
        class WorkerThreadInfo
            {
            public:
                EA::COM::AutoRefCount_EA__Internet__FTPClient_ mpOwner;  // 0x0
                bool8 mbThreadCreated;  // 0x4
                bool8 mbShouldQuit;  // 0x5
                bool8 mbCancelOperation;  // 0x6
                int mnPauseCount;  // 0x8
                EA::Internet::FTPClient::Job * mpCurrentJob;  // 0xc
                EA::Thread::Thread mThread;  // 0x10
                WorkerThreadInfo(const EA::Internet::FTPClient::WorkerThreadInfo *);
                WorkerThreadInfo();
                ~WorkerThreadInfo();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
            FTPClient(const EA::Internet::FTPClient *);
            FTPClient();
            virtual ~FTPClient();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual int Lock(bool8);
            virtual void * GetCustomData();
            virtual void SetCustomData(void *);
            typedef void (*__fptr_ret1_GetNotificationTarget)(void *, EA::Internet::FTPClient *, unsigned int, EA::Internet::FTPClient::Job *, EA::Internet::FTPClient::JobUpdate *);
            virtual __fptr_ret1_GetNotificationTarget GetNotificationTarget(void * *);
            virtual void SetNotificationTarget(void (__near_c *)(void *, EA::Internet::FTPClient *, unsigned int, EA::Internet::FTPClient::Job *, EA::Internet::FTPClient::JobUpdate *), void *);
            virtual void SetTimeoutSeconds(int);
            virtual unsigned int SendClientFile(const wchar_t *, const wchar_t *, bool8, const char *, unsigned short, const char *, const char *, const char *, void *);
            virtual unsigned int RetrieveServerFile(const wchar_t *, const wchar_t *, bool8, const char *, unsigned short, const char *, const char *, const char *, void *);
            virtual unsigned int CreateServerDirectory(const wchar_t *, bool8, const char *, unsigned short, const char *, const char *, const char *, void *);
            virtual unsigned int DeleteServerDirectory(const wchar_t *, bool8, const char *, unsigned short, const char *, const char *, const char *, void *);
            virtual unsigned int DeleteServerFile(const wchar_t *, bool8, const char *, unsigned short, const char *, const char *, const char *, void *);
            virtual unsigned int RenameServerFile(const wchar_t *, const wchar_t *, bool8, const char *, unsigned short, const char *, const char *, const char *, void *);
            virtual bool8 FindJob(unsigned int, EA::Internet::FTPClient::Job *);
            virtual bool8 CancelJob(unsigned int);
            virtual bool8 CancelAllJobs();
            virtual bool8 WaitForJobCompletion(int);
            virtual int PauseJobs(bool8);
        protected:
            unsigned int StartGenericJob(EA::Internet::FTPClientLowLevel::BusyState, const wchar_t *, const wchar_t *, bool8, const char *, unsigned short, const char *, const char *, const char *, void *);
            bool8 DoJob(EA::Internet::FTPClient::Job *);
            bool8 DoJobCompletion(EA::Internet::FTPClient::Job *);
            void SendNotification(unsigned int, EA::Internet::FTPClient::Job *, EA::Internet::FTPClient::JobUpdate *);
            void LowLevelMessage(EA::Internet::FTPClientLowLevel *, unsigned int, EA::Internet::FTPClientLowLevel::Job *, EA::Internet::FTPClientLowLevel::JobUpdate *);
            static void StaticLowLevelMessage(void *, EA::Internet::FTPClientLowLevel *, unsigned int, EA::Internet::FTPClientLowLevel::Job *, EA::Internet::FTPClientLowLevel::JobUpdate *);
            void CreateWorkerThreadIfNeeded();
            int WorkerThreadFunction(const EA::Internet::FTPClient::WorkerThreadInfo *);
            static int StaticWorkerThreadFunction(void *);
            bool8 mbInitialized;  // 0xc
            EA::Thread::AtomicInt_unsigned_int_ mLastJobID;  // 0x10
            void (__near_c *mpNotificationTarget)(void *, EA::Internet::FTPClient *, unsigned int, EA::Internet::FTPClient::Job *, EA::Internet::FTPClient::JobUpdate *);  // 0x14
            void * mpNotificationTargetContext;  // 0x18
            void * mpCustomData;  // 0x1c
            int mnTimeoutSeconds;  // 0x20
            EA::Thread::Mutex mMutex;  // 0x28
            EA::Internet::FTPClient::WorkerThreadInfo * mpWorkerThreadInfo;  // 0x58
            eastl::list_EA__Internet__FTPClient__Job_eastl__allocator_ mJobList;  // 0x5c
            EA::Sockets::NameLookup mNameLookup;  // 0x68
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(FTPClient) == 0xc0, "EA::Internet::FTPClient size mismatch vs pre-release PDB");
    }
}
