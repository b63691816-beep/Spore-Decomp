#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_; }
#include "SP/FunctionalMatch/cISummarizer.h"
#include "eastl/vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x38801, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorSpeciesManager;
}

namespace SP {
    class cSpeciesSummarizer : public SP::FunctionalMatch::cISummarizer
    {
    public:
        enum __unnamed {
            kID = 49304404,
        };
        static unsigned int sSpeciesSummaryVersion;  // static const/member (value not captured)
        SP::cSPEditorSpeciesManager * mpSpeciesManager;  // 0x8
        cSpeciesSummarizer(const SP::cSpeciesSummarizer *);
        cSpeciesSummarizer(SP::cSPEditorSpeciesManager *);
        virtual unsigned int GetID();
        virtual unsigned int GetVersion();
        virtual unsigned int GetNumResTypes();
        virtual unsigned int GetResType(unsigned int);
        virtual bool8 ExtractParameters(const EA::ResourceMan::Key *, eastl::vector_SP__FunctionalMatch__DeclareParam_eastl__sp_vector_allocator_ *);
        virtual ~cSpeciesSummarizer();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpeciesSummarizer) == 0xc, "SP::cSpeciesSummarizer size mismatch vs pre-release PDB");
}
