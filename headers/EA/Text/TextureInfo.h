#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2ce1, size=0x1a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class TextureInfo
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            unsigned char mLockInformation[40];  // 0x8
            const wchar_t * mpSource;  // 0x30
            unsigned int mTexture;  // 0x34
            unsigned char * mpData;  // 0x38
            int mnStride;  // 0x3c
            float mfSizeInverse;  // 0x40
            unsigned int mFormat;  // 0x44
            unsigned int mnSize;  // 0x48
            unsigned int mnGeneration;  // 0x4c
            unsigned int mnColumnHeights[64];  // 0x50  (was [256] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mnOpenAreaX;  // 0x150
            unsigned int mnOpenAreaY;  // 0x154
            unsigned int mnOpenAreaLineH;  // 0x158
            short mRefCount;  // 0x15c
            unsigned char mnColumnCount;  // 0x15e
            unsigned char mnColumnWidths[64];  // 0x15f
            bool8 mbWritable;  // 0x19f
            TextureInfo(const EA::Text::TextureInfo *);
            TextureInfo();
            virtual ~TextureInfo();
            virtual int AddRef();
            virtual int Release();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(TextureInfo) == 0x1a0, "EA::Text::TextureInfo size mismatch vs pre-release PDB");
    }
}
