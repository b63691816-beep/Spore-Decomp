#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9f2d, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class BitGetter
            {
            public:
                BitGetter();
                ~BitGetter();
                void SetBitBuffer(void *);
                unsigned int GetBitPosition();
                unsigned int GetBits(unsigned int);
            private:
                unsigned char * mpBitBuffer;  // 0x0
                unsigned int mBitPosition;  // 0x4
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(BitGetter) == 0x8, "rw::audio::core::BitGetter size mismatch vs pre-release PDB");
        }
    }
}
