#pragma once
#include "EA/ArgScript/tHelpType.h"
#include "EA/ArgScript/tArgError.h"
#include "EA/ArgScript/tArgSpecError.h"
#include "EA/ArgScript/tArgType.h"
#include "EA/ArgScript/cArguments.h"
namespace EA { namespace ArgScript { class cArgInfo; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace ArgScript { enum tArgType; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25eb7, size=0xb0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArguments;
    }
}

namespace EA {
    namespace ArgScript {
        class cArgumentSpec
        {
        private:
            cArgumentSpec(bool8);
            cArgumentSpec(const EA::ArgScript::cArgumentSpec *);
        public:
            EA::ArgScript::tArgSpecError ConstructSpec(const char *, ...);
            EA::ArgScript::tArgError Parse(int, const char * *, EA::ArgScript::cIParser *);
            void Parse(EA::ArgScript::cArguments *, EA::ArgScript::cIParser *);
            void SetFlag(unsigned int);
            bool8 Flag(unsigned int);
            void CreateHelpString(const char *, eastl::basic_string_char_eastl__allocator_ *, EA::ArgScript::tHelpType);
            const char * HelpString(const char *, EA::ArgScript::tHelpType);
            const char * ResultString();
        protected:
            EA::ArgScript::tArgError ParseArgument(const EA::ArgScript::cArgInfo *, const char *, EA::ArgScript::cIParser *);
            EA::ArgScript::tArgError ParseArgument(const EA::ArgScript::cArgInfo *, const char *);
            EA::ArgScript::tArgError ParseVectorArgument(const EA::ArgScript::cArgInfo *, const char *, EA::ArgScript::cIParser *);
            EA::ArgScript::tArgError ParseVectorArgument(const EA::ArgScript::cArgInfo *, const char *);
            EA::ArgScript::tArgError ParseOptionArgs(const eastl::vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_ *, const char * * *, const char * *, EA::ArgScript::cIParser *);
            EA::ArgScript::tArgError ParseOption(const char * * *, const char * *, EA::ArgScript::cIParser *);
            void AddArgDocs(eastl::basic_string_char_eastl__allocator_ *, const eastl::vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_ *, EA::ArgScript::tHelpType);
            void FindNameAndTypeFromOption(const eastl::basic_string_char_eastl__allocator_ *, EA::ArgScript::tArgType *, eastl::basic_string_char_eastl__allocator_ *);
            void NameFromArgType(EA::ArgScript::tArgType, eastl::basic_string_char_eastl__allocator_ *);
            EA::ArgScript::tArgType ArgTypeFromName(const char *);
            eastl::basic_string_char_eastl__allocator_ mCommandName;  // 0x0
            eastl::basic_string_char_eastl__allocator_ mBriefDescription;  // 0x10
            eastl::basic_string_char_eastl__allocator_ mFullDescription;  // 0x20
            eastl::vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_ mDefaultArguments;  // 0x30
            eastl::vector_EA__ArgScript__cOptionsSpec_eastl__sp_vector_allocator_ mOptions;  // 0x40
            eastl::vector_EA__ArgScript__cEnumSpec_eastl__sp_vector_allocator_ mEnumSpecs;  // 0x50
            bool8 mRespectHelp;  // 0x60
            unsigned int mFlags;  // 0x64
            EA::ArgScript::cArguments mVectorArgs;  // 0x68
            eastl::basic_string_char_eastl__allocator_ mErrorString;  // 0xa0
        public:
            ~cArgumentSpec();
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cArgumentSpec) == 0xb0, "EA::ArgScript::cArgumentSpec size mismatch vs pre-release PDB");
    }
}
