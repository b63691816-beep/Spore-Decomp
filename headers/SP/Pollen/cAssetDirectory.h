#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/Messaging/IHandler.h"
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_unsigned___int64_EA__ResourceMan__KeyHash_eastl__equal_to_EA_cfe183c5.h"
#include "eastl/hash_map_unsigned___int64_EA__ResourceMan__Key_eastl__hash_unsigned___int64__eastl__equal__6d5cbc44.h"
#include "eastl/hash_map_unsigned___int64_unsigned_int_eastl__hash_unsigned___int64__eastl__equal_to_unsig_28c2ee4f.h"
#include "eastl/hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__7a3975ee.h"
#include "eastl/hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64___fbd2251e.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/hash_unsigned_int_.h"
#include "SP/Pollen/cAssetDirectory_AuthorInfo.h"
#include "eastl/vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x107ae, size=0xe0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
namespace Pollen {
class cAssetDirectory : public EA::Messaging::IHandler
        {
        public:
        typedef SP::Pollen::cAssetDirectory_AuthorInfo AuthorInfo;
            cAssetDirectory(const SP::Pollen::cAssetDirectory *);
            cAssetDirectory();
            bool8 Init();
            bool8 Shutdown();
            bool8 AddAsset(uint64, const EA::ResourceMan::Key *);
            bool8 GetLocalKey(uint64, EA::ResourceMan::Key *);
            bool8 GetServerID(const EA::ResourceMan::Key *, uint64 *);
            bool8 GetIsPending(uint64);
            void SetIsPending(uint64, bool8);
            bool8 PurgeAsset(uint64);
            bool8 PurgeAsset(const EA::ResourceMan::Key *);
            void PurgePendingAssets();
            bool8 PurgeAllAssets();
            bool8 ReleaseAuthorRef(unsigned int);
            bool8 ReleaseAuthorRef(uint64);
            const SP::Pollen::cAssetDirectory::AuthorInfo * GetAuthorInfo(const wchar_t *);
            const SP::Pollen::cAssetDirectory::AuthorInfo * GetAuthorInfo(unsigned int);
            const SP::Pollen::cAssetDirectory::AuthorInfo * GetAuthorInfo(uint64);
            void GetAuthorTable(const SP::Pollen::cAssetDirectory::AuthorInfo * *, const SP::Pollen::cAssetDirectory::AuthorInfo * *);
            virtual bool8 HandleMessage(unsigned int, void *);
        protected:
            bool8 SaveMappings();
            bool8 RestoreMappings();
            bool8 PurgeRecord(const EA::ResourceMan::Key *);
            void NewAuthorEntry(unsigned int, uint64, const wchar_t *, unsigned int *);
            bool8 mbInited;  // 0x4
        private:
            eastl::hash_map_unsigned___int64_EA__ResourceMan__Key_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mLocalKey;  // 0x8
            eastl::hash_map_EA__ResourceMan__Key_unsigned___int64_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mServerId;  // 0x28
            eastl::hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mPendingAssets;  // 0x48
            unsigned int mnAssetWriteCount;  // 0x68
            unsigned int mnNextAuthor;  // 0x6c
            eastl::vector_SP__Pollen__cAssetDirectory__AuthorInfo_eastl__sp_vector_allocator_ mAuthorTable;  // 0x70
            eastl::hash_map_unsigned___int64_unsigned_int_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mServerIDToAuthorIndex;  // 0x80
            eastl::hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mLocalIDToAuthorIndex;  // 0xa0
            eastl::hash_map_unsigned_int_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mShippingIDtoAuthorIndex;  // 0xc0
        public:
            virtual ~cAssetDirectory();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cAssetDirectory) == 0xe0, "SP::Pollen::cAssetDirectory size mismatch vs pre-release PDB");
    }
}
