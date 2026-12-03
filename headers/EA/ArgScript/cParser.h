#pragma once
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cExpression.h"
namespace EA { namespace ArgScript { class cIBlockCommand; }}
namespace EA { namespace ArgScript { class cICommand; }}
namespace EA { namespace ArgScript { class cIGlobalVariableSet; }}
namespace EA { namespace ArgScript { class cIMetaCommand; }}
namespace EA { namespace IO { class IStream; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cParserIsState.h"
#include "EA/AutoRefCount_EA__ArgScript__cICommand_.h"
#include "EA/AutoRefCount_EA__ArgScript__cIGlobalVariableSet_.h"
#include "EA/AutoRefCount_EA__ArgScript__cMacroDefinition_.h"
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/bitset_1_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cIComm_938bd38c.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cMacro_272e0ece.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__alloca_7289faee.h"
#include "eastl/vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "rw/math/fpu/Vector2Template_float_0_.h"
#include "rw/math/fpu/Vector3Template_float_0_.h"
#include "rw/math/fpu/Vector4Template_float_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4311a, size=0x1a8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArguments;
    }
}
namespace EA {
    namespace ArgScript {
        class cExpression;
    }
}
namespace EA {
    namespace ArgScript {
        class cState;
    }
}

#include "EA/ArgScript/cParser_cMetaEntry.h"
#include "eastl/vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_.h"

namespace EA {
namespace ArgScript {
class cParser : public EA::ArgScript::cIParser, public EA::ArgScript::cParserIsState
        {
        private:
            cParser();
            cParser(const EA::ArgScript::cParser *);
        public:
        typedef EA::ArgScript::cParser_cMetaEntry cMetaEntry;
            virtual ~cParser();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void SetState(EA::ArgScript::cState *);
            virtual void RegisterCommand(const char *, EA::ArgScript::cICommand *);
            virtual bool8 UnregisterCommand(const char *);
            virtual bool8 UnregisterCommand(EA::ArgScript::cICommand *);
            virtual EA::ArgScript::cICommand * Command(const char *);
            virtual void SetFlag(EA::ArgScript::cIParser::tFlag, bool8);
            virtual void SetMinMaxVersion(int, int);
            virtual int Version();
            virtual void ParseBegin();
            virtual int ParseEnd(bool8);
            virtual void ParseFile(const char *);
            virtual void ParseStream(EA::IO::IStream *);
            virtual void ParseCommand(const char *);
            virtual void InstantiateMacro(const char *, EA::ArgScript::cArguments *);
            virtual bool8 ParseFileNoThrow(const char *);
            virtual bool8 ParseCommandNoThrow(const char *);
            virtual bool8 InstantiateMacroNoThrow(const char *, EA::ArgScript::cArguments *);
            virtual const char * LastErrorString();
            virtual const char * LineLocationInfo();
            virtual void GetLineLocationInfo(eastl::basic_string_char_eastl__allocator_ *, int *);
            virtual bool8 CommandExists(const char *);
            virtual bool8 DefinitionExists(const char *);
            virtual void SetVariable(const char *, const char *);
            virtual const char * Variable(const char *);
            virtual void SetGlobalVariable(const char *, const char *);
            virtual void SetGlobalVariableSet(EA::ArgScript::cIGlobalVariableSet *);
            virtual void PushNamespace(const char *);
            virtual void PopNamespace();
            virtual void PurgeNamespace(const char *);
            virtual const char * CurrentScope();
            virtual void StartBlock(EA::ArgScript::cIBlockCommand *);
            virtual void StartMetaBlock(EA::ArgScript::cIMetaCommand *, const char *);
            virtual bool8 ParseBool(const char *);
            virtual float ParseFloat(const char *);
            virtual int ParseInt(const char *);
            virtual unsigned int ParseUint(const char *);
            virtual rw::math::fpu::Vector2Template_float_0_ ParseVector2(const char *);
            virtual rw::math::fpu::Vector3Template_float_0_ ParseVector3(const char *);
            virtual rw::math::fpu::Vector4Template_float_0_ ParseVector4(const char *);
            virtual rw::math::fpu::Vector3Template_float_0_ ParseRGB(const char *);
            virtual rw::math::fpu::Vector4Template_float_0_ ParseRGBA(const char *);
            virtual EA::ArgScript::cExpression * Expression();
            virtual void SetOutStream(EA::IO::IStream *);
            virtual void SetTraceStream(EA::IO::IStream *);
            virtual EA::IO::IStream * OutStream();
            virtual EA::IO::IStream * TraceStream();
            void SetVariableNoSubstitution(const char *, const char *);
            void SubstituteVariables(eastl::basic_string_char_eastl__allocator_ *, bool8);
            EA::ArgScript::cICommand * CommandLookup(const char *);
            int mRefCount;  // 0x8
            bool8 mInitialized;  // 0xc
            eastl::bitset_1_ mFlags;  // 0x10
            EA::AutoRefCount_EA__IO__IStream_ mOutStream;  // 0x14
            EA::AutoRefCount_EA__IO__IStream_ mTraceStream;  // 0x18
            int mMinVersion;  // 0x1c
            int mMaxVersion;  // 0x20
            int mScriptVersion;  // 0x24
            EA::ArgScript::cState * mState;  // 0x28
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cICommand__eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mCommands;  // 0x2c
            EA::ArgScript::cExpression mExpression;  // 0x4c
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cMacroDefinition__eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mMacroDefinitions;  // 0x6c
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mVariables;  // 0x8c
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__eastl__basic_string_char_eastl__allocator__eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mGlobalVariables;  // 0xac
            EA::AutoRefCount_EA__ArgScript__cIGlobalVariableSet_ mGlobalVariableSet;  // 0xcc
            eastl::basic_string_char_eastl__allocator_ mIncludeBaseDir;  // 0xd0
            eastl::basic_string_char_eastl__allocator_ mCurrentPath;  // 0xe0
            int mCurrentLine;  // 0xf0
            eastl::basic_string_char_eastl__allocator_ mLineLocation;  // 0xf4
            int mBlockCommentDepth;  // 0x104
            eastl::vector_EA__ArgScript__cIBlockCommand___eastl__sp_vector_allocator_ mBlockCommandStack;  // 0x108
            eastl::vector_EA__ArgScript__cParser__cMetaEntry_eastl__sp_vector_allocator_ mMetaCommandStack;  // 0x118
            eastl::basic_string_char_eastl__allocator_ mScope;  // 0x128
            eastl::vector_int_eastl__sp_vector_allocator_ mScopeOffsets;  // 0x138
            eastl::basic_string_char_eastl__allocator_ mLastErrorString;  // 0x148
            bool8 mErrorStringHasFileQualification;  // 0x158
            int mTotalLinesParsed;  // 0x15c
            EA::ArgScript::cArguments mArgs;  // 0x160
            eastl::basic_string_char_eastl__allocator_ mLCName;  // 0x198
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cParser) == 0x1a8, "EA::ArgScript::cParser size mismatch vs pre-release PDB");
    }
}
