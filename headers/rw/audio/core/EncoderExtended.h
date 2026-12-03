#pragma once
namespace rw { namespace audio { namespace core { class System; }}}
// Generated from App1.pdb TPI stream - type_index=0x9c38, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Encoder;
        }
    }
}

namespace rw {
    namespace audio {
        namespace core {
            class EncoderExtended
            {
            public:
                int Encode(short * *, unsigned char *, int, int *, void *, int *);
                int Encode(float *, unsigned char *, int, int *, void *, int *);
                int Flush(unsigned char *, int *, void *, int *);
                int GetDataRateOverhead();
                float GetAverageDataRate();
                int GetEncodeMemoryRequired(int);
                int GetSeekMemoryRequired(int);
                bool8 IsSeekable();
                int GetSeekDataVersion();
                unsigned short GetMaxLatency();
                void SetVbrQuality(float);
                void SetCbrRate(int);
                void SetIsChunked(bool8);
                void Release();
            protected:
                static void TranslateS16ToF32(short * *, float *, int, int);
                void SetEncoder(rw::audio::core::Encoder *);
                rw::audio::core::Encoder * GetEncoder();
            private:
                static rw::audio::core::EncoderExtended * CreateInstance(rw::audio::core::System *);
                ~EncoderExtended();
                rw::audio::core::Encoder * mpEncoder;  // 0x0
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(EncoderExtended) == 0x4, "rw::audio::core::EncoderExtended size mismatch vs pre-release PDB");
        }
    }
}
