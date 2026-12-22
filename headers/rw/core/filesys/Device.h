#pragma once
#include "rw/core/thread/Condition.h"
#include "rw/core/thread/Mutex.h"
#include "rw/core/thread/Thread.h"
namespace rw { namespace core { namespace filesys { class AsyncOp; }}}
#include "rw/core/filesys/detail/ListNodeS.h"
#include "rw/core/filesys/detail/ListSingle_rw__core__filesys__AsyncOp_.h"
// Generated from App1.pdb TPI stream - type_index=0x5f42b, size=0x130
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class DeviceDriver;
        }
    }
}
namespace rw {
    namespace core {
        namespace thread {
            class Condition;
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
        namespace thread {
            class Thread;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class Device : public rw::core::filesys::detail::ListNodeS
            {
            public:
                Device(const rw::core::filesys::Device *);
                Device(rw::core::filesys::DeviceDriver *, unsigned int);
                ~Device();
                bool8 IsRunning();
                rw::core::filesys::DeviceDriver * GetDriver();
                bool8 IsVirtual();
                void Start();
                void InsertOp(rw::core::filesys::AsyncOp *);
                void ChangeOpPriority(rw::core::filesys::AsyncOp *, int);
                void RemoveOp(rw::core::filesys::AsyncOp *);
                static rw::core::filesys::Device * GetInstance(const char *, bool8);
                void Wait(const rw::core::filesys::AsyncOp *, const unsigned int *);
                static int ThreadEntry(void *);
                static void * operator new(size_t);
                static void operator delete(void *);
            private:
                const bool8 mRunning;  // 0x4
                const bool8 mTerminate;  // 0x5
                bool8 mIsVirtual;  // 0x6
                rw::core::filesys::detail::ListSingle_rw__core__filesys__AsyncOp_ mAsyncOpList;  // 0x8
                rw::core::thread::Mutex mMutex;  // 0x14
                rw::core::thread::Condition mOpAdded;  // 0x40
                rw::core::thread::Thread mThread;  // 0x98
                rw::core::thread::Mutex mOpCompletedMutex;  // 0x9c
                rw::core::thread::Condition mOpCompleted;  // 0xc8
                rw::core::filesys::DeviceDriver * mDriver;  // 0x120
                uint64 mLastReadLoc;  // 0x128
                rw::core::filesys::AsyncOp * CheckForOptimalReadOp(rw::core::filesys::AsyncOp *);
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Device) == 0x130, "rw::core::filesys::Device size mismatch vs pre-release PDB");
        }
    }
}
