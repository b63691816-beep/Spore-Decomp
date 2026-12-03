#pragma once
// Generated from App1.pdb TPI stream - type_index=0x53f4d, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        namespace GetThreadIdFromThreadHandleWin32 {
            namespace __l2 {
                class THREAD_BASIC_INFORMATION_WIN32
                {
                public:
                    int ExitStatus;  // 0x0
                    void * TebBaseAddress;  // 0x4
                    unsigned long UniqueProcessId;  // 0x8
                    unsigned long UniqueThreadId;  // 0xc
                    unsigned long AffinityMask;  // 0x10
                    unsigned long Priority;  // 0x14
                    unsigned long BasePriority;  // 0x18
                };

                static_assert(sizeof(THREAD_BASIC_INFORMATION_WIN32) == 0x1c, "EA::Callstack::GetThreadIdFromThreadHandleWin32::__l2::THREAD_BASIC_INFORMATION_WIN32 size mismatch vs pre-release PDB");
            }
        }
    }
}
