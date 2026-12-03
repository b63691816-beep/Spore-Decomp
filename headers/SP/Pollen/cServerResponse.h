#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/IStream.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/map_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__alloc_cb07bba5.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "SP/Pollen/cServerResponse_char16less.h"
#include "eastl/mem_fun_t_void_SP__Pollen__cServerResponse_.h"
#include "eastl/pair_wchar_t_const___eastl__mem_fun_t_void_SP__Pollen__cServerResponse___.h"
#include "eastl/vector_eastl__pair_wchar_t_const___eastl__mem_fun_t_void_SP__Pollen__cServerResponse____ea_23cfbb90.h"
#include "eastl/vector_map_wchar_t_const___eastl__mem_fun_t_void_SP__Pollen__cServerResponse__SP__Pollen___c5f3e64a.h"
// Generated from App1.pdb TPI stream - type_index=0x3e4da, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class XML_ParserStruct;


namespace SP {
namespace Pollen {
class cServerResponse : private EA::RefCountVTemplate_int_, public EA::IO::IStream
        {
        public:
        typedef SP::Pollen::cServerResponse_char16less char16less;
        enum __unnamed {
                kTypeServerResponseStream = 35562127,
            };
        enum Code {
                kSuccess = 0,
                kFailure = 1,
                kError = 2,
            };
            cServerResponse(const SP::Pollen::cServerResponse *);
            cServerResponse();
            virtual ~cServerResponse();
            virtual int AddRef();
            virtual int Release();
            virtual unsigned int GetType();
            virtual int GetAccessFlags();
            virtual int GetState();
            virtual bool8 Close();
            virtual unsigned int GetSize();
            virtual bool8 SetSize(unsigned int);
            virtual long GetPosition(EA::IO::PositionType);
            virtual bool8 SetPosition(long, EA::IO::PositionType);
            virtual unsigned int GetAvailable();
            virtual unsigned int Read(void *, unsigned int);
            virtual bool8 Flush();
            virtual bool8 Write(const void *, unsigned int);
            bool8 Open();
            SP::Pollen::cServerResponse::Code ParseBuffer(const char *, unsigned int);
            SP::Pollen::cServerResponse::Code GetReturnCode();
            const wchar_t * GetField(const wchar_t *);
            unsigned int GetIDListSize();
            const wchar_t * GetIDListElement(unsigned int);
        protected:
            void StartDoc();
            void StartIDList();
            void GetStatus();
            void IDListElement();
            void IgnoreTag();
            void EndDoc();
            void DefaultEndTag(const wchar_t *);
            static void SetupDict();
            SP::Pollen::cServerResponse::Code mnReturnCode;  // 0xc
            eastl::map_eastl__basic_string_wchar_t_eastl__allocator__eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_ mFieldDict;  // 0x10
            eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mAssetList;  // 0x2c
            XML_ParserStruct * mpXMLParser;  // 0x3c
            eastl::basic_string_wchar_t_eastl__allocator_ mCharacterData;  // 0x40
            bool8 mbInResponse;  // 0x50
            static eastl::vector_map_wchar_t_const___eastl__mem_fun_t_void_SP__Pollen__cServerResponse__SP__Pollen__cServerResponse__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___eastl__mem_fun_t_void_SP__Pollen__cServerResponse____eastl__allocator___ sStartHandlerDict;  // static const/member (value not captured)
            static eastl::vector_map_wchar_t_const___eastl__mem_fun_t_void_SP__Pollen__cServerResponse__SP__Pollen__cServerResponse__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___eastl__mem_fun_t_void_SP__Pollen__cServerResponse____eastl__allocator___ sEndHandlerDict;  // static const/member (value not captured)
            static bool8 sbDictSetup;  // static const/member (value not captured)
            bool8 mbOpen;  // 0x51
            XML_Status mParseStatus;  // 0x54
            long mBitesRead;  // 0x58
        private:
            static void StartElementHandler(void *, const wchar_t *, const wchar_t * *);
            static void EndElementHandler(void *, const wchar_t *);
            static void CharacterDataHandler(void *, const wchar_t *, int);
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cServerResponse) == 0x5c, "SP::Pollen::cServerResponse size mismatch vs pre-release PDB");
    }
}
