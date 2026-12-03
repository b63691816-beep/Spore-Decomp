#pragma once
// Generated from App1.pdb TPI stream - type_index=0x476e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class RGBA
    {
    public:
        RGBA(RwRGBTag, unsigned char);
        RGBA(unsigned char, unsigned char, unsigned char, unsigned char);
        RGBA(RwRGBATag);
        RGBA();
        RwRGBATag GetRwRGBA();
        void Set(RwRGBATag);
        unsigned char GetRed();
        void SetRed(unsigned char);
        unsigned char GetGreen();
        void SetGreen(unsigned char);
        unsigned char GetBlue();
        void SetBlue(unsigned char);
        unsigned char GetAlpha();
        void SetAlpha(unsigned char);
    private:
        unsigned int m_rgba;  // 0x0
    };

    static_assert(sizeof(RGBA) == 0x4, "rw::RGBA size mismatch vs pre-release PDB");
}
