#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x10312, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class HandshakeData
        {
        public:
            eastl::basic_string_wchar_t_eastl__allocator_ mScreenName;  // 0x0
            uint64 mnNextID;  // 0x10
            uint64 mnUserID;  // 0x18
            HandshakeData(const SP::Feed::HandshakeData *);
            HandshakeData();
            ~HandshakeData();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HandshakeData) == 0x20, "SP::Feed::HandshakeData size mismatch vs pre-release PDB");
    }
}
