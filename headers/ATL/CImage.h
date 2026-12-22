#pragma once
namespace ATL { class CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___; }
namespace ATL { class CSimpleStringT_char_0_; }
#include "ATL/CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___.h"
#include "ATL/CSimpleStringT_char_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x30aaf, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class HBITMAP__;
class HDC__;

namespace ATL {
    class CImage
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum DIBOrientation {
            DIBOR_DEFAULT = 0,
            DIBOR_TOPDOWN = 1,
            DIBOR_BOTTOMUP = 2,
        };
        class CInitGDIPlus
        {
        public:
            CInitGDIPlus();
            ~CInitGDIPlus();
            bool8 Init();
            void ReleaseGDIPlus();
            void IncreaseCImageCount();
            void DecreaseCImageCount();
        private:
            unsigned long m_dwToken;  // 0x0
            _RTL_CRITICAL_SECTION m_sect;  // 0x4
            long m_nCImageObjects;  // 0x1c
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        class CDCCache
        {
        public:
            CDCCache();
            ~CDCCache();
            HDC__ * GetDC();
            void ReleaseDC(HDC__ *);
        private:
            HDC__ * m_ahDCs[16];  // 0x0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        static const unsigned long createAlphaChannel;  // static const/member (value not captured)
        static const unsigned long excludeGIF;  // static const/member (value not captured)
        static const unsigned long excludeBMP;  // static const/member (value not captured)
        static const unsigned long excludeEMF;  // static const/member (value not captured)
        static const unsigned long excludeWMF;  // static const/member (value not captured)
        static const unsigned long excludeJPEG;  // static const/member (value not captured)
        static const unsigned long excludePNG;  // static const/member (value not captured)
        static const unsigned long excludeTIFF;  // static const/member (value not captured)
        static const unsigned long excludeIcon;  // static const/member (value not captured)
        static const unsigned long excludeOther;  // static const/member (value not captured)
        static const unsigned long excludeDefaultLoad;  // static const/member (value not captured)
        static const unsigned long excludeDefaultSave;  // static const/member (value not captured)
        static const unsigned long excludeValid;  // static const/member (value not captured)
        CImage(const ATL::CImage *);
        CImage();
        virtual ~CImage();
        operator HBITMAP__ *();
        int AlphaBlend(HDC__ *, const tagRECT *, const tagRECT *, unsigned char, unsigned char);
        int AlphaBlend(HDC__ *, int, int, int, int, int, int, int, int, unsigned char, unsigned char);
        int AlphaBlend(HDC__ *, const tagPOINT *, unsigned char, unsigned char);
        int AlphaBlend(HDC__ *, int, int, unsigned char, unsigned char);
        void Attach(HBITMAP__ *, ATL::CImage::DIBOrientation);
        int BitBlt(HDC__ *, const tagRECT *, const tagPOINT *, unsigned long);
        int BitBlt(HDC__ *, int, int, int, int, int, int, unsigned long);
        int BitBlt(HDC__ *, const tagPOINT *, unsigned long);
        int BitBlt(HDC__ *, int, int, unsigned long);
        int Create(int, int, int, unsigned long);
        int CreateEx(int, int, int, unsigned long, const unsigned long *, unsigned long);
        void Destroy();
        HBITMAP__ * Detach();
        int Draw(HDC__ *, const tagRECT *);
        int Draw(HDC__ *, int, int, int, int);
        int Draw(HDC__ *, const tagPOINT *);
        int Draw(HDC__ *, int, int);
        int Draw(HDC__ *, const tagRECT *, const tagRECT *);
        int Draw(HDC__ *, int, int, int, int, int, int, int, int);
        void * GetBits();
        const void * GetBits() const;
        int GetBPP();
        void GetColorTable(unsigned int, unsigned int, tagRGBQUAD *);
        HDC__ * GetDC();
        static HRESULT GetExporterFilterString(ATL::CSimpleStringT_char_0_ *, ATL::CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___ *, const char *, unsigned long, char);
        static HRESULT GetImporterFilterString(ATL::CSimpleStringT_char_0_ *, ATL::CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___ *, const char *, unsigned long, char);
        int GetHeight();
        int GetMaxColorTableEntries();
        int GetPitch();
        void * GetPixelAddress(int, int);
        const void * GetPixelAddress(int, int) const;
        unsigned long GetPixel(int, int);
        long GetTransparentColor();
        int GetWidth();
        bool8 IsDIBSection();
        bool8 IsIndexed();
        bool8 IsNull();
        HRESULT Load(IStream *);
        HRESULT Load(const char *);
        void LoadFromResource(HINSTANCE__ *, unsigned int);
        void LoadFromResource(HINSTANCE__ *, const char *);
        int MaskBlt(HDC__ *, const tagPOINT *, HBITMAP__ *, unsigned long);
        int MaskBlt(HDC__ *, int, int, HBITMAP__ *, unsigned long);
        int MaskBlt(HDC__ *, const tagRECT *, const tagPOINT *, HBITMAP__ *, const tagPOINT *, unsigned long);
        int MaskBlt(HDC__ *, int, int, int, int, int, int, HBITMAP__ *, int, int, unsigned long);
        int PlgBlt(HDC__ *, const tagPOINT *, const tagRECT *, HBITMAP__ *, const tagPOINT *);
        int PlgBlt(HDC__ *, const tagPOINT *, int, int, int, int, HBITMAP__ *, int, int);
        int PlgBlt(HDC__ *, const tagPOINT *, HBITMAP__ *);
        void ReleaseDC();
        HRESULT Save(const char *, const _GUID *);
        HRESULT Save(IStream *, const _GUID *);
        void SetColorTable(unsigned int, unsigned int, const tagRGBQUAD *);
        void SetPixel(int, int, unsigned long);
        void SetPixelIndexed(int, int, int);
        void SetPixelRGB(int, int, unsigned char, unsigned char, unsigned char);
        long SetTransparentColor(long);
        int StretchBlt(HDC__ *, const tagRECT *, const tagRECT *, unsigned long);
        int StretchBlt(HDC__ *, int, int, int, int, int, int, int, int, unsigned long);
        int StretchBlt(HDC__ *, const tagRECT *, unsigned long);
        int StretchBlt(HDC__ *, int, int, int, int, unsigned long);
        int TransparentBlt(HDC__ *, const tagRECT *, const tagRECT *, unsigned int);
        int TransparentBlt(HDC__ *, int, int, int, int, int, int, int, int, unsigned int);
        int TransparentBlt(HDC__ *, const tagRECT *, unsigned int);
        int TransparentBlt(HDC__ *, int, int, int, int, unsigned int);
        static int IsTransparencySupported();
    private:
        HBITMAP__ * m_hBitmap;  // 0x4
        void * m_pBits;  // 0x8
        int m_nWidth;  // 0xc
        int m_nHeight;  // 0x10
        int m_nPitch;  // 0x14
        int m_nBPP;  // 0x18
        bool8 m_bIsDIBSection;  // 0x1c
        bool8 m_bHasAlphaChannel;  // 0x1d
        long m_iTransparentColor;  // 0x20
        static ATL::CImage::CInitGDIPlus s_initGDIPlus;  // static const/member (value not captured)
    public:
        static void ReleaseGDIPlus();
    private:
        static _GUID FindCodecForExtension(const char *, const Gdiplus::ImageCodecInfo *, unsigned int);
        static _GUID FindCodecForFileType(const _GUID *, const Gdiplus::ImageCodecInfo *, unsigned int);
        static void BuildCodecFilterString(const Gdiplus::ImageCodecInfo *, unsigned int, ATL::CSimpleStringT_char_0_ *, ATL::CSimpleArray__GUID_ATL__CSimpleArrayEqualHelper__GUID___ *, const char *, unsigned long, char);
        static bool8 ShouldExcludeFormat(const _GUID *, unsigned long);
        void UpdateBitmapInfo(ATL::CImage::DIBOrientation);
        HRESULT CreateFromGdiplusBitmap(Gdiplus::Bitmap *);
        static bool8 InitGDIPlus();
        static int ComputePitch(int, int);
        static void GenerateHalftonePalette(tagRGBQUAD *);
        unsigned long GetTransparentRGB();
        HDC__ * m_hDC;  // 0x24
        int m_nDCRefCount;  // 0x28
        HBITMAP__ * m_hOldBitmap;  // 0x2c
        static ATL::CImage::CDCCache s_cache;  // static const/member (value not captured)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CImage) == 0x30, "ATL::CImage size mismatch vs pre-release PDB");
}
