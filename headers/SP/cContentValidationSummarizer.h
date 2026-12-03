#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_; }
#include "SP/FunctionalMatch/cISummarizer.h"
#include "eastl/vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x29375, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cContentValidationSummarizer : public SP::FunctionalMatch::cISummarizer
    {
    public:
        enum __unnamed {
            kID = 86876787,
            kContentValidationSummarizer = 2,
        };
        cContentValidationSummarizer(const SP::cContentValidationSummarizer *);
        cContentValidationSummarizer();
        virtual ~cContentValidationSummarizer();
        virtual unsigned int GetID();
        virtual unsigned int GetVersion();
        virtual unsigned int GetNumResTypes();
        virtual unsigned int GetResType(unsigned int);
        virtual bool8 ExtractParameters(const EA::ResourceMan::Key *, eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cContentValidationSummarizer) == 0x8, "SP::cContentValidationSummarizer size mismatch vs pre-release PDB");
}
