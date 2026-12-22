#pragma once
// Generated from App1.pdb TPI stream - type_index=0x40f1f, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class VideoRenderable
        {
        public:
        enum VideoFormat {
                VIDEOFORMAT_YV12 = 0,
                VIDEOFORMAT_YV12_BORDER48 = 1,
                VIDEOFORMAT_RGB24 = 2,
                VIDEOFORMAT_ARGB32 = 3,
                VIDEOFORMAT_MAXNUM = 4,
            };
            VideoRenderable();
            ~VideoRenderable();
            void SetData(unsigned char *, unsigned int);
            unsigned char * GetData(unsigned int);
            void SetSize(unsigned int, unsigned int);
            unsigned int GetSize(unsigned int);
            void SetStride(unsigned int, unsigned int);
            unsigned int GetStride(unsigned int);
            void SetWidth(unsigned int);
            unsigned int GetWidth();
            void SetHeight(unsigned int);
            unsigned int GetHeight();
            void SetFormat(rw::movie::VideoRenderable::VideoFormat);
            rw::movie::VideoRenderable::VideoFormat GetFormat();
            void SetFrameNumber(int);
            int GetFrameNumber();
            void IncrementUseCount();
            void DecrementUseCount();
            int GetUseCount();
            void SetNumBuffersUsed(unsigned int);
            unsigned int GetNumBuffersUsed();
            static unsigned int GetDataBufSize(unsigned int, unsigned int, rw::movie::VideoRenderable::VideoFormat);
            static void GetDataBufSizes(unsigned int, unsigned int, rw::movie::VideoRenderable::VideoFormat, unsigned int, unsigned int *);
            void SetContext(void *, unsigned int);
            void * GetContext(unsigned int);
            bool8 IsReadyToRender();
            void SetReadyToRender(bool8);
            bool8 CheckValidity();
            bool8 GetDropFrameFlag();
            void SetDropFrameFlag(bool8);
            bool8 IsFrameContentFlipped();
            void SetFrameContentFlippedFlag(bool8);
        private:
            static const unsigned int MAGIC_NUMBER;  // static const/member (value not captured)
            unsigned int mMagicNumber;  // 0x0
            unsigned char * mData[3];  // 0x4  (was [12] in PDB dump: dim was bytes, sizeof(unsigned char *)=4)
            unsigned int mSize[3];  // 0x10  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mStride[3];  // 0x1c  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mWidth;  // 0x28
            unsigned int mHeight;  // 0x2c
            rw::movie::VideoRenderable::VideoFormat mFormat;  // 0x30
            int mFrameNumber;  // 0x34
            unsigned int mNumBuffersUsed;  // 0x38
            int mUseCount;  // 0x3c
            const bool8 mIsReadyToRender;  // 0x40
            void * mContext[3];  // 0x44  (was [12] in PDB dump: dim was bytes, sizeof(void *)=4)
            bool8 mDropFrameFlag;  // 0x50
            bool8 mFlipFlag;  // 0x51
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VideoRenderable) == 0x54, "rw::movie::VideoRenderable size mismatch vs pre-release PDB");
    }
}
