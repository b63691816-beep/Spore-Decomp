// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <SP/cCompiledSplitModelElement.h>
#include <SP/cIModelSplitter.h>
#include <SP/cModelSplitterFilter.h>
#include <SP/cSplitManager.h>
#include <SP/cSplitModelElement.h>
#include <SP/cSplitModelKernelCylindrical.h>
#include <SP/cSplitModelKernelPlanar.h>
#include <SP/cSplitModelKernelSpherical.h>
#include <SP/cSplitManager_cSplitInstance.h>
#include <SP/cSplitManager_cSplitInstanceList.h>
#include <SP/cSplitManager_cSplitInstanceList_cElement.h>
#include <SP/cSplitManager_cSplitInstanceRef.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <SP/cIModelManager.h>
#include <SP/cIModelWorld.h>
#include <SP/cModelSplitterChain.h>
#include <SP/cModelSplitterFactory.h>
#include <SP/cSplitModelDynamicDrawFactory.h>
#include <SP/cSplitModelKernelDescription.h>
// stage 1c (dependency heuristic, verify by build)
#include <SP/tFuzzyClassificationMode.h>
#include <SP/tModelSplitterType.h>
#include <SP/tSplitModelKernelType.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <SP/_anonymous_namespace_/tBlendMethod.h>
#include <SP/tMDShort2N.h>
#include <SP/tMDShort4N.h>
#include <SP/tMDUByte4N.h>
