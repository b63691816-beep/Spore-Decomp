#pragma once
#include "EA/ArgScript/cArguments.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Audio { class ResourceConfiguration; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace EA { class Variant; }
#include "EA/ArgScript/cState.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/AutoRefCount_EA__ArgScript__cIFileParser_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5acdf, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArguments;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace Audio {
        class FactoryConfiguration : public EA::ResourceMan::Factory, public EA::ArgScript::cState
        {
        public:
        enum __unnamed {
                kStateID = 11368386,
            };
            FactoryConfiguration();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual unsigned int GetFactoryType();
            virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
            virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
            virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
        protected:
            bool8 ParseVariantValue(unsigned int, EA::ArgScript::cIParser *, int, const char * *, EA::Variant *);
            void ParseAndAddProperty(const char *, EA::ArgScript::cIParser *, EA::Audio::ResourceConfiguration *);
            bool8 GetPropertyType(unsigned int, unsigned int *);
            void AddLegacyPropertyType(const char *, unsigned int);
            void AddLegacyPropertyTypes();
            EA::Thread::Mutex mMutex;  // 0x10
            EA::AutoRefCount_EA__ArgScript__cIFileParser_ mFileParser;  // 0x40
            eastl::basic_string_char_eastl__allocator_ mLine;  // 0x44
            EA::ArgScript::cArguments mArguments;  // 0x54
            int mBlockCommentDepth;  // 0x8c
            eastl::map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ mPropertyTypeMap;  // 0x90
        public:
            eastl::basic_string_char_eastl__allocator_ mArrayName;  // 0xac
            virtual ~FactoryConfiguration();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FactoryConfiguration) == 0xc0, "EA::Audio::FactoryConfiguration size mismatch vs pre-release PDB");
    }
}
