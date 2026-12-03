#pragma once
#include "EA/IO/StdioStream.h"
#include "EA/XML/XmlTextWriter.h"
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Debug/ReportWriter.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d3b5, size=0x654
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class StdioStream;
    }
}
namespace EA {
    namespace XML {
        class XmlTextWriter;
    }
}

namespace EA {
    namespace Debug {
        class ReportWriterXML : public EA::Debug::ReportWriter
        {
        public:
            ReportWriterXML(const EA::Debug::ReportWriterXML *);
            ReportWriterXML();
            virtual ~ReportWriterXML();
            virtual bool8 BeginReport(const char *);
            virtual bool8 EndReport();
            virtual bool8 BeginSection(const char *);
            virtual bool8 EndSection(const char *);
            virtual bool8 WriteKeyValue(const char *, const char *);
            virtual bool8 WriteText(const char *, bool8);
            virtual bool8 WriteBlankLine();
            virtual bool8 Write(const char *, unsigned int);
            virtual void GetFileNameExtension(char *, unsigned int);
            virtual void SetStylesheetPath(const wchar_t *);
            virtual const eastl::basic_string_wchar_t_eastl__allocator_ * GetStylesheetPath();
        protected:
            EA::IO::StdioStream mStream;  // 0x50c
            EA::XML::XmlTextWriter mXmlWriter;  // 0x624
            eastl::basic_string_wchar_t_eastl__allocator_ msStylesheetPath;  // 0x644
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ReportWriterXML) == 0x654, "EA::Debug::ReportWriterXML size mismatch vs pre-release PDB");
    }
}
