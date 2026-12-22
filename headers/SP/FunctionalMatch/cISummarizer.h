#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_; }
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xf768, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace FunctionalMatch {
        class cISummarizer : public EA::RefCountVTemplate_int_
        {
        public:
            virtual unsigned int GetID() = 0;
            virtual unsigned int GetVersion() = 0;
            virtual unsigned int GetNumResTypes() = 0;
            virtual unsigned int GetResType(unsigned int) = 0;
            virtual bool8 ExtractParameters(const EA::ResourceMan::Key *, eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *) = 0;
            cISummarizer(const SP::FunctionalMatch::cISummarizer *);
            cISummarizer();
            virtual ~cISummarizer();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cISummarizer) == 0x8, "SP::FunctionalMatch::cISummarizer size mismatch vs pre-release PDB");
    }
}
