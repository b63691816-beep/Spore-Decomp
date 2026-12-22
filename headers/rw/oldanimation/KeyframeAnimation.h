#pragma once
#include "rw/ResourceDescriptor.h"
#include "rw/oldanimation/HashedNameList.h"
namespace rw { class Resource; }
namespace rw { namespace core { namespace arena { class ArenaIterator; }}}
namespace rw { namespace core { namespace arena { class SizeAndAlignment; }}}
namespace rw { namespace oldanimation { class SequenceHeader; }}
// Generated from App1.pdb TPI stream - type_index=0x440fc, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace oldanimation {
        class CompressionInfo;
    }
}
namespace rw {
    namespace oldanimation {
        class HashedNameList;
    }
}
namespace rw {
    namespace oldanimation {
        class InterpolatorInfo;
    }
}

namespace rw {
    namespace oldanimation {
        class KeyframeAnimation
        {
        public:
            KeyframeAnimation(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, int, float, unsigned int);
            static rw::ResourceDescriptor GetResourceDescriptor(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
            static unsigned int GetSize(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
            static rw::oldanimation::KeyframeAnimation * Initialize(void *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, int, float, unsigned int);
            static rw::oldanimation::KeyframeAnimation * Initialize(const rw::Resource *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, int, float, unsigned int);
            static void Release(rw::oldanimation::KeyframeAnimation *);
            rw::oldanimation::SequenceHeader * GetSequenceHeader(unsigned int);
            unsigned int GetTypeID();
            unsigned int GetFirstKeyframe();
            void EndianSwapKeyframe(unsigned int);
            static void RegisterArenaReadCallbacks();
            static void RegisterArenaWriteCallbacks();
        private:
            static rw::core::arena::SizeAndAlignment * Unfix(void *, rw::core::arena::SizeAndAlignment *);
            static void Refix(void *, void *, rw::core::arena::ArenaIterator *);
            static unsigned int Fixup(void *, rw::core::arena::ArenaIterator *);
        public:
            rw::oldanimation::HashedNameList m_names;  // 0x0
            rw::oldanimation::CompressionInfo * m_compressionInfoPtr;  // 0xc
            unsigned int m_firstKeyframePtr;  // 0x10
            unsigned int m_endOfKeyframesPtr;  // 0x14
            unsigned int m_numSequences;  // 0x18
            unsigned int m_flags;  // 0x1c
            float m_duration;  // 0x20
        private:
            unsigned int m_maxSequenceHeaderSize;  // 0x24
            rw::oldanimation::InterpolatorInfo * m_interpInfoPtr;  // 0x28
            unsigned int m_firstSequenceHeaderPtr;  // 0x2c
        };

        static_assert(sizeof(KeyframeAnimation) == 0x30, "rw::oldanimation::KeyframeAnimation size mismatch vs pre-release PDB");
    }
}
