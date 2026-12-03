#pragma once
#include "EA/Stopwatch.h"
namespace EA { namespace ArgScript { class cIParser; }}
#include "EA/ArgScript/cIFileParser.h"
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_EA__ArgScript__cIParser_.h"
#include "EA/AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0___.h"
#include "EA/RefCounted_EA__IO__FileChangeNotification_int_0_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__RefCounted_EA__IO_dc1a4606.h"
#include "EA/ArgScript/cFileParser_cInputFileSpec.h"
#include "eastl/vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4fcee, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}

namespace EA {
    namespace ArgScript {
        class cFileParser : public EA::ArgScript::cIFileParser, public EA::Messaging::IHandlerRC
        {
        private:
            cFileParser();
            cFileParser(const EA::ArgScript::cFileParser *);
        public:
        // cInputFileSpec extracted to standalone file (Fix #41 follow-up)
        // to break circular include - see
        // EA/ArgScript/cFileParser_cInputFileSpec.h
        typedef EA::ArgScript::cFileParser_cInputFileSpec cInputFileSpec;
            virtual ~cFileParser();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual void SetParser(EA::ArgScript::cIParser *);
            virtual EA::ArgScript::cIParser * Parser();
            virtual void ClearFilePaths();
            virtual void AddFilePath(const char *, unsigned short);
            virtual bool8 ParseFiles();
            virtual void SetFilesModified();
            virtual bool8 FilesModified();
            virtual void SetAutoParseEnabled(bool8);
        private:
            int mRefCount;  // 0x8
            bool8 mIsInitialized;  // 0xc
            EA::AutoRefCount_EA__ArgScript__cIParser_ mParser;  // 0x10
            eastl::vector_EA__ArgScript__cFileParser__cInputFileSpec_eastl__sp_vector_allocator_ mInputFileSpecs;  // 0x14
            bool8 mFilesModified;  // 0x24
            bool8 mAutoParseEnabled;  // 0x25
            eastl::hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__RefCounted_EA__IO__FileChangeNotification_int_0____eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mPathToDirWatcherMap;  // 0x28
            EA::Stopwatch mTimer;  // 0x48
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFileParser) == 0x60, "EA::ArgScript::cFileParser size mismatch vs pre-release PDB");
    }
}
