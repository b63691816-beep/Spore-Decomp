#pragma once
#include "EA/IO/PositionType.h"
namespace EA { namespace IO { class IStream; }}
namespace eastl { class vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_; }
#include "EA/IO/IStream.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f2a5, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class FeedDescription;
    }
}
namespace SP {
    namespace Feed {
        class HandshakeData;
    }
}
class XML_ParserStruct;


namespace SP {
    namespace Feed {
        class HandshakeParser : private EA::RefCountVTemplate_int_, public EA::IO::IStream
        {
        public:
        enum __unnamed {
                kTypeSubscriptionListStream = 50064753,
            };
            HandshakeParser(const SP::Feed::HandshakeParser *);
            HandshakeParser();
            virtual ~HandshakeParser();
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
            bool8 SetLists(eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ *, eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ *, SP::Feed::HandshakeData *);
            void GetLists(eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ * *, eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ * *, SP::Feed::HandshakeData * *);
            bool8 ParseBuffer(const char *, unsigned int);
            bool8 ParseStream(EA::IO::IStream *);
        protected:
            bool8 ResetParser();
            void StartDocA();
            void EndDoc();
            void StartFeed();
            void EndFeed();
            void StartAuthor();
            void EndAuthor();
            void StartMy();
            void EndMy();
            void StartSubscriptions();
            void EndSubscriptions();
            void StartLink(const wchar_t * *);
            void EndTitle();
            void EndSubtitle();
            void EndId();
            void EndUpdated();
            void EndNextID();
            void EndUserID();
            void EndScreenName();
            void EndName();
            void EndURI();
            void EndSubcount();
            XML_ParserStruct * mpXMLParser;  // 0xc
            eastl::basic_string_wchar_t_eastl__allocator_ mCharacterData;  // 0x10
            eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ * mpMyFeeds;  // 0x20
            eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ * mpSubscriptions;  // 0x24
            SP::Feed::HandshakeData * mpHandshakeData;  // 0x28
            bool8 mbInDoc;  // 0x2c
            eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ * mpCurList;  // 0x30
            SP::Feed::FeedDescription * mpCurFeed;  // 0x34
            bool8 mbInAuthor;  // 0x38
            bool8 mbOpen;  // 0x39
            XML_Status mParseStatus;  // 0x3c
            long mBitesRead;  // 0x40
        private:
            static void StartElementHandler(void *, const wchar_t *, const wchar_t * *);
            static void EndElementHandler(void *, const wchar_t *);
            static void CharacterDataHandler(void *, const wchar_t *, int);
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(HandshakeParser) == 0x44, "SP::Feed::HandshakeParser size mismatch vs pre-release PDB");
    }
}
