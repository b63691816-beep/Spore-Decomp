#pragma once
namespace SP { class cStringTokenTranslator; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cStringTokenTranslator.h"
#include "EA/AutoRefCount_SP__cStringTokenTranslator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cStringTokenTranslator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d34f, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStringDetokenizer : public SP::cStringTokenTranslator
    {
    public:
        static const wchar_t kTokenDelimiter;  // static const/member (value not captured)
        static const int kNumGenericTokens;  // static const/member (value not captured)
        cStringDetokenizer(const SP::cStringDetokenizer *);
        cStringDetokenizer();
        virtual ~cStringDetokenizer();
        virtual void Reset();
        virtual void AddTokenTranslator(SP::cStringTokenTranslator *);
        virtual void RemoveTokenTranslator(SP::cStringTokenTranslator *);
        bool8 HasTokens(const wchar_t *);
        virtual bool8 Detokenize(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        virtual int AddRef();
        virtual int Release();
        void SetGenericToken(const wchar_t *, unsigned int);
    protected:
        virtual bool8 performDetokenize(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual bool8 translateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        eastl::vector_EA__AutoRefCount_SP__cStringTokenTranslator__eastl__sp_vector_allocator_ mTokenTranslators;  // 0x8
        eastl::basic_string_wchar_t_eastl__allocator_ mGenericTokens[4];  // 0x18  (was [64] in PDB dump: dim was bytes, sizeof(eastl::basic_string_wchar_t_eastl__allocator_)=16)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStringDetokenizer) == 0x58, "SP::cStringDetokenizer size mismatch vs pre-release PDB");
}
