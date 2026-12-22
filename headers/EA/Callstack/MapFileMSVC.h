#pragma once
namespace eastl { class fixed_string_char_256_1_; }
#include "EA/Callstack/IAddressRepLookup.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_char_256_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/list_eastl__basic_string_char_eastl__allocator__eastl__allocator_.h"
#include "eastl/map_unsigned_int_eastl__pair_eastl__basic_string_char_eastl__allocator____int__eastl__less_c3f56d14.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator____int_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x53c72, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "EA/Callstack/MapFileMSVC_Symbol.h"
#include "EA/Callstack/MapFileMSVC_Group.h"
#include "eastl/map_unsigned_int_EA__Callstack__MapFileMSVC__Symbol_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_.h"
namespace EA {
namespace Callstack {
class MapFileMSVC : public EA::Callstack::IAddressRepLookup
        {
        public:
        typedef EA::Callstack::MapFileMSVC_Symbol Symbol;
        typedef EA::Callstack::MapFileMSVC_Group Group;
            MapFileMSVC(const EA::Callstack::MapFileMSVC *);
            MapFileMSVC();
            virtual ~MapFileMSVC();
            virtual bool8 Init(const wchar_t *, bool8);
            virtual bool8 Shutdown();
            virtual void SetBaseAddress(uint64);
            virtual int GetAddressRep(int, const void *, eastl::fixed_string_char_256_1_ *, int *);
        protected:
            bool8 Load();
            bool8 mbLoadAttempted;  // 0x4
            eastl::basic_string_wchar_t_eastl__allocator_ msMapFilePath;  // 0x8
            uint64 mBaseAddress;  // 0x18
            eastl::map_unsigned_int_EA__Callstack__MapFileMSVC__Symbol_eastl__less_unsigned_int__eastl__allocator_ mAddressToSymbolMap;  // 0x20
            eastl::list_eastl__basic_string_char_eastl__allocator__eastl__allocator_ mLineFilenameList;  // 0x3c
            eastl::map_unsigned_int_eastl__pair_eastl__basic_string_char_eastl__allocator____int__eastl__less_unsigned_int__eastl__allocator_ mAddressToFileLineMap;  // 0x48
            eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mSectionArray;  // 0x64
            eastl::vector_EA__Callstack__MapFileMSVC__Group_eastl__sp_vector_allocator_ mGroupArray;  // 0x74
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(MapFileMSVC) == 0x88, "EA::Callstack::MapFileMSVC size mismatch vs pre-release PDB");
    }
}
