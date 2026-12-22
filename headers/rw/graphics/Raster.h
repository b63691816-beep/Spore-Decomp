#pragma once
#include "rw/ResourceDescriptor.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
// Generated from App1.pdb TPI stream - type_index=0x5edc, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace rw {
    namespace graphics {
        class Raster
        {
        public:
        class Locked
            {
            public:
                void * pixelData;  // 0x0
                rw::graphics::Raster * raster;  // 0x4
                unsigned int level;  // 0x8
                unsigned int stride;  // 0xc
                unsigned int sliceStride;  // 0x10
                unsigned int lockFlags;  // 0x14
                unsigned int volumeDepth;  // 0x18
            };
        enum Format {
                FORMAT_NA = -1,
                FORMAT_R8G8B8 = 20,
                FORMAT_A8R8G8B8 = 21,
                FORMAT_X8R8G8B8 = 22,
                FORMAT_R5G6B5 = 23,
                FORMAT_X1R5G5B5 = 24,
                FORMAT_A1R5G5B5 = 25,
                FORMAT_A4R4G4B4 = 26,
                FORMAT_R3G3B2 = 27,
                FORMAT_A8 = 28,
                FORMAT_A8R3G3B2 = 29,
                FORMAT_X4R4G4B4 = 30,
                FORMAT_A2B10G10R10 = 31,
                FORMAT_A8B8G8R8 = 32,
                FORMAT_X8B8G8R8 = 33,
                FORMAT_G16R16 = 34,
                FORMAT_A2R10G10B10 = 35,
                FORMAT_A16B16G16R16 = 36,
                FORMAT_A8P8 = 40,
                FORMAT_P8 = 41,
                FORMAT_L8 = 50,
                FORMAT_A8L8 = 51,
                FORMAT_A4L4 = 52,
                FORMAT_V8U8 = 60,
                FORMAT_L6V5U5 = 61,
                FORMAT_X8L8V8U8 = 62,
                FORMAT_Q8W8V8U8 = 63,
                FORMAT_V16U16 = 64,
                FORMAT_A2W10V10U10 = 67,
                FORMAT_UYVY = 1498831189,
                FORMAT_R8G8_B8G8 = 1195525970,
                FORMAT_YUY2 = 844715353,
                FORMAT_G8R8_G8B8 = 1111970375,
                FORMAT_DXT1 = 827611204,
                FORMAT_DXT2 = 844388420,
                FORMAT_DXT3 = 861165636,
                FORMAT_DXT4 = 877942852,
                FORMAT_DXT5 = 894720068,
                FORMAT_D16_LOCKABLE = 70,
                FORMAT_D32 = 71,
                FORMAT_D15S1 = 73,
                FORMAT_D24S8 = 75,
                FORMAT_D24X8 = 77,
                FORMAT_D24X4S4 = 79,
                FORMAT_D16 = 80,
                FORMAT_D32F_LOCKABLE = 82,
                FORMAT_D24FS8 = 83,
                FORMAT_L16 = 81,
                FORMAT_VERTEXDATA = 100,
                FORMAT_INDEX16 = 101,
                FORMAT_INDEX32 = 102,
                FORMAT_Q16W16V16U16 = 110,
                FORMAT_MULTI2_ARGB8 = 827606349,
                FORMAT_R16F = 111,
                FORMAT_G16R16F = 112,
                FORMAT_A16B16G16R16F = 113,
                FORMAT_R32F = 114,
                FORMAT_G32R32F = 115,
                FORMAT_A32B32G32R32F = 116,
                FORMAT_CxV8U8 = 117,
                FORMAT_PAL4 = -1,
                FORMAT_LUM4 = -1,
                FORMAT_PAL8 = 41,
                FORMAT_LUM8 = 50,
                FORMAT_555 = 24,
                FORMAT_1555 = 25,
                FORMAT_565 = 23,
                FORMAT_4444 = 26,
                FORMAT_LUM16 = 81,
                FORMAT_16 = -1,
                FORMAT_888 = 20,
                FORMAT_24 = -1,
                FORMAT_8888 = 21,
                FORMAT_32 = -1,
                FORMAT_FORCEENUMSIZEINT = 2147483647,
            };
        enum Filter {
                FILTER_NA = -1,
                FILTER_NEAREST = 1,
                FILTER_LINEAR = 2,
                FILTER_MIPNEAREST = 65537,
                FILTER_MIPLINEAR = 65538,
                FILTER_LINEARMIPNEAREST = 131073,
                FILTER_LINEARMIPLINEAR = 131074,
                FILTER_ANISOTROPIC = 3,
                FILTER_MIPANISOTROPIC = 65539,
                FILTER_LINEARMIPANISOTROPIC = 131075,
                FILTER_FORCEENUMSIZEINT = 2147483647,
            };
        enum CubeMapFace {
                CUBEMAPFACE_NA = -1,
                CUBEMAPFACE_POSITIVE_X = 0,
                CUBEMAPFACE_NEGATIVE_X = 1,
                CUBEMAPFACE_POSITIVE_Y = 2,
                CUBEMAPFACE_NEGATIVE_Y = 3,
                CUBEMAPFACE_POSITIVE_Z = 4,
                CUBEMAPFACE_NEGATIVE_Z = 5,
                CUBEMAPFACE_MAX = 6,
                CUBEMAPFACE_FORCEENUMSIZEINT = 2147483647,
            };
        enum Addressing {
                ADDRESSING_NA = -1,
                ADDRESSING_WRAP = 1,
                ADDRESSING_MIRROR = 2,
                ADDRESSING_CLAMP = 3,
                ADDRESSING_BORDER = 4,
                ADDRESSING_FORCEENUMSIZEINT = 2147483647,
            };
            static const unsigned int TYPE_CAMERA;  // static const/member (value not captured)
            static const unsigned int TYPE_ZBUFFER;  // static const/member (value not captured)
            static const unsigned int TYPE_NORMAL;  // static const/member (value not captured)
            static const unsigned int TYPE_TEXTURE;  // static const/member (value not captured)
            static const unsigned int TYPE_BASE_TYPE_MASK;  // static const/member (value not captured)
            static const unsigned int TYPE_CAMERATEXTURE;  // static const/member (value not captured)
            static const unsigned int TYPE_ZTEXTURE;  // static const/member (value not captured)
            static const unsigned int TYPE_DYNAMIC;  // static const/member (value not captured)
            static const unsigned int TYPE_READ;  // static const/member (value not captured)
            static const unsigned int TYPE_DONTALLOCATE;  // static const/member (value not captured)
            static const unsigned int TYPE_HW_BUILT_MIPS;  // static const/member (value not captured)
            static const unsigned int TYPE_D3D_CUBE;  // static const/member (value not captured)
            static const unsigned int TYPE_D3D_VOLUME;  // static const/member (value not captured)
            static const unsigned int TYPE_D3D_VOLUME_SIZE_MASK;  // static const/member (value not captured)
            static const unsigned int TYPE_D3D_VOLUME_SIZE_SHIFT;  // static const/member (value not captured)
            static const unsigned int TYPE_CUBE;  // static const/member (value not captured)
            static const unsigned int TYPE_VOLUME;  // static const/member (value not captured)
            static const unsigned int TYPE_VOLUME_OF_DEPTH(const unsigned int);
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned short, unsigned short, unsigned char, unsigned int, rw::graphics::Raster::Format);
            static unsigned int GetAlignment(unsigned short, unsigned short, unsigned char, unsigned int, rw::graphics::Raster::Format);
            static unsigned int GetSize(unsigned short, unsigned short, unsigned char, unsigned int, rw::graphics::Raster::Format);
            static rw::graphics::Raster * Initialize(const rw::Resource *, unsigned short, unsigned short, unsigned char, unsigned int, rw::graphics::Raster::Format);
            static rw::graphics::Raster * Initialize(void *, unsigned int, unsigned short, unsigned short, unsigned char, unsigned int, rw::graphics::Raster::Format);
            static void Destruct(rw::graphics::Raster *);
            void Release();
            unsigned short GetWidth();
            unsigned short GetHeight();
            unsigned char GetDepth();
            unsigned char GetNumMipLevels();
            int GetType();
            rw::graphics::Raster::Format GetFormat();
            unsigned int GetLinearBufferSize(unsigned char);
            rw::graphics::Raster * Lock(unsigned int, unsigned char, rw::graphics::Raster::Locked *);
            rw::graphics::Raster * Unlock(rw::graphics::Raster::Locked *);
            unsigned int Fill(const void *, unsigned char);
            unsigned int Extract(void *, unsigned int, unsigned char);
            static unsigned char FormatGetDepth(rw::graphics::Raster::Format);
            static unsigned int FormatSupportsAlpha(rw::graphics::Raster::Format);
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
            void SetActiveFace(rw::graphics::Raster::CubeMapFace);
            rw::graphics::Raster::CubeMapFace GetActiveFace();
            unsigned int D3D9IsCompressed(const rw::graphics::Raster::Format);
            unsigned int D3D9IsCompressed();
            unsigned char D3D9GetActiveFace();
            void D3D9SetActiveFace(const unsigned char);
            unsigned int D3D9GetStreamedMipLevelSize(unsigned short, unsigned short, const unsigned char, const rw::graphics::Raster::Format);
            unsigned int D3D9GetStreamedMipLevelSize(const unsigned char);
            static void D3D9ReleaseResources();
            static void D3D9RestoreResources();
            void D3D9SetTexture(IDirect3DBaseTexture9 *);
            IDirect3DBaseTexture9 * D3D9GetTexture();
            void D3D9SetSwapChain(IDirect3DSwapChain9 *);
            IDirect3DSwapChain9 * D3D9GetSwapChain();
            void D3D9SetWindow(HWND__ *);
            HWND__ * D3D9GetWindow();
            void D3D9UpdateInternalRasterDimensions(const unsigned short, const unsigned short);
            void D3D9AddToUnmanagedList();
            unsigned int D3D9SetLOD(unsigned int);
            void * GetDisposableBuffer();
        private:
            Raster(const rw::graphics::Raster *);
            Raster();
            ~Raster();
            void D3D9RemoveFromUnmanagedList();
            rw::graphics::Raster * D3D9CreateSurface();
            unsigned int D3D9GetStreamedMipLevelPitch(unsigned short, const unsigned char, const rw::graphics::Raster::Format);
            unsigned int D3D9GetStreamedMipLevelPitch(const unsigned char);
            unsigned int D3D9GetStreamedPixelDataSize();
            rw::graphics::Raster::Format m_format;  // 0x0
            int m_type;  // 0x4
            void * m_d3dTexture;  // 0x8
            unsigned short m_width;  // 0xc
            unsigned short m_height;  // 0xe
            unsigned char m_depth;  // 0x10
            unsigned char m_numMipLevels;  // 0x11
            unsigned char m_face;  // 0x12
            unsigned char m_pad;  // 0x13
            rw::graphics::Raster * m_nextParent;  // 0x14
            void * m_swapChain;  // 0x18
            void * m_window;  // 0x1c
            static rw::graphics::Raster * D3D9UnmanagedList;  // static const/member (value not captured)
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Raster) == 0x20, "rw::graphics::Raster size mismatch vs pre-release PDB");
    }
}
