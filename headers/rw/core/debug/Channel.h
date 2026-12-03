#pragma once
#include "rw/core/debug/PrintOpts.h"
#include "rw/core/debug/detail/DebugCriticalSection.h"
// Generated from App1.pdb TPI stream - type_index=0x51ef, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace debug {
            class Device;
        }
    }
}
namespace rw {
    namespace core {
        namespace debug {
            class PrintOpts;
        }
    }
}
namespace rw {
    namespace core {
        namespace debug {
            namespace detail {
                class DebugCriticalSection;
            }
        }
    }
}

namespace rw {
    namespace core {
        namespace debug {
            class Channel
            {
            public:
        enum __unnamed {
                    FLAG_THREADSAFE = 1,
                };
                static void * operator new(size_t);
                static void operator delete(void *);
                Channel(const rw::core::debug::Channel *);
                Channel(const char *, rw::core::debug::Device *, unsigned int);
                ~Channel();
                const char * GetName();
                const char * GetFileName();
                unsigned int GetLine();
                void SetInfo(const char *, unsigned int);
                bool8 HaveInfo();
                const rw::core::debug::PrintOpts * GetPrintOpts();
                void SetPrintOpts(const rw::core::debug::PrintOpts *);
                void Enable();
                void Disable();
                bool8 IsEnabled();
                bool8 AddDevice(rw::core::debug::Device *);
                bool8 RemoveDevice(const rw::core::debug::Device *);
                void Print(const char *, ...);
                void Vprint(const char *, char *);
                void OutputData(const void *, unsigned int);
                void Flush();
                void EnterCritical();
                void LeaveCritical();
                rw::core::debug::Device * GetFirstDevice();
                rw::core::debug::Device * GetNextDevice();
            private:
                unsigned int mDeviceCount;  // 0x0
                unsigned int mIndex;  // 0x4
                bool8 mEnabled;  // 0x8
                bool8 mHaveInfo;  // 0x9
                char mName[32];  // 0xa
                rw::core::debug::Device * mDeviceList[16];  // 0x2c  (was [64] in PDB dump: dim was bytes, sizeof(rw::core::debug::Device *)=4)
                const char * mFileName;  // 0x6c
                unsigned int mLine;  // 0x70
                rw::core::debug::detail::DebugCriticalSection mCriticalSection;  // 0x74
                rw::core::debug::PrintOpts mPrintOpts;  // 0x98
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Channel) == 0xa0, "rw::core::debug::Channel size mismatch vs pre-release PDB");
        }
    }
}
