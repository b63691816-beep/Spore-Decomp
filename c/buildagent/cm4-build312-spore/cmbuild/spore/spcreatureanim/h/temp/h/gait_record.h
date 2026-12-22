// bridge: classes defined in this PDB header (from C11 line info / name match)
#include <nSPCreatureAnim/group_foot.h>
// stage 1b (neighbour/namespace heuristic, verify by build)
#include <nSPCreatureAnim/group_gait.h>
#include <nSPCreatureAnim/group_gait_entry.h>
// stage 1c (dependency heuristic, verify by build)
#include <nSPCreatureAnim/cGaitCommandData.h>
#include <nSPCreatureAnim/eTaxon.h>
#include <nSPCreatureAnim/foot_entry.h>
#include <nSPCreatureAnim/gait_record.h>
#include <nSPCreatureAnim/gait_record_instance_data.h>
// stage 1d (usage heuristic: type used by modules including this header, verify by build)
#include <EA/ArgScript/cBlockCommandT_nSPCreatureAnim__cGaitCommandState_.h>
#include <EA/ArgScript/cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cBlockCommandBase_.h>
#include <EA/ArgScript/cCommandStateT_nSPCreatureAnim__cGaitCommandState_EA__ArgScript__cCommandBase_.h>
#include <EA/ArgScript/cCommandT_nSPCreatureAnim__cGaitCommandState_.h>
#include <nSPCreatureAnim/ArrayOfPairs_nSPCreatureAnim__group_gait_.h>
#include <nSPCreatureAnim/KeyValuePair_nSPCreatureAnim__group_gait_.h>
#include <nSPCreatureAnim/binary_gait_record.h>
#include <nSPCreatureAnim/cGaitCommandState.h>
#include <nSPCreatureAnim/gait_record_static_data.h>
#include <nSPCreatureAnim/step_length.h>
