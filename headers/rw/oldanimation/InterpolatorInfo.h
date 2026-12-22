#pragma once
namespace rw { namespace oldanimation { class CompressionInfo; }}
namespace rw { namespace oldanimation { class InterpFrame; }}
namespace rw { namespace oldanimation { class SequenceHeader; }}
// Generated from App1.pdb TPI stream - type_index=0x44102, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class InterpolatorInfo
        {
        public:
            unsigned int m_typeID;  // 0x0
            void (__near_c *m_InterpolateCallBack)(unsigned int, rw::oldanimation::InterpFrame *, unsigned int, float, rw::oldanimation::CompressionInfo *, rw::oldanimation::SequenceHeader *);  // 0x4
            unsigned int (__near_c *m_KeyframeSizeCallBack)(unsigned int, unsigned int, rw::oldanimation::CompressionInfo *);  // 0x8
            unsigned int (__near_c *m_KeyframeAlignmentCallBack)(unsigned int, unsigned int, rw::oldanimation::CompressionInfo *);  // 0xc
            unsigned int (__near_c *m_HeaderSizeCallBack)(unsigned int, rw::oldanimation::CompressionInfo *);  // 0x10
            void (__near_c *m_KeyframeEndianSwapCallBack)(unsigned int, unsigned int, rw::oldanimation::CompressionInfo *);  // 0x14
        };

        static_assert(sizeof(InterpolatorInfo) == 0x18, "rw::oldanimation::InterpolatorInfo size mismatch vs pre-release PDB");
    }
}
