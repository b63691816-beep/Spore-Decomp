#pragma once
// Generated from App1.pdb TPI stream - type_index=0x55344, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class _NCB
        {
        public:
            unsigned char ncb_command;  // 0x0
            unsigned char ncb_retcode;  // 0x1
            unsigned char ncb_lsn;  // 0x2
            unsigned char ncb_num;  // 0x3
            unsigned char * ncb_buffer;  // 0x4
            unsigned short ncb_length;  // 0x8
            unsigned char ncb_callname[16];  // 0xa
            unsigned char ncb_name[16];  // 0x1a
            unsigned char ncb_rto;  // 0x2a
            unsigned char ncb_sto;  // 0x2b
            void (__near_std *ncb_post)(EA::Sockets::_NCB *);  // 0x2c
            unsigned char ncb_lana_num;  // 0x30
            unsigned char ncb_cmd_cplt;  // 0x31
            unsigned char ncb_reserve[10];  // 0x32
            void * ncb_event;  // 0x3c
        };

        static_assert(sizeof(_NCB) == 0x40, "EA::Sockets::_NCB size mismatch vs pre-release PDB");
    }
}
