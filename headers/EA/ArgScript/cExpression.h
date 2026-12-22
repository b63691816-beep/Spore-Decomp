#pragma once
namespace EA { namespace ArgScript { class cExprFunction; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/AutoRefCount_EA__ArgScript__cExprFunction_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cExprF_90e93683.h"
// Generated from App1.pdb TPI stream - type_index=0x2f5a, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cExpression
        {
        public:
            cExpression(const EA::ArgScript::cExpression *);
            cExpression();
            float ParseReal(const char *);
            int ParseInt(const char *);
            bool8 ParseBool(const char *);
            void RegisterFunction(const char *, EA::ArgScript::cExprFunction *);
            void ClearFunctions();
            void EvalChar(const char * *, char);
            bool8 EvalOptionalChar(const char * *, char);
            bool8 EvalContinueChar(const char * *, char);
            float EvalRealParentheses(const char * *);
            void EvalRealParentheses2(const char * *, float *, float *);
            float EvalRealExpression(const char * *);
            float EvalRealTerm(const char * *);
            float EvalRealFactor(const char * *);
            float EvalSignedRealNumber(const char * *);
            float EvalRealNumber(const char * *);
            float EvalRealPositiveConstant(const char * *);
            int EvalIntParentheses(const char * *);
            int EvalIntExpression(const char * *);
            int EvalIntTerm(const char * *);
            int EvalIntFactor(const char * *);
            int EvalSignedIntNumber(const char * *);
            int EvalIntNumber(const char * *);
            int EvalPositiveIntConstant(const char * *);
            int EvalBoolParentheses(const char * *);
            int EvalBoolExpression(const char * *);
            int EvalBoolTerm(const char * *);
            int EvalBoolFactor(const char * *);
            int EvalRelExpression(const char * *);
            int EvalBool(const char * *);
            void EvalString(const char * *, eastl::basic_string_char_eastl__allocator_ *);
        private:
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cExprFunction__eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mFunctions;  // 0x0
        public:
            ~cExpression();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cExpression) == 0x20, "EA::ArgScript::cExpression size mismatch vs pre-release PDB");
    }
}
