// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cSPObjectTemplateDB.h>
#include <SP/cSPObjectTemplateDB_AssetInfo.h>
#include <SP/cSPObjectTemplateDB_PriorityConstraint.h>
#include <SP/cSPObjectTemplateDB_ValueMap_float.h>
#include <SP/cSPObjectTemplateDB_ValueMap_int.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/FunctionalMatch/Constraint.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/AutoRefCount_SP__FunctionalMatch__cISummarizer_.h>
#include <EA/AutoRefCount_SP__Traits__cIClassifier_.h>
#include <SP/FunctionalMatch/EqualConstraint.h>
#include <SP/FunctionalMatch/RangeConstraint.h>
#include <SP/FunctionalMatch/Sentinel.h>
#include <SP/_anonymous_namespace_/va_const_iterator_SP__FunctionalMatch__Constraint_.h>
#include <SP/cFunctionalTestCheat.h>
