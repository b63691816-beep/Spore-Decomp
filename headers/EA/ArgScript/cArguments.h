#pragma once
namespace eastl { class vector_char_const___eastl__sp_vector_allocator_; }
#include "eastl/vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_char_const___eastl__sp_vector_allocator_.h"
#include "eastl/vector_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2fa3, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArguments
        {
        private:
            cArguments(const char *);
            cArguments();
            cArguments(const EA::ArgScript::cArguments *);
        public:
            ~cArguments();
            void SplitIntoArguments(const char *);
            int NumArguments();
            const char * operator[](int);
            const char * * MainArguments(int *, int, int);
            const char * * MainArguments(int);
            bool8 HasOption(const char *);
            bool8 HasFlag(const char *);
            const char * * OptionArguments(const char *, int *, int, int);
            const char * * OptionArguments(const char *, int);
            void UnhandledOptions(eastl::vector_char_const___eastl__sp_vector_allocator_ *);
            void CheckForUnhandledOptions();
            void MarkAllOptionsHandled();
            void Chomp();
            void AsArgV(int *, const char * * *);
        private:
            eastl::vector_char_eastl__sp_vector_allocator_ mArgStorage;  // 0x0
            eastl::vector_char_const___eastl__sp_vector_allocator_ mArguments;  // 0x10
            eastl::vector_EA__ArgScript__cArguments__cOptionArgInfo_eastl__sp_vector_allocator_ mOptionArguments;  // 0x20
            int mMainArgumentsStart;  // 0x30
            int mNumMainArguments;  // 0x34
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cArguments) == 0x38, "EA::ArgScript::cArguments size mismatch vs pre-release PDB");
    }
}
