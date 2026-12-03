#pragma once
#include "rw/movie/SUBTITLE_JUSTIFICATION.h"
// Generated from App1.pdb TPI stream - type_index=0x40f6a, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        enum SUBTITLE_JUSTIFICATION;
    }
}

namespace rw {
    namespace movie {
        class SubtitleRenderable
        {
        public:
            SubtitleRenderable();
            ~SubtitleRenderable();
            void SetData(wchar_t *);
            void SetData(char *);
            char * GetSubtitleData();
            wchar_t * GetSubtitleDataWide();
            void SetLength(int);
            int GetLength();
            void SetStartFrameNumber(int);
            int GetStartFrameNumber();
            void SetEndFrameNumber(int);
            int GetEndFrameNumber();
            void SetPositionX(int);
            void SetPositionY(int);
            void SetPositionZ(int);
            int GetPositionX();
            int GetPositionY();
            int GetPositionZ();
            void SetBoudningBoxWidth(float);
            void SetBoudningBoxHeight(float);
            float GetBoudningBoxWidth();
            float GetBoudningBoxHeight();
            void SetJustificationX(rw::movie::SUBTITLE_JUSTIFICATION);
            void SetJustificationY(rw::movie::SUBTITLE_JUSTIFICATION);
            rw::movie::SUBTITLE_JUSTIFICATION GetJustificationX();
            rw::movie::SUBTITLE_JUSTIFICATION GetJustificationY();
            void SetColorR(unsigned char);
            void SetColorG(unsigned char);
            void SetColorB(unsigned char);
            void SetColorA(unsigned char);
            unsigned char GetColorR();
            unsigned char GetColorG();
            unsigned char GetColorB();
            unsigned char GetColorA();
        private:
            char * mData;  // 0x0
            wchar_t * mDataW;  // 0x4
            int mLength;  // 0x8
            int mStartFrameNumber;  // 0xc
            int mEndFrameNumber;  // 0x10
            int mPosX;  // 0x14
            int mPosY;  // 0x18
            int mPosZ;  // 0x1c
            unsigned char mColorR;  // 0x20
            unsigned char mColorG;  // 0x21
            unsigned char mColorB;  // 0x22
            unsigned char mColorA;  // 0x23
            float mBoudningBoxWidth;  // 0x24
            float mBoudningBoxHeight;  // 0x28
            rw::movie::SUBTITLE_JUSTIFICATION mJustificationX;  // 0x2c
            rw::movie::SUBTITLE_JUSTIFICATION mJustificationY;  // 0x30
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SubtitleRenderable) == 0x34, "rw::movie::SubtitleRenderable size mismatch vs pre-release PDB");
    }
}
