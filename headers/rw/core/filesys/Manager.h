#pragma once
#include "EA/Thread/ThreadParameters.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace Thread { class Thread; }}
namespace rw { namespace core { namespace filesys { class DeviceDriver; }}}
namespace rw { namespace core { namespace filesys { class Options; }}}
#include "rw/core/filesys/detail/ListSingle_rw__core__filesys__Device_.h"
// Generated from App1.pdb TPI stream - type_index=0x5ed86, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class ThreadParameters;
    }
}
namespace rw {
    namespace core {
        namespace filesys {
            class Device;
        }
    }
}
namespace rw {
    namespace core {
        namespace filesys {
            class FileSysProfiler;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class Manager
            {
            public:
        class SearchPathInfo
                {
                public:
                    char * mPath;  // 0x0
                    rw::core::filesys::Device * mDevice;  // 0x4
                };
        enum SearchPathFlags {
                    SEARCHPATH_ADD_TO_TAIL = 0,
                    SEARCHPATH_ADD_TO_HEAD = 1,
                };
        enum ReadSchedulePolicy {
                    READ_SCHEDULE_POLICY_FCFS = 0,
                    READ_SCHEDULE_POLICY_SORTED = 1,
                };
        enum DeviceFlags {
                    DEVICEFLAG_TYPE_PHYSICAL = 0,
                    DEVICEFLAG_TYPE_VIRTUAL = 1,
                };
                static rw::core::filesys::Manager * CreateInstance(const rw::core::filesys::Options *);
                static rw::core::filesys::Manager * GetInstance();
                static void DestroyInstance();
                static bool8 IsInitialized();
                static void * Allocate(unsigned int);
                static void Free(void *);
                void SetThreadParameters(const EA::Thread::ThreadParameters *);
                const EA::Thread::ThreadParameters * GetThreadParameters();
                EA::Thread::Thread * GetThread(const char *);
                typedef bool8 (*__fptr_ret1_GetErrorHandler)(int);
                __fptr_ret1_GetErrorHandler GetErrorHandler();
                void SetErrorHandler(bool8 (__near_c *)(int));
                rw::core::filesys::Device * RegisterDevice(rw::core::filesys::DeviceDriver *, unsigned int);
                bool8 UnregisterDevice(rw::core::filesys::Device *);
                void SetSearchPath(const char *);
                void AddSearchLocation(const char *, unsigned int);
                bool8 RemoveSearchLocation(const char *);
                void SetCWD(const char *);
                const char * GetCWD();
                void SetReadSchedulePolicy(rw::core::filesys::Manager::ReadSchedulePolicy);
                rw::core::filesys::Manager::ReadSchedulePolicy GetReadSchedulePolicy();
                void SetEventProfiler(rw::core::filesys::FileSysProfiler *, void *);
                rw::core::filesys::FileSysProfiler * GetEventProfiler();
                void * GetEventProfilerContext();
                void SetReadQuantumSize(unsigned int);
                unsigned int GetReadQuantumSize();
                static EA::Allocator::ICoreAllocator * GetAllocator();
            private:
                Manager(const rw::core::filesys::Options *);
                ~Manager();
                static void * operator new(size_t);
                static void operator delete(void *);
                void Init();
                static int InitDeviceList();
                static rw::core::filesys::Manager * sInstance;  // static const/member (value not captured)
                static EA::Allocator::ICoreAllocator * sAllocator;  // static const/member (value not captured)
                rw::core::filesys::detail::ListSingle_rw__core__filesys__Device_ mDeviceList;  // 0x0
                EA::Thread::ThreadParameters mThreadParams;  // 0xc
                unsigned int mReadQuantumSize;  // 0x24
                rw::core::filesys::Device * mNullDevice;  // 0x28
                char * mSearchPath;  // 0x2c
                const char * mCurrDir;  // 0x30
                unsigned int mMaxSearchPathLength;  // 0x34
                unsigned int mMaxSearchLocations;  // 0x38
                rw::core::filesys::Manager::SearchPathInfo * mSearchPathInfo;  // 0x3c
                rw::core::filesys::Manager::ReadSchedulePolicy mReadSchedulePolicy;  // 0x40
                bool8 (__near_c *mErrorHandler)(int);  // 0x44
                rw::core::filesys::FileSysProfiler * mFileSysProfiler;  // 0x48
                void * mFileSysProfilerContext;  // 0x4c
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Manager) == 0x50, "rw::core::filesys::Manager size mismatch vs pre-release PDB");
        }
    }
}
