#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f0aa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class PackedTableReader;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class PackedColumnReader
            {
            public:
                PackedColumnReader();
                void Init(rw::audio::core::PackedTableReader *);
                int GetNextValue();
            private:
                void ReadRunInfo();
                void ReadSymbol();
                int UndiffSymbol(int);
                rw::audio::core::PackedTableReader * mpTable;  // 0x0
                int mPrevSymbol;  // 0x4
                int mRunLengthRemaining;  // 0x8
                bool8 mIsLikeRun;  // 0xc
            };

            static_assert(sizeof(PackedColumnReader) == 0x10, "rw::audio::core::PackedColumnReader size mismatch vs pre-release PDB");
        }
    }
}
