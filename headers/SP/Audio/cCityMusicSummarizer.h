#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_; }
#include "SP/FunctionalMatch/cISummarizer.h"
#include "eastl/vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xf75a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cCityMusicSummarizer : public SP::FunctionalMatch::cISummarizer
        {
        private:
            virtual unsigned int GetID();
            virtual unsigned int GetVersion();
            virtual unsigned int GetNumResTypes();
            virtual unsigned int GetResType(unsigned int);
            virtual bool8 ExtractParameters(const EA::ResourceMan::Key *, eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *);
        public:
            cCityMusicSummarizer(const SP::Audio::cCityMusicSummarizer *);
            cCityMusicSummarizer();
            virtual ~cCityMusicSummarizer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCityMusicSummarizer) == 0x8, "SP::Audio::cCityMusicSummarizer size mismatch vs pre-release PDB");
    }
}
