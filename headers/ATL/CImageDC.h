#pragma once
// Generated from App1.pdb TPI stream - type_index=0x30ab9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CImage;
}
class HDC__;

namespace ATL {
    class CImageDC
    {
    public:
        CImageDC(const ATL::CImage *);
        ~CImageDC();
        operator HDC__ *();
    private:
        const ATL::CImage * m_image;  // 0x0
        HDC__ * m_hDC;  // 0x4
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CImageDC) == 0x8, "ATL::CImageDC size mismatch vs pre-release PDB");
}
