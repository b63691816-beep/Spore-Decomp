#pragma once
#include "EA/Variant.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_; }
#include "EA/Audio/IConfiguration.h"
#include "EA/ResourceMan/Resource.h"
#include "eastl/intrusive_list_node.h"
#include "EA/AutoRefCount_EA__Audio__ResourceConfiguration_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/intrusive_list_EA__Audio__ResourceConfiguration_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_EA__Variant_.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_eastl__vect_bae2f0e2.h"
// Generated from App1.pdb TPI stream - type_index=0x5a5b6, size=0x7c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Variant;
}

namespace EA {
    namespace Audio {
        class ResourceConfiguration : public EA::ResourceMan::Resource, public EA::Audio::IConfiguration, public eastl::intrusive_list_node
        {
        public:
            ResourceConfiguration(const EA::Audio::ResourceConfiguration *);
            ResourceConfiguration();
            virtual ~ResourceConfiguration();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 IncludesConfiguration(unsigned int);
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
            virtual void GetPropertyIDs(eastl::set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_ *, bool8);
            bool8 Read(EA::IO::IStream *);
            void ClearProperties();
            int Size();
            bool8 Empty();
            void Swap(EA::Audio::ResourceConfiguration *);
            void GetLocalPropertiesOnly(bool8);
            void SetParent(EA::Audio::ResourceConfiguration *);
            EA::Audio::ResourceConfiguration * GetParent();
            void UpdateAggregatedProperties();
        protected:
            void AddChild(EA::Audio::ResourceConfiguration *);
            void RemoveChild(EA::Audio::ResourceConfiguration *);
            bool8 ReadVariant(EA::IO::IStream *, EA::Variant *);
            bool8 ReadString(EA::IO::IStream *, eastl::basic_string_wchar_t_eastl__allocator_ *);
            bool8 ReadString(EA::IO::IStream *, eastl::basic_string_char_eastl__allocator_ *);
            bool8 mbGetLocalPropertiesOnly;  // 0x20
            eastl::vector_map_unsigned_int_EA__Variant_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_EA__Variant__eastl__allocator___ mPropertyMap;  // 0x24
            EA::AutoRefCount_EA__Audio__ResourceConfiguration_ mParent;  // 0x38
            eastl::intrusive_list_EA__Audio__ResourceConfiguration_ mChildren;  // 0x3c
            EA::Variant mAggregatedGainVariant;  // 0x44
            EA::Variant mAggregatedGroupsVariant;  // 0x58
            eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mAggregatedGroups;  // 0x6c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ResourceConfiguration) == 0x7c, "EA::Audio::ResourceConfiguration size mismatch vs pre-release PDB");
    }
}
