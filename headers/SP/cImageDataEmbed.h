#pragma once
namespace EA { namespace IO { class IStream; }}
namespace rw { namespace graphics { class Raster; }}
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xfce3, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cImageDataEmbed
    {
    public:
        enum kState {
            kEmpty = 0,
            kReady = 1,
            kEmbedding = 2,
            kExtracting = 3,
        };
        enum eFormat {
            kImageFormatPNG = 0,
            kImageFormatTGA = 1,
            kImageFormatBMP = 2,
        };
        enum __unnamed {
            kExtractError = -1,
        };
        cImageDataEmbed(const SP::cImageDataEmbed *);
        cImageDataEmbed();
        void SetMaxBits(unsigned int);
        bool8 ReadImageData(int, int, int, bool8, unsigned char *);
        bool8 ReadImageData(EA::IO::IStream *);
        bool8 ReadImageData(rw::graphics::Raster *);
        unsigned char * AllocImageBuffer(int, int, int, bool8);
        bool8 BeginEmbed();
        bool8 Embed(const void *, unsigned int);
        bool8 EndEmbed(bool8);
        bool8 BeginExtract(unsigned int *);
        unsigned int Extract(void *, unsigned int);
        bool8 EndExtract(bool8);
        bool8 WriteImageToStream(EA::IO::IStream *, SP::cImageDataEmbed::eFormat);
    protected:
        bool8 EmbedByte(unsigned char);
        bool8 ExtractByte(unsigned char *);
        bool8 AdvanceOffset();
        void ResetSequence();
        void CoverFootprints();
        bool8 CheckFootprints();
        eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mPixelBuf;  // 0x0
        unsigned int mnImageWidth;  // 0x10
        unsigned int mnImageHeight;  // 0x14
        unsigned int mnImagePixelBytes;  // 0x18
        bool8 mbAlpha;  // 0x1c
        SP::cImageDataEmbed::kState mState;  // 0x20
        uint64 mnHash;  // 0x28
        unsigned int mnStreamHash;  // 0x30
        unsigned int mnTotalSize;  // 0x34
        unsigned int mnTotalRead;  // 0x38
        unsigned int mnCurOffset;  // 0x3c
        unsigned int mnMaxOffset;  // 0x40
        unsigned int mnBitMask;  // 0x44
        unsigned int mnStreamMask;  // 0x48
        unsigned int mnMaxMask;  // 0x4c
        unsigned int mnSequenceMask;  // 0x50
        bool8 mbOldStreamMask;  // 0x54
    public:
        ~cImageDataEmbed();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cImageDataEmbed) == 0x58, "SP::cImageDataEmbed size mismatch vs pre-release PDB");
}
