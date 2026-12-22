#pragma once
#include "EA/RefCountTemplate_int_.h"
#include "eastl/fixed_vector_unsigned_int_30_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x5abd8, size=0x9c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Playlist : public EA::RefCountTemplate_int_
        {
        public:
            Playlist(const EA::Audio::Playlist *);
            Playlist();
            bool8 Init();
            bool8 Shutdown();
            unsigned int Count();
            void Add(unsigned int);
            void Remove(unsigned int);
            unsigned int Choose();
            void Shuffle();
            void Reset();
            void Clear();
        protected:
            static const unsigned int kMaxSounds;  // static const/member (value not captured)
            eastl::fixed_vector_unsigned_int_30_1_ mSounds;  // 0x8
            unsigned int mLastChoice;  // 0x94
            unsigned int * mSoundsIterator;  // 0x98
        public:
            virtual ~Playlist();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Playlist) == 0x9c, "EA::Audio::Playlist size mismatch vs pre-release PDB");
    }
}
