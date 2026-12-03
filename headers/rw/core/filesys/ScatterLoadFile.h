#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4130d, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class ScatterLoadFile
            {
            public:
                ScatterLoadFile(const char *, void *, uint64, unsigned int);
                ScatterLoadFile(const char *, unsigned int, unsigned int);
                ScatterLoadFile(const char *, unsigned int);
                ScatterLoadFile(const char *);
                ScatterLoadFile();
                const char * GetFilePath();
                unsigned int GetFlags();
                unsigned int GetAlignment();
                typedef void (*__fptr_ret1_GetCallback)(rw::core::filesys::ScatterLoadFile *, void *);
                __fptr_ret1_GetCallback GetCallback();
                void * GetContext();
                void * GetAddress();
                uint64 GetFileSize();
                bool8 AreAllLoadsComplete();
                void SetFilePath(const char *);
                void SetFlags(unsigned int);
                void SetAlignment(unsigned int);
                void SetCallback(void (__near_c *)(rw::core::filesys::ScatterLoadFile *, void *));
                void SetContext(void *);
                void SetAddress(void *);
                void SetFileSize(uint64);
                void SetDone();
            private:
                const char * mFilePath;  // 0x0
                void (__near_c *mCallback)(rw::core::filesys::ScatterLoadFile *, void *);  // 0x4
                void * mContext;  // 0x8
                void * mAddr;  // 0xc
                uint64 mFileSize;  // 0x10
                bool8 mDoneState;  // 0x18
                unsigned int mModeFlags;  // 0x1c
                unsigned int mAlign;  // 0x20
            };

            static_assert(sizeof(ScatterLoadFile) == 0x28, "rw::core::filesys::ScatterLoadFile size mismatch vs pre-release PDB");
        }
    }
}
