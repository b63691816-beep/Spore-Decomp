#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f154, size=0x810
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_Bit_Reserve
            {
            public:
                HELPER_Bit_Reserve();
                ~HELPER_Bit_Reserve();
                void reset();
                unsigned int hsstell();
                unsigned int hgetbits(unsigned int);
                unsigned int hget1bit();
                void hputbuf(int);
                void rewindNbits(int);
                void rewindNbytes(int);
            private:
                unsigned int mInPtr;  // 0x0
                unsigned int mOutPtr;  // 0x4
                unsigned int mCached;  // 0x8
                unsigned int mCacheData;  // 0xc
                unsigned char mBuffer[2048];  // 0x10
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(HELPER_Bit_Reserve) == 0x810, "rw::audio::core::HELPER_Bit_Reserve size mismatch vs pre-release PDB");
        }
    }
}
