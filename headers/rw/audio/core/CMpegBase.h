#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa2b8, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class CMpegBase
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
                CMpegBase(const rw::audio::core::CMpegBase *);
                CMpegBase();
                virtual ~CMpegBase();
                int ProcessHeader(unsigned int);
                int Close();
                void Seek(void *);
                int Real_mSampFreq;  // 0x4
                int mSampFreq;  // 0x8
                int mBitRate;  // 0xc
                int cFrameSize;  // 0x10
                unsigned short mFrameSamples;  // 0x14
                unsigned char mLayer;  // 0x16
                unsigned char mOpened;  // 0x17
                unsigned char mChannels;  // 0x18
                unsigned int mHeader;  // 0x1c
            protected:
                void Reset();
                int DecodeHeader();
                int AllocateSynth(int);
                void FreeSynth();
                void ResetSynth();
                void PolySynth(int, float *, float *);
                void PolySynthMMX(int, float *, short *);
                void PolySynthSSE(int, float *, float *);
                unsigned char * mBufPtr;  // 0x20
                unsigned char * mBufPtrBase;  // 0x24
                unsigned char * mBufPtrNext;  // 0x28
                unsigned int mShiftReg;  // 0x2c
                int mShiftRegBits;  // 0x30
                int mResetSynthRequired;  // 0x34
                static const unsigned short sSampleRateTable[0];  // static const/member (value not captured)
                unsigned char mBandOffset[2];  // 0x38
                unsigned char mMPEG25;  // 0x3a
                unsigned char mLSF;  // 0x3b
                unsigned char sfreq;  // 0x3c
                unsigned char max_gr;  // 0x3d
                unsigned char mVersion;  // 0x3e
                unsigned char mErrorProt;  // 0x3f
                unsigned char mBitRateIdx;  // 0x40
                unsigned char mSampFreqIdx;  // 0x41
                unsigned char mPadding;  // 0x42
                unsigned char mMode;  // 0x43
                unsigned char mModeExt;  // 0x44
                unsigned char mCopyright;  // 0x45
                unsigned char mOriginal;  // 0x46
                static const unsigned char sNumSfbBlock[4][12][72];  // static const/member (value not captured)
                void LoadBitRegister();
                unsigned int GetBits(int);
                int GetHeader();
                void get_sb_stereo(int, char (*)[2], unsigned int (*)[128], short *, const int *);
                void get_sb_mono(int, char *, unsigned int *, short *, const int *);
                union {  // 0x48: float/short views of one pointer (PDB dump had them flattened at the same offset)
                    float (*mpPolySynthHistoryF)[1152][2304];
                    short (*mpPolySynthHistoryS)[576][1152];
                };
                union {  // 0x4c
                    float (*mpLoadedPolySynthHistoryF)[1152][2304];
                    short (*mpLoadedPolySynthHistoryS)[576][1152];
                };
            public:
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(CMpegBase) == 0x50, "rw::audio::core::CMpegBase size mismatch vs pre-release PDB");
        }
    }
}
