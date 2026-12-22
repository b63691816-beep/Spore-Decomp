#pragma once
namespace EA { namespace Text { class GlyphLayoutInfo; }}
namespace EA { namespace UTFWin { class Draw2D; }}
// Generated from App1.pdb TPI stream - type_index=0x183cc, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class cDropShadowDescriptor
        {
        public:
        enum eStrength {
                kStrengthUser = 0,
                kStrength1 = 1,
                kStrength2 = 2,
                kStrength3 = 3,
                kStrength4 = 4,
                kStrength5 = 5,
                kStrength6 = 6,
                kStrength7 = 7,
                kStrength8 = 8,
                kStrength9 = 9,
                kxdFFFFFFF = -536870913,
            };
        enum eSize {
                kSizeUser = 0,
                kSize1 = 1,
                kSize2 = 2,
                kSize3 = 3,
                kSize4 = 4,
                kSize5 = 5,
                kSize6 = 6,
                kSize7 = 7,
                kSize8 = 8,
                kSize9 = 9,
                kxeFFFFFFF = -268435457,
            };
        enum eQuality {
                kNone = 0,
                kLow = 1,
                kMedium = 2,
                kHigh = 3,
                kxcFFFFFFF = -805306369,
            };
        enum eMode {
                kText = 0,
                kImage = 1,
                kCount = 2,
            };
            unsigned int mSize;  // 0x0
            unsigned int mStrength;  // 0x4
            unsigned int mQuality;  // 0x8
            float mOffsetX;  // 0xc
            float mOffsetY;  // 0x10
            float mSizeX;  // 0x14
            float mSizeY;  // 0x18
            float mSmoothness;  // 0x1c
            float mSaturation;  // 0x20
            unsigned int mColor;  // 0x24
            cDropShadowDescriptor();
            void SetStrength(unsigned int);
            void SetSize(unsigned int);
            void DrawTextGlyphs(EA::UTFWin::Draw2D *, const unsigned short *, const EA::Text::GlyphLayoutInfo *, unsigned int, unsigned int, wchar_t, bool8);
            static void CopyWithQualityAdjustment(EA::UTFWin::cDropShadowDescriptor *, const EA::UTFWin::cDropShadowDescriptor *, EA::UTFWin::cDropShadowDescriptor::eMode);
            static void SetQuality(int, EA::UTFWin::cDropShadowDescriptor::eMode);
            static EA::UTFWin::cDropShadowDescriptor::eQuality GetQuality(EA::UTFWin::cDropShadowDescriptor::eMode);
        private:
            static EA::UTFWin::cDropShadowDescriptor::eQuality sQuality[8];  // static const/member (value not captured)
        };

        static_assert(sizeof(cDropShadowDescriptor) == 0x28, "EA::UTFWin::cDropShadowDescriptor size mismatch vs pre-release PDB");
    }
}
