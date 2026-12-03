#pragma once
#include "EA/ResourceMan/ResourceBinary.h"
// Generated from App1.pdb TPI stream - type_index=0x5a5f9, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResourceBinaryCacheable : public EA::ResourceMan::ResourceBinary
        {
        public:
            ResourceBinaryCacheable(const EA::Audio::ResourceBinaryCacheable *);
            ResourceBinaryCacheable();
            double LastAccessTime();
            void SetLastAccessTime(double);
            unsigned int GetSize();
        protected:
            double mLastAccessTime;  // 0x20
        public:
            virtual ~ResourceBinaryCacheable();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ResourceBinaryCacheable) == 0x28, "EA::Audio::ResourceBinaryCacheable size mismatch vs pre-release PDB");
    }
}
