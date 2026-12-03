#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5533d, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Sockets {
        class _ADAPTER_STATUS
        {
        public:
            unsigned char adapter_address[6];  // 0x0
            unsigned char rev_major;  // 0x6
            unsigned char reserved0;  // 0x7
            unsigned char adapter_type;  // 0x8
            unsigned char rev_minor;  // 0x9
            unsigned short duration;  // 0xa
            unsigned short frmr_recv;  // 0xc
            unsigned short frmr_xmit;  // 0xe
            unsigned short iframe_recv_err;  // 0x10
            unsigned short xmit_aborts;  // 0x12
            unsigned long xmit_success;  // 0x14
            unsigned long recv_success;  // 0x18
            unsigned short iframe_xmit_err;  // 0x1c
            unsigned short recv_buff_unavail;  // 0x1e
            unsigned short t1_timeouts;  // 0x20
            unsigned short ti_timeouts;  // 0x22
            unsigned long reserved1;  // 0x24
            unsigned short free_ncbs;  // 0x28
            unsigned short max_cfg_ncbs;  // 0x2a
            unsigned short max_ncbs;  // 0x2c
            unsigned short xmit_buf_unavail;  // 0x2e
            unsigned short max_dgram_size;  // 0x30
            unsigned short pending_sess;  // 0x32
            unsigned short max_cfg_sess;  // 0x34
            unsigned short max_sess;  // 0x36
            unsigned short max_sess_pkt_size;  // 0x38
            unsigned short name_count;  // 0x3a
        };

        static_assert(sizeof(_ADAPTER_STATUS) == 0x3c, "EA::Sockets::_ADAPTER_STATUS size mismatch vs pre-release PDB");
    }
}
