#pragma once
#include "rw/core/filesys/AsyncOp.h"
#include "rw/core/thread/Semaphore.h"
namespace rw { class IResourceAllocator; }
namespace rw { namespace core { namespace filesys { class ScatterLoadFile; }}}
// Generated from App1.pdb TPI stream - type_index=0x412e3, size=0x70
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
            class ScatterLoadFilePrivate;
        }
    }
}
namespace rw {
    namespace core {
        namespace thread {
            class Semaphore;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class ScatterLoad
            {
            public:
        enum ScatterLoaderState {
                    ALS_OPEN = 0,
                    ALS_READ = 1,
                    ALS_CLOSE = 2,
                };
        enum OpStatus {
                    OPSTATUS_PENDING = 0,
                    OPSTATUS_COMPLETE = 1,
                };
                ScatterLoad(const rw::core::filesys::ScatterLoad *);
                ScatterLoad(rw::core::filesys::ScatterLoadFile *, unsigned int, unsigned int, rw::IResourceAllocator *);
                ~ScatterLoad();
                static void * operator new(size_t);
                static void operator delete(void *);
                rw::core::filesys::ScatterLoad::OpStatus GetStatus(const unsigned int *);
            private:
                static void OpDoneCallback(rw::core::filesys::AsyncOp *);
                rw::core::filesys::ScatterLoad::ScatterLoaderState mState;  // 0x0
                unsigned int mNumFiles;  // 0x4
                rw::core::filesys::Handle * mFileHandle;  // 0x8
                rw::core::filesys::AsyncOp mOp;  // 0x10
                rw::core::filesys::ScatterLoadFilePrivate * mCurr;  // 0x58
                rw::core::filesys::ScatterLoadFilePrivate * mAipList;  // 0x5c
                rw::core::thread::Semaphore mComplete;  // 0x60
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ScatterLoad) == 0x70, "rw::core::filesys::ScatterLoad size mismatch vs pre-release PDB");
        }
    }
}
