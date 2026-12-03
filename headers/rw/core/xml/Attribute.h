#pragma once
// Generated from App1.pdb TPI stream - type_index=0x412a2, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace xml {
            class Attribute
            {
            public:
                const char * name;  // 0x0
                unsigned int nameLen;  // 0x4
                const char * value;  // 0x8
                unsigned int valueLen;  // 0xc
                void Set(const char *, const char *);
            };

            static_assert(sizeof(Attribute) == 0x10, "rw::core::xml::Attribute size mismatch vs pre-release PDB");
        }
    }
}
