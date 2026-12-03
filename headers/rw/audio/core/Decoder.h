#pragma once
namespace rw { namespace audio { namespace core { class SampleBuffer; }}}
// Generated from App1.pdb TPI stream - type_index=0x9be4, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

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
            class Decoder
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        class RequestDesc
                {
                public:
                    void * pSrc;  // 0x0
                    void * pSeekData;  // 0x4
                    int decoderSkip;  // 0x8
                    int numSamples;  // 0xc
                    unsigned char feedType;  // 0x10
                    unsigned char seekDataVersion;  // 0x11
                };
        enum FeedType {
                    FEEDTYPE_NEW = 0,
                    FEEDTYPE_CONTINUE = 1,
                };
                static rw::audio::core::Decoder * LoadDecoder(void *, void *, int, rw::audio::core::System *);
                void SaveDecoder();
                unsigned char Feed(void *, int, rw::audio::core::Decoder::FeedType, int, void *, int);
                int Decode(rw::audio::core::SampleBuffer *, int);
                int GetSamplesRemaining(unsigned char);
                void Release();
                unsigned int GetInstanceSize();
            protected:
                virtual void FeedEvent(unsigned char);
                rw::audio::core::System * GetSystem();
                unsigned int GetChannels();
                rw::audio::core::Decoder::RequestDesc * GetCurrentRequestDesc();
                void ResetPrepareSlot();
                const rw::audio::core::Decoder::RequestDesc * GetDecodingRequestDesc();
                Decoder(const rw::audio::core::Decoder *);
                Decoder();
                virtual ~Decoder();
            private:
                void SetSystem(rw::audio::core::System *);
                void AdvanceDecodeState(int);
                rw::audio::core::Decoder::RequestDesc * GetRequestDescArray();
                rw::audio::core::Decoder::RequestDesc * GetRequestDesc(unsigned int);
                void SetChannels(unsigned int);
                rw::audio::core::SampleBuffer * GetSampleBuffer();
                rw::audio::core::Decoder::RequestDesc * AdvanceSlot(unsigned char *);
                rw::audio::core::System * mpSystemUseGetSystemAccessor;  // 0x4
                void * mpDecoder;  // 0x8
                void (__near_c *mpReleaseEvent)(rw::audio::core::Decoder *);  // 0xc
                void * mSampleBufferStorage;  // 0x10
                int (__near_c *mpDecodeEvent)(rw::audio::core::Decoder *, rw::audio::core::SampleBuffer *, int);  // 0x14
                unsigned int mGuid;  // 0x18
                int mDecodeSlotSamplesDecoded;  // 0x1c
                unsigned int mInstanceSize;  // 0x20
                unsigned int mRequestDescOffset;  // 0x24
                unsigned int mSampleBufferOffset;  // 0x28
                unsigned short mDecodedSamplesAvailable;  // 0x2c
                unsigned char mNumChannels;  // 0x2e
                unsigned char mFeedSlot;  // 0x2f
                unsigned char mPrepareSlot;  // 0x30
                unsigned char mDecodeSlot;  // 0x31
                unsigned char mMaxSlots;  // 0x32
                unsigned char mIsBlockBased;  // 0x33
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            protected:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(Decoder) == 0x34, "rw::audio::core::Decoder size mismatch vs pre-release PDB");
        }
    }
}
