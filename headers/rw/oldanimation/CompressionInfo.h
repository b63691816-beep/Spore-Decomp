#pragma once
namespace rw { namespace math { namespace vpu { class Quaternion; }}}
// Generated from App1.pdb TPI stream - type_index=0x44100, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class CompressionInfo
        {
        public:
            unsigned int m_typeID;  // 0x0
            unsigned int m_sizeOfCompressedReal;  // 0x4
            unsigned int m_sizeOfCompressedQuat;  // 0x8
            unsigned int m_alignmentOfCompressedReal;  // 0xc
            unsigned int m_alignmentOfCompressedQuat;  // 0x10
            unsigned int (__near_c *m_compressRealCallBack)(void *, float);  // 0x14
            void (__near_c *m_decompressRealCallBack)(float *, void *);  // 0x18
            unsigned int (__near_c *m_compressQuatCallBack)(void *, const rw::math::vpu::Quaternion *);  // 0x1c
            void (__near_c *m_decompressHostQuatCallBack)(rw::math::vpu::Quaternion *, void *);  // 0x20
            void (__near_c *m_decompressGenericQuatCallBack)(rw::math::vpu::Quaternion *, void *);  // 0x24
            void (__near_c *m_endianSwaquatPtrCallBack)(void *);  // 0x28
            void (__near_c *m_endianSwarealPtrCallBack)(void *);  // 0x2c
        };

        static_assert(sizeof(CompressionInfo) == 0x30, "rw::oldanimation::CompressionInfo size mismatch vs pre-release PDB");
    }
}
