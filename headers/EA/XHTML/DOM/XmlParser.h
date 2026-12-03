#pragma once
namespace EA { namespace IO { class IStream; }}
#include "EA/XHTML/DOM/Parser.h"
#include "eastl/fixed_string_wchar_t_256_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x52af6, size=0x43c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XHTML {
        namespace DOM {
            class Document;
        }
    }
}
namespace EA {
    namespace XHTML {
        namespace DOM {
            class Element;
        }
    }
}
class XML_ParserStruct;

namespace EA {
    namespace XHTML {
        namespace DOM {
            class XmlParser : public EA::XHTML::DOM::Parser
            {
            public:
                XmlParser(const EA::XHTML::DOM::XmlParser *);
                XmlParser(EA::XHTML::DOM::Document *);
                virtual ~XmlParser();
                virtual unsigned int Parse(EA::IO::IStream *);
                virtual unsigned int Parse(const char *, int, bool8);
                int GetLine();
            protected:
                EA::XHTML::DOM::Document * mpDocument;  // 0x4
                eastl::fixed_string_wchar_t_256_1_ mStringBuilder;  // 0x8
                EA::XHTML::DOM::Element * mpParserNode;  // 0x21c
                XML_ParserStruct * mpXmlParser;  // 0x220
                bool8 mbSpace;  // 0x224
                unsigned int mOffset;  // 0x228
                wchar_t mLineBuffer[514];  // 0x22c
                unsigned int mTotalPos;  // 0x430
                unsigned int mLinePos;  // 0x434
                bool8 mWrapped;  // 0x438
                const wchar_t * GetTextOfLine();
                void AppendCharacterData(const wchar_t *, int);
                void FlushText(bool8);
                unsigned int ReportParseError(XML_ParserStruct *, const wchar_t *);
                void AppendLineBuffer(const wchar_t *, unsigned int);
                void ReInitParser();
                static void StartDoctypeDeclHandler(void *, const wchar_t *, const wchar_t *, const wchar_t *, int);
                static void EndDoctypeDeclHandler(void *);
                static void StartElementHandler(void *, const wchar_t *, const wchar_t * *);
                static void EndElementHandler(void *, const wchar_t *);
                static void CharacterDataHandler(void *, const wchar_t *, int);
                static void CommentHandler(void *, const wchar_t *);
                static void DefaultTextHandler(void *, const wchar_t *, int);
                static int ExternalEntityRefHandler(XML_ParserStruct *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
                static void SkippedEntityHandler(void *, const wchar_t *, int);
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(XmlParser) == 0x43c, "EA::XHTML::DOM::XmlParser size mismatch vs pre-release PDB");
        }
    }
}
