#pragma once
#include "EA/Audio/eastl_tag_audio.h"
namespace EA { class AutoRefCount_EA__ResourceMan__Record_; }
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
// Generated from App1.pdb TPI stream - type_index=0xbe46, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class eastl_tag_audio;
    }
}

namespace eastl {
    class VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::AutoRefCount_EA__ResourceMan__Record_ * mpBegin;  // 0x0
        EA::AutoRefCount_EA__ResourceMan__Record_ * mpEnd;  // 0x4
        EA::AutoRefCount_EA__ResourceMan__Record_ * mpCapacity;  // 0x8
        EA::Audio::eastl_tag_audio mAllocator;  // 0xc
    public:
        VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_(const eastl::VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_ *);
        VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_(unsigned int, const EA::Audio::eastl_tag_audio *);
        VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_(const EA::Audio::eastl_tag_audio *);
        ~VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_();
        EA::Audio::eastl_tag_audio * get_allocator();
        void set_allocator(const EA::Audio::eastl_tag_audio *);
    protected:
        EA::AutoRefCount_EA__ResourceMan__Record_ * DoAllocate(unsigned int);
        void DoFree(EA::AutoRefCount_EA__ResourceMan__Record_ *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_) == 0x10, "eastl::VectorBase_EA__AutoRefCount_EA__ResourceMan__Record__EA__Audio__eastl_tag_audio_ size mismatch vs pre-release PDB");
}
