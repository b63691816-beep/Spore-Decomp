#pragma once
// Generated from App1.pdb TPI stream - type_index=0x54156, size=0x2cc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class ContextX86
        {
        public:
            unsigned int ContextFlags;  // 0x0
            unsigned int Dr0;  // 0x4
            unsigned int Dr1;  // 0x8
            unsigned int Dr2;  // 0xc
            unsigned int Dr3;  // 0x10
            unsigned int Dr6;  // 0x14
            unsigned int Dr7;  // 0x18
            unsigned int Controluint32_t;  // 0x1c
            unsigned int Statusuint32_t;  // 0x20
            unsigned int Taguint32_t;  // 0x24
            unsigned int ErrorOffset;  // 0x28
            unsigned int ErrorSelector;  // 0x2c
            unsigned int DataOffset;  // 0x30
            unsigned int DataSelector;  // 0x34
            unsigned char RegisterArea[80];  // 0x38
            unsigned int Cr0NpxState;  // 0x88
            unsigned int SegGs;  // 0x8c
            unsigned int SegFs;  // 0x90
            unsigned int SegEs;  // 0x94
            unsigned int SegDs;  // 0x98
            unsigned int Edi;  // 0x9c
            unsigned int Esi;  // 0xa0
            unsigned int Ebx;  // 0xa4
            unsigned int Edx;  // 0xa8
            unsigned int Ecx;  // 0xac
            unsigned int Eax;  // 0xb0
            unsigned int Ebp;  // 0xb4
            unsigned int Eip;  // 0xb8
            unsigned int SegCs;  // 0xbc
            unsigned int EFlags;  // 0xc0
            unsigned int Esp;  // 0xc4
            unsigned int SegSs;  // 0xc8
            unsigned char ExtendedRegisters[512];  // 0xcc
        };

        static_assert(sizeof(ContextX86) == 0x2cc, "EA::Callstack::ContextX86 size mismatch vs pre-release PDB");
    }
}
