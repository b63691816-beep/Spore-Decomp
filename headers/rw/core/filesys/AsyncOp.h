#pragma once
#include "rw/core/filesys/detail/ListNodeS.h"
// Generated from App1.pdb TPI stream - type_index=0x9906, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class Handle;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            class AsyncOp : public rw::core::filesys::detail::ListNodeS
            {
            public:
        enum OpenFlags {
                    FOPEN_READONLY = 0,
                    FOPEN_READWRITE = 1,
                    FOPEN_CREATE = 2,
                    FOPEN_OVERWRITE = 4,
                    FOPEN_SEQUENTIAL = 8,
                    FOPEN_NOBUFFERING = 16,
                    FOPEN_READWHOLEFILE = 32,
                };
        enum OpStatus {
                    OPSTATUS_NEW = -3,
                    OPSTATUS_FAILED = -2,
                    OPSTATUS_CANCELLED = -1,
                    OPSTATUS_PENDING = 0,
                    OPSTATUS_COMPLETE = 1,
                };
                AsyncOp();
                ~AsyncOp();
                static void * operator new(size_t);
                static void * operator new(size_t, const char *, unsigned int);
                static void operator delete(void *);
                void Open(const char *, unsigned int, void (__near_c *)(rw::core::filesys::AsyncOp *), void *, int);
                void Close(rw::core::filesys::Handle *, void (__near_c *)(rw::core::filesys::AsyncOp *), void *, int);
                void Read(rw::core::filesys::Handle *, void *, uint64, uint64, void (__near_c *)(rw::core::filesys::AsyncOp *), void *, int);
                void Write(rw::core::filesys::Handle *, const void *, uint64, uint64, void (__near_c *)(rw::core::filesys::AsyncOp *), void *, int);
                void SetPriority(int);
                int GetPriority();
                void Cancel();
                rw::core::filesys::AsyncOp::OpStatus GetStatus(const unsigned int *);
                rw::core::filesys::Handle * GetResultHandle();
                uint64 GetResultSize();
                void * GetContext();
                void Wait();
            private:
                static rw::core::filesys::AsyncOp::OpStatus DoOpen(rw::core::filesys::AsyncOp *);
                static rw::core::filesys::AsyncOp::OpStatus DoClose(rw::core::filesys::AsyncOp *);
                static rw::core::filesys::AsyncOp::OpStatus DoRead(rw::core::filesys::AsyncOp *);
                static rw::core::filesys::AsyncOp::OpStatus DoWrite(rw::core::filesys::AsyncOp *);
                const rw::core::filesys::AsyncOp::OpStatus mStatus;  // 0x4
                bool8 mCancelled;  // 0x8
                bool8 mIsRead;  // 0x9
                const int mPriority;  // 0xc
                rw::core::filesys::Handle * mFileHandle;  // 0x10
                void * mContext;  // 0x14
                void (__near_c *mCallbackFunc)(rw::core::filesys::AsyncOp *);  // 0x18
                uint64 mValue;  // 0x20
                uint64 mAmount;  // 0x28
                void * mData;  // 0x30
                uint64 mTotalBytes;  // 0x38
                rw::core::filesys::Device * mDevice;  // 0x40
                rw::core::filesys::AsyncOp::OpStatus (__near_c *mExecFunc)(rw::core::filesys::AsyncOp *);  // 0x44
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(AsyncOp) == 0x48, "rw::core::filesys::AsyncOp size mismatch vs pre-release PDB");
        }
    }
}
