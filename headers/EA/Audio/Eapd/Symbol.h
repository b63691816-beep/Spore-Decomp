#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5b3ea, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol
            {
            public:
                unsigned int ToHash();
                const char * ToString();
                bool8 operator==(const EA::Audio::Eapd::Symbol *);
                bool8 operator!=(const EA::Audio::Eapd::Symbol *);
            private:
                void Reset(unsigned int, const char *);
                unsigned int mHash;  // 0x0
                const char * mpName;  // 0x4
            };

            static_assert(sizeof(Symbol) == 0x8, "EA::Audio::Eapd::Symbol size mismatch vs pre-release PDB");
        }
    }
}
