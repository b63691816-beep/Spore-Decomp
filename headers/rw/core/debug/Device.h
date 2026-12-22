#pragma once
#include "rw/core/debug/detail/DebugCriticalSection.h"
namespace rw { namespace core { namespace debug { class Channel; }}}
// Generated from App1.pdb TPI stream - type_index=0x414fd, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace debug {
            class IFormatter;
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
            class Device
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        enum __unnamed {
                    FLAG_THREADSAFE = 1,
                };
                Device(const rw::core::debug::Device *);
                Device(unsigned int, unsigned int);
                Device(unsigned int);
                virtual ~Device();
                void Enable();
                void Disable();
                bool8 IsEnabled();
                virtual void OutputData(const void *, unsigned int);
                virtual void Flush();
                void SetFormatter(rw::core::debug::IFormatter *);
                char * GetBuffer();
                void Print(rw::core::debug::Channel *, const char *, char *);
                void EnterCritical();
                void LeaveCritical();
                static void * operator new(size_t);
                static void operator delete(void *);
                static void SetBufLen(unsigned int);
            private:
                void DeviceInit(unsigned int, unsigned int);
                void FlushOutputBuffer();
                virtual void Output(const void *, unsigned int) = 0;
                bool8 mEnabled;  // 0x4
                rw::core::debug::IFormatter * mFormatter;  // 0x8
                char * mMsgBuffer;  // 0xc
                unsigned int mMsgBufLen;  // 0x10
                char * mOutBuffer;  // 0x14
                char * mOutBufP;  // 0x18
                unsigned int mOutBufLen;  // 0x1c
                rw::core::debug::detail::DebugCriticalSection mCriticalSection;  // 0x20
                static unsigned int sMsgBufLen;  // static const/member (value not captured)
            public:
                void __dflt_ctor_closure();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Device) == 0x44, "rw::core::debug::Device size mismatch vs pre-release PDB");
        }
    }
}
