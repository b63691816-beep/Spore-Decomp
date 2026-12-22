#pragma once
namespace EA { namespace Audio { class IConfiguration; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { class Variant; }
namespace eastl { class set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_; }
#include "EA/Audio/IConfiguration.h"
#include "EA/AutoRefCount_EA__Audio__IConfiguration_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xa5ea, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ConfigurationAggregate : public EA::Audio::IConfiguration, private EA::RefCountTemplate_int_
        {
        public:
            static void * operator new(size_t);
            static void operator delete(void *, size_t);
            ConfigurationAggregate(const EA::Audio::ConfigurationAggregate *);
            ConfigurationAggregate(EA::Audio::IConfiguration *, EA::Audio::IConfiguration *);
            ConfigurationAggregate();
            void SetPrimaryConfiguration(EA::Audio::IConfiguration *);
            void SetSecondaryConfiguration(EA::Audio::IConfiguration *);
            EA::Audio::IConfiguration * Primary();
            EA::Audio::IConfiguration * Secondary();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 IncludesConfiguration(unsigned int);
            virtual void GetPropertyIDs(eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ *, bool8);
            virtual void SetProperty(unsigned int, const EA::Variant *);
            virtual void RemoveProperty(unsigned int);
            virtual bool8 HasProperty(unsigned int);
            virtual bool8 GetProperty(unsigned int, EA::Variant * *);
            virtual bool8 GetProperty(unsigned int, const EA::Variant * *);
            virtual bool8 GetPropertyAsBool(unsigned int, bool8 *);
            virtual bool8 GetPropertyAsInt(unsigned int, int *);
            virtual bool8 GetPropertyAsUint32(unsigned int, unsigned int *);
            virtual bool8 GetPropertyAsFloat(unsigned int, float *);
            virtual bool8 GetPropertyAsKey(unsigned int, EA::ResourceMan::Key *);
            virtual bool8 GetPropertyAsKeyInstance(unsigned int, unsigned int *);
            virtual const wchar_t * GetPropertyAsChar16Ptr(unsigned int);
            virtual const char * GetPropertyAsChar8Ptr(unsigned int);
            virtual bool8 GetPropertyAsFloatArray(unsigned int, int *, float * *);
            virtual bool8 GetPropertyAsUint32Array(unsigned int, unsigned int *, unsigned int * *);
            virtual bool8 GetPropertyAsKeyArray(unsigned int, unsigned int *, EA::ResourceMan::Key * *);
        private:
            EA::AutoRefCount_EA__Audio__IConfiguration_ mpPrimaryConfig;  // 0xc
            EA::AutoRefCount_EA__Audio__IConfiguration_ mpSecondaryConfig;  // 0x10
        public:
            virtual ~ConfigurationAggregate();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ConfigurationAggregate) == 0x14, "EA::Audio::ConfigurationAggregate size mismatch vs pre-release PDB");
    }
}
