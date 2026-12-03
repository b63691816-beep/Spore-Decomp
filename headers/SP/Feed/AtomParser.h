#pragma once
#include "EA/IO/PositionType.h"
#include "SP/Feed/AtomParser_char16less.h"
#include "eastl/mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_____.h"
#include "eastl/mem_fun_t_void_SP__Feed__AtomParser_.h"
#include "eastl/pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_______.h"
#include "eastl/pair_wchar_t_const___eastl__mem_fun_t_void_SP__Feed__AtomParser___.h"
#include "eastl/vector_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_con_0913ebd7.h"
#include "eastl/vector_eastl__pair_wchar_t_const___eastl__mem_fun_t_void_SP__Feed__AtomParser____eastl__allocator_.h"
#include "eastl/vector_map_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const_______b1b65f3d.h"
#include "eastl/vector_map_wchar_t_const___eastl__mem_fun_t_void_SP__Feed__AtomParser__SP__Feed__AtomParse_9d6abc2d.h"
#include "eastl/vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator__42919220.h"
namespace EA { namespace IO { class IStream; }}
namespace SP { namespace Feed { class AtomDocument; }}
#include "EA/IO/IStream.h"
#include "EA/AutoRefCount_SP__Feed__AtomDocument_.h"
#include "EA/AutoRefCount_SP__Feed__Person_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/pair_wchar_t_const___unsigned_int_.h"
#include "eastl/vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f2a3, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class AtomEntry;
    }
}
class XML_ParserStruct;


namespace SP {
namespace Feed {
class AtomParser : private EA::RefCountVTemplate_int_, public EA::IO::IStream
        {
        public:
        typedef SP::Feed::AtomParser_char16less char16less;
        enum __unnamed {
                kTypeAtomFeedStream = 50064753,
            };
            AtomParser(const SP::Feed::AtomParser *);
            AtomParser();
            virtual ~AtomParser();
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
            bool8 SetDocument(SP::Feed::AtomDocument *);
            void GetDocument(SP::Feed::AtomDocument * *);
            bool8 ParseBuffer(const char *, unsigned int);
            bool8 ParseStream(EA::IO::IStream *);
        protected:
            static void SetupDict();
            bool8 ResetParser();
            void StartDocA(const wchar_t * *);
            void EndDoc();
            void StartEntry(const wchar_t * *);
            void EndEntry();
            void StartAuthor(const wchar_t * *);
            void EndAuthor();
            void EndTitle();
            void EndSubtitle();
            void EndName();
            void EndUri();
            void EndId();
            void EndUpdated();
            void EndSummary();
            void EndSubcount();
            void StartLink(const wchar_t * *);
            void StartCategory(const wchar_t * *);
            XML_ParserStruct * mpXMLParser;  // 0xc
            eastl::basic_string_wchar_t_eastl__allocator_ mCharacterData;  // 0x10
            EA::AutoRefCount_SP__Feed__AtomDocument_ mpDocument;  // 0x20
            bool8 mbInDoc;  // 0x24
            SP::Feed::AtomEntry * mpCurEntry;  // 0x28
            EA::AutoRefCount_SP__Feed__Person_ mpCurAuthor;  // 0x2c
            static eastl::vector_map_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const______SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___eastl__mem_fun1_t_void_SP__Feed__AtomParser_wchar_t_const________eastl__allocator___ sStartHandlerDict;  // static const/member (value not captured)
            static eastl::vector_map_wchar_t_const___eastl__mem_fun_t_void_SP__Feed__AtomParser__SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___eastl__mem_fun_t_void_SP__Feed__AtomParser____eastl__allocator___ sEndHandlerDict;  // static const/member (value not captured)
            static eastl::vector_map_wchar_t_const___unsigned_int_SP__Feed__AtomParser__char16less_eastl__allocator_eastl__vector_eastl__pair_wchar_t_const___unsigned_int__eastl__allocator___ sTypeDict;  // static const/member (value not captured)
            static bool8 sbDictSetup;  // static const/member (value not captured)
            bool8 mbOpen;  // 0x30
            XML_Status mParseStatus;  // 0x34
            long mBitesRead;  // 0x38
        private:
            static void StartElementHandler(void *, const wchar_t *, const wchar_t * *);
            static void EndElementHandler(void *, const wchar_t *);
            static void CharacterDataHandler(void *, const wchar_t *, int);
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(AtomParser) == 0x3c, "SP::Feed::AtomParser size mismatch vs pre-release PDB");
    }
}
