#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { namespace Feed { class AtomEntry; }}
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/ResourceMan/Resource.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x94af, size=0xa0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    namespace Pollen {
        class cAssetMetadata : public EA::ResourceMan::Resource
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            cAssetMetadata(const SP::Pollen::cAssetMetadata *);
            cAssetMetadata();
            virtual ~cAssetMetadata();
            virtual void * AsInterface(EA::COM::InterfaceId);
            const uint64 * GetAssetID();
            const EA::ResourceMan::Key * GetLocalKey();
            const EA::ResourceMan::Key * GetParentKey();
            const int64 * GetTimeStamp();
            const wchar_t * GetAuthor();
            unsigned int GetAuthorLocalID();
            uint64 GetAuthorServerID();
            const wchar_t * GetName();
            const wchar_t * GetSummary();
            unsigned int GetFeedCount();
            const char * GetFeedURI(unsigned int);
            unsigned int GetTagCount();
            const wchar_t * GetTag(unsigned int);
            void GetTagString(eastl::basic_string_wchar_t_eastl__allocator_ *);
            bool8 HasTag(const wchar_t *);
            bool8 SetMetadata(const EA::ResourceMan::Key *, const SP::Feed::AtomEntry *, const eastl::basic_string_char_eastl__allocator_ *);
            bool8 SetMetadata(const EA::ResourceMan::Key *, uint64, uint64, const wchar_t *, uint64, const wchar_t *, const wchar_t *, const wchar_t *, const char *);
            bool8 SetMetadata(const EA::ResourceMan::Key *, const wchar_t *, const wchar_t *, const wchar_t *, const EA::ResourceMan::Key *, bool8);
            bool8 UpdateMetadata(const SP::Feed::AtomEntry *, const eastl::basic_string_char_eastl__allocator_ *);
            void UpdateMetadata(const wchar_t *, const wchar_t *, const wchar_t *);
            void SetID(uint64);
            bool8 RemoveFeed(const eastl::basic_string_char_eastl__allocator_ *);
        protected:
            bool8 ParseSporeAssetIDInternal(const char *);
            bool8 ParseTagString(const wchar_t *);
        private:
            uint64 mnAssetID;  // 0x18
            EA::ResourceMan::Key mLocalKey;  // 0x20
            EA::ResourceMan::Key mParentKey;  // 0x2c
            int64 mnTimeStamp;  // 0x38
            eastl::basic_string_wchar_t_eastl__allocator_ mAuthorStr;  // 0x40
            uint64 mnServerAuthorID;  // 0x50
            unsigned int mnLocalAuthorID;  // 0x58
            eastl::basic_string_wchar_t_eastl__allocator_ mNameStr;  // 0x5c
            eastl::basic_string_wchar_t_eastl__allocator_ mSummaryStr;  // 0x6c
            eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mFeedURITable;  // 0x7c
            eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mTagList;  // 0x8c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAssetMetadata) == 0xa0, "SP::Pollen::cAssetMetadata size mismatch vs pre-release PDB");
    }
}
