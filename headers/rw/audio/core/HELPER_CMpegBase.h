#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f131, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class HELPER_CMpegBase
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                HELPER_CMpegBase(const rw::audio::core::HELPER_CMpegBase *);
                HELPER_CMpegBase();
                virtual ~HELPER_CMpegBase();
                virtual int ProcessHeader(unsigned int);
                virtual int Open(void *, int);
                int Close();
                virtual void Seek(void *);
                int Real_mSampFreq;  // 0x4
                int mSampFreq;  // 0x8
                int mBitRate;  // 0xc
                int cFrameSize;  // 0x10
                unsigned short mFrameSamples;  // 0x14
                unsigned char mLayer;  // 0x16
            protected:
                void Reset();
                int DecodeHeader();
                int OpenSynth();
                void CloseSynth();
                void PolySynth(int, float *, float *);
                void PolySynthSSE(int, float *, float *);
                void PolySynthMMX(int, float *, short *);
                unsigned char * mBufPtr;  // 0x18
                unsigned char * mBufPtrBase;  // 0x1c
                unsigned char * mBufPtrNext;  // 0x20
                unsigned int mShiftReg;  // 0x24
                int mShiftRegBits;  // 0x28
                unsigned char mBandOffset[2];  // 0x2c
                unsigned char mMPEG25;  // 0x2e
                unsigned char mLSF;  // 0x2f
                unsigned char sfreq;  // 0x30
                unsigned char max_gr;  // 0x31
                unsigned char mVersion;  // 0x32
                unsigned char mErrorProt;  // 0x33
                unsigned char mBitRateIdx;  // 0x34
                unsigned char mSampFreqIdx;  // 0x35
                unsigned char mPadding;  // 0x36
                unsigned char mMode;  // 0x37
                unsigned char mModeExt;  // 0x38
                unsigned char mCopyright;  // 0x39
                unsigned char mOriginal;  // 0x3a
                static const unsigned short sSampleRateTable[0];  // static const/member (value not captured)
                static const unsigned char sNumSfbBlock[4][12][72];  // static const/member (value not captured)
            public:
                unsigned char mOpened;  // 0x3b
                unsigned char mChannels;  // 0x3c
                unsigned int mHeader;  // 0x40
            protected:
                void LoadBitRegister();
                unsigned int GetBits(int);
                short GetBitsSafely(int);
                unsigned int GetBitPos();
                void RewindBits(int);
                int GetHeader();
                virtual int OpenLayer();
                int CloseLayer();
                void get_sb_stereo(int, char (*)[2], unsigned int (*)[128], short *, const int *);
                void get_sb_mono(int, char *, unsigned int *, short *, const int *);
                union {  // 0x44: float/short views of one pointer (PDB dump had them flattened at the same offset)
                    float (*mpPolySynthHistoryF)[1152][2304];
                    short (*mpPolySynthHistoryS)[576][1152];
                };
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(HELPER_CMpegBase) == 0x48, "rw::audio::core::HELPER_CMpegBase size mismatch vs pre-release PDB");
        }
    }
}
