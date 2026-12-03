#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { class Variant; }
namespace eastl { class set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x97d3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class IConfiguration
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 IncludesConfiguration(unsigned int) = 0;
            virtual void GetPropertyIDs(eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ *, bool8) = 0;
            virtual void SetProperty(unsigned int, const EA::Variant *) = 0;
            virtual void RemoveProperty(unsigned int) = 0;
            virtual bool8 HasProperty(unsigned int) = 0;
            virtual bool8 GetProperty(unsigned int, EA::Variant * *) = 0;
            virtual bool8 GetProperty(unsigned int, const EA::Variant * *) = 0;
            virtual bool8 GetPropertyAsBool(unsigned int, bool8 *) = 0;
            virtual bool8 GetPropertyAsInt(unsigned int, int *) = 0;
            virtual bool8 GetPropertyAsUint32(unsigned int, unsigned int *) = 0;
            virtual bool8 GetPropertyAsFloat(unsigned int, float *) = 0;
            virtual bool8 GetPropertyAsKey(unsigned int, EA::ResourceMan::Key *) = 0;
            virtual bool8 GetPropertyAsKeyInstance(unsigned int, unsigned int *) = 0;
            virtual const wchar_t * GetPropertyAsChar16Ptr(unsigned int) = 0;
            virtual const char * GetPropertyAsChar8Ptr(unsigned int) = 0;
            virtual bool8 GetPropertyAsFloatArray(unsigned int, int *, float * *) = 0;
            virtual bool8 GetPropertyAsUint32Array(unsigned int, unsigned int *, unsigned int * *) = 0;
            virtual bool8 GetPropertyAsKeyArray(unsigned int, unsigned int *, EA::ResourceMan::Key * *) = 0;
            IConfiguration(const EA::Audio::IConfiguration *);
            IConfiguration();
        };

        static_assert(sizeof(IConfiguration) == 0x4, "EA::Audio::IConfiguration size mismatch vs pre-release PDB");
    }
}
