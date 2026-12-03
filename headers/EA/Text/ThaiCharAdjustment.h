#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51d76, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class ThaiCharAdjustment
        {
        public:
            unsigned char mStart_TONE_AD;  // 0x0
            unsigned char mStart_AV;  // 0x1
            unsigned char mStart_BV_BD;  // 0x2
            unsigned char mStart_TailCutCons;  // 0x3
            unsigned char mShiftDown_TONE_AD[8];  // 0x4
            unsigned char mShiftDownLeft_TONE_AD[8];  // 0xc
            unsigned char mShiftLeft_TONE_AD[8];  // 0x14
            unsigned char mShiftLeft_AV[7];  // 0x1c
            unsigned char mShiftDown_BV_BD[3];  // 0x23
            unsigned char mTailCutCons[4];  // 0x26
            unsigned char mAmComp[2];  // 0x2a
            unsigned char shiftdown_tone_ad(unsigned int);
            unsigned char shiftdownleft_tone_ad(unsigned int);
            unsigned char shiftleft_tone_ad(unsigned int);
            unsigned char shiftleft_av(unsigned int);
            unsigned char shiftdown_bv_bd(unsigned int);
            unsigned char tailcutcons(unsigned int);
        };

        static_assert(sizeof(ThaiCharAdjustment) == 0x2c, "EA::Text::ThaiCharAdjustment size mismatch vs pre-release PDB");
    }
}
