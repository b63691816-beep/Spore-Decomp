#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9c1b, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class EncoderDesc;
        }
    }
}
namespace rw {
    namespace audio {
        namespace core {
            class System;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class Encoder
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        enum BitRateManagement {
                    BITRATEMANAGEMENT_USINGVBR = 0,
                    BITRATEMANAGEMENT_USINGCBR = 1,
                };
                virtual int Encode(float *, unsigned char *, int, int *, void *, int *) = 0;
                virtual int Flush(unsigned char *, int *, void *, int *) = 0;
                virtual int GetDataRateOverhead();
                float GetAverageDataRate();
                int GetEncodeMemoryRequired(int);
                virtual int GetSeekMemoryRequired(int);
                bool8 IsSeekable();
                int GetSeekDataVersion();
                unsigned short GetMaxLatency();
                void SetVbrQuality(float);
                void SetCbrRate(int);
                void SetIsChunked(bool8);
                virtual void Release();
            protected:
                void SetSystem(rw::audio::core::System *);
                rw::audio::core::System * GetSystem();
                int GetChannels();
                int GetSampleRate();
                rw::audio::core::Encoder::BitRateManagement GetBitRateManagement();
                Encoder(const rw::audio::core::Encoder *);
                Encoder();
                virtual ~Encoder();
            private:
                rw::audio::core::System * mpSystem;  // 0x4
                rw::audio::core::EncoderDesc * mpEncoderDesc;  // 0x8
            protected:
                float mAverageDataRate;  // 0xc
                float mVbrQuality;  // 0x10
                int mCbrRate;  // 0x14
            private:
                void SetChannels(int);
                void SetSampleRate(int);
                void SetEncoderDesc(rw::audio::core::EncoderDesc *);
                int mSampleRate;  // 0x18
                unsigned char mNumChannels;  // 0x1c
                unsigned char mBitRateManagement;  // 0x1d
            protected:
                bool8 mIsChunked;  // 0x1e
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            protected:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Encoder) == 0x20, "rw::audio::core::Encoder size mismatch vs pre-release PDB");
        }
    }
}
