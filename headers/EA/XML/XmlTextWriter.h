#pragma once
namespace EA { namespace IO { class IStream; }}
#include "EA/AutoRefCount_EA__IO__IStream_.h"
// Generated from App1.pdb TPI stream - type_index=0x38376, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace XML {
        class XmlTextWriter
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum OutputEncoding {
                kOutputEncodingUTF8 = 0,
                kOutputEncodingUTF16 = 1,
                kOutputEncoding8859_1_Latin1 = 2,
                kOutputEncodingASCII = 3,
            };
        enum LineEnd {
                kLineEndUnix = 0,
                kLineEndWindows = 1,
                kLineEndDefault = 1,
            };
        enum EState {
                kStateChars = 0,
                kStateElement = 1,
                kStatePI = 2,
                kStateCDATA = 3,
            };
            XmlTextWriter(const EA::XML::XmlTextWriter *);
            XmlTextWriter(bool8, EA::XML::XmlTextWriter::OutputEncoding);
            virtual ~XmlTextWriter();
            void SetOutputStream(EA::IO::IStream *, bool8);
            static const unsigned int kIndentSpacesDefault;  // static const/member (value not captured)
            void SetIndentSpaces(unsigned int);
            void SetLineEnd(EA::XML::XmlTextWriter::LineEnd);
            virtual bool8 WriteXmlHeader();
            virtual bool8 BeginElement(const wchar_t *);
            virtual bool8 EndElement(const wchar_t *);
            virtual bool8 BeginProcessingInstruction(const wchar_t *);
            virtual bool8 EndProcessingInstruction();
            virtual bool8 AppendAttribute(const wchar_t *, const wchar_t *);
            virtual bool8 AppendAttributeF(const wchar_t *, const wchar_t *, ...);
            virtual bool8 WriteCharData(const wchar_t *);
            virtual bool8 WriteCDATA(const wchar_t *);
            virtual bool8 WriteComment(const wchar_t *, bool8);
            virtual bool8 WriteName(const wchar_t *);
        protected:
            virtual bool8 WriteText(const wchar_t *, unsigned int);
            bool8 CloseCurrentElement();
            bool8 WriteIndent();
            bool8 WriteEscapedString(const wchar_t *);
            EA::XML::XmlTextWriter::OutputEncoding mOutputEncoding;  // 0x4
            bool8 mbFormatPretty;  // 0x8
            bool8 mbSimpleElement;  // 0x9
            EA::XML::XmlTextWriter::EState mnState;  // 0xc
            unsigned int mnIndentLevel;  // 0x10
            unsigned int mnIndentSpaces;  // 0x14
            EA::XML::XmlTextWriter::LineEnd mLineEnd;  // 0x18
            EA::AutoRefCount_EA__IO__IStream_ mpOutputStream;  // 0x1c
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(XmlTextWriter) == 0x20, "EA::XML::XmlTextWriter size mismatch vs pre-release PDB");
    }
}
