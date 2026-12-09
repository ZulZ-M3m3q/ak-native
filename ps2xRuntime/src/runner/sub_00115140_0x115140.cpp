#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00115140
// Address: 0x115140 - 0x1153a8
void sub_00115140_0x115140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115140_0x115140");
#endif

    switch (ctx->pc) {
        case 0x115188u: goto label_115188;
        case 0x115194u: goto label_115194;
        case 0x11519cu: goto label_11519c;
        case 0x1151a4u: goto label_1151a4;
        case 0x1151acu: goto label_1151ac;
        case 0x1151bcu: goto label_1151bc;
        case 0x1151ccu: goto label_1151cc;
        case 0x1151dcu: goto label_1151dc;
        case 0x1151f8u: goto label_1151f8;
        case 0x115208u: goto label_115208;
        case 0x115250u: goto label_115250;
        case 0x115284u: goto label_115284;
        case 0x1152a0u: goto label_1152a0;
        case 0x1152d4u: goto label_1152d4;
        case 0x115324u: goto label_115324;
        case 0x115328u: goto label_115328;
        case 0x115338u: goto label_115338;
        default: break;
    }

    ctx->pc = 0x115140u;

    // 0x115140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x115140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x115144: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x115144u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115148: 0xad6818  mult        $t5, $a1, $t5
    ctx->pc = 0x115148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x11514c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11514cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x115150: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x115150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x115154: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x115154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x115158: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x115158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11515c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11515cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x115160: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x115160u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x115164: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x115164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x115168: 0x8d7021  addu        $t6, $a0, $t5
    ctx->pc = 0x115168u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x11516c: 0x25d200c0  addiu       $s2, $t6, 0xC0
    ctx->pc = 0x11516cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
    // 0x115170: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x115170u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115174: 0x8c910044  lw          $s1, 0x44($a0)
    ctx->pc = 0x115174u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x115178: 0x26105b28  addiu       $s0, $s0, 0x5B28
    ctx->pc = 0x115178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 23336));
    // 0x11517c: 0x2a2c0003  slti        $t4, $s1, 0x3
    ctx->pc = 0x11517cu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x115180: 0xc044828  jal         func_1120A0
    ctx->pc = 0x115180u;
    SET_GPR_U32(ctx, 31, 0x115188u);
    ctx->pc = 0x115184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115180u;
    // 0x115184: 0x1ec880a  movz        $s1, $t7, $t4 (Delay Slot)
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x115180u, 0x115188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115188u;
label_115188:
    // 0x115188: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x115188u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x11518c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11518Cu;
    SET_GPR_U32(ctx, 31, 0x115194u);
    ctx->pc = 0x115190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11518Cu;
    // 0x115190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11518Cu, 0x115194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115194u;
label_115194:
    // 0x115194: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115194u;
    SET_GPR_U32(ctx, 31, 0x11519Cu);
    ctx->pc = 0x115198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115194u;
    // 0x115198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115194u, 0x11519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11519Cu;
label_11519c:
    // 0x11519c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11519Cu;
    SET_GPR_U32(ctx, 31, 0x1151A4u);
    ctx->pc = 0x1151A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11519Cu;
    // 0x1151a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11519Cu, 0x1151A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1151A4u;
label_1151a4:
    // 0x1151a4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1151A4u;
    SET_GPR_U32(ctx, 31, 0x1151ACu);
    ctx->pc = 0x1151A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1151A4u;
    // 0x1151a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1151A4u, 0x1151ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1151ACu;
label_1151ac:
    // 0x1151ac: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1151acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1151b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1151b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1151b4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1151B4u;
    SET_GPR_U32(ctx, 31, 0x1151BCu);
    ctx->pc = 0x1151B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1151B4u;
    // 0x1151b8: 0x24845b60  addiu       $a0, $a0, 0x5B60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1151B4u, 0x1151BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1151BCu;
label_1151bc:
    // 0x1151bc: 0x8e450410  lw          $a1, 0x410($s2)
    ctx->pc = 0x1151bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1040)));
    // 0x1151c0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1151c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1151c4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1151C4u;
    SET_GPR_U32(ctx, 31, 0x1151CCu);
    ctx->pc = 0x1151C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1151C4u;
    // 0x1151c8: 0x24845b88  addiu       $a0, $a0, 0x5B88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1151C4u, 0x1151CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1151CCu;
label_1151cc:
    // 0x1151cc: 0x8e45029c  lw          $a1, 0x29C($s2)
    ctx->pc = 0x1151ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 668)));
    // 0x1151d0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1151d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1151d4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1151D4u;
    SET_GPR_U32(ctx, 31, 0x1151DCu);
    ctx->pc = 0x1151D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1151D4u;
    // 0x1151d8: 0x24845ba0  addiu       $a0, $a0, 0x5BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1151D4u, 0x1151DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1151DCu;
label_1151dc:
    // 0x1151dc: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1151dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1151e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1151e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1151e4: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x1151e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1151e8: 0x24845bb8  addiu       $a0, $a0, 0x5BB8
    ctx->pc = 0x1151e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23480));
    // 0x1151ec: 0x1f28021  addu        $s0, $t7, $s2
    ctx->pc = 0x1151ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1151f0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1151F0u;
    SET_GPR_U32(ctx, 31, 0x1151F8u);
    ctx->pc = 0x1151F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1151F0u;
    // 0x1151f4: 0x8e05041c  lw          $a1, 0x41C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1052)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1151F0u, 0x1151F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1151F8u;
label_1151f8:
    // 0x1151f8: 0x8e4502a0  lw          $a1, 0x2A0($s2)
    ctx->pc = 0x1151f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 672)));
    // 0x1151fc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1151fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115200: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115200u;
    SET_GPR_U32(ctx, 31, 0x115208u);
    ctx->pc = 0x115204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115200u;
    // 0x115204: 0x24845bd0  addiu       $a0, $a0, 0x5BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115200u, 0x115208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115208u;
label_115208:
    // 0x115208: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x115208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x11520c: 0x8e4e0410  lw          $t6, 0x410($s2)
    ctx->pc = 0x11520cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1040)));
    // 0x115210: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x115210u;
    {
        const bool branch_taken_0x115210 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x115214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115210u;
        // 0x115214: 0x22f6818  mult        $t5, $s1, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x115210) {
            ctx->pc = 0x115228u;
            goto label_115228;
        }
    }
    ctx->pc = 0x115218u;
    // 0x115218: 0x8e4f029c  lw          $t7, 0x29C($s2)
    ctx->pc = 0x115218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 668)));
    // 0x11521c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x11521cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x115220: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x115220u;
    {
        const bool branch_taken_0x115220 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x115220) {
            ctx->pc = 0x115224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115220u;
            // 0x115224: 0xae400290  sw          $zero, 0x290($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 656), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115248u;
            goto label_115248;
        }
    }
    ctx->pc = 0x115228u;
label_115228:
    // 0x115228: 0x8e0e041c  lw          $t6, 0x41C($s0)
    ctx->pc = 0x115228u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1052)));
    // 0x11522c: 0x11c00015  beqz        $t6, . + 4 + (0x15 << 2)
    ctx->pc = 0x11522Cu;
    {
        const bool branch_taken_0x11522c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x115230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11522Cu;
        // 0x115230: 0x1b26821  addu        $t5, $t5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11522c) {
            ctx->pc = 0x115284u;
            goto label_115284;
        }
    }
    ctx->pc = 0x115234u;
    // 0x115234: 0x8e4f02a0  lw          $t7, 0x2A0($s2)
    ctx->pc = 0x115234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 672)));
    // 0x115238: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x115238u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11523c: 0x55e00012  bnel        $t7, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x11523Cu;
    {
        const bool branch_taken_0x11523c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11523c) {
            ctx->pc = 0x115240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11523Cu;
            // 0x115240: 0x8daf0428  lw          $t7, 0x428($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1064)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115288u;
            goto label_115288;
        }
    }
    ctx->pc = 0x115244u;
    // 0x115244: 0xae400290  sw          $zero, 0x290($s2)
    ctx->pc = 0x115244u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 656), GPR_U32(ctx, 0));
label_115248:
    // 0x115248: 0xae400294  sw          $zero, 0x294($s2)
    ctx->pc = 0x115248u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 660), GPR_U32(ctx, 0));
    // 0x11524c: 0xae400298  sw          $zero, 0x298($s2)
    ctx->pc = 0x11524cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 664), GPR_U32(ctx, 0));
label_115250:
    // 0x115250: 0x8e480298  lw          $t0, 0x298($s2)
    ctx->pc = 0x115250u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 664)));
    // 0x115254: 0x26650001  addiu       $a1, $s3, 0x1
    ctx->pc = 0x115254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x115258: 0x8e460290  lw          $a2, 0x290($s2)
    ctx->pc = 0x115258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 656)));
    // 0x11525c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11525cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115260: 0x8e470294  lw          $a3, 0x294($s2)
    ctx->pc = 0x115260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 660)));
    // 0x115264: 0x24845be8  addiu       $a0, $a0, 0x5BE8
    ctx->pc = 0x115264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    // 0x115268: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115268u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11526c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11526cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115270: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x115270u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115274: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x115274u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x115278: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x115278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11527c: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11527Cu;
    ctx->pc = 0x115280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11527Cu;
    // 0x115280: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x115284u;
label_115284:
    // 0x115284: 0x8daf0428  lw          $t7, 0x428($t5)
    ctx->pc = 0x115284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1064)));
label_115288:
    // 0x115288: 0xae4f0290  sw          $t7, 0x290($s2)
    ctx->pc = 0x115288u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 656), GPR_U32(ctx, 15));
    // 0x11528c: 0x8dae0434  lw          $t6, 0x434($t5)
    ctx->pc = 0x11528cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1076)));
    // 0x115290: 0xae4e0294  sw          $t6, 0x294($s2)
    ctx->pc = 0x115290u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 660), GPR_U32(ctx, 14));
    // 0x115294: 0x8daf0440  lw          $t7, 0x440($t5)
    ctx->pc = 0x115294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1088)));
    // 0x115298: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x115298u;
    {
        const bool branch_taken_0x115298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11529Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115298u;
        // 0x11529c: 0xae4f0298  sw          $t7, 0x298($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 664), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115298) {
            ctx->pc = 0x115250u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115250;
        }
    }
    ctx->pc = 0x1152A0u;
label_1152a0:
    // 0x1152a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1152a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1152a4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1152a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1152a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1152a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1152ac: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1152acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1152b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1152b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1152b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1152b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1152b8: 0x8c910044  lw          $s1, 0x44($a0)
    ctx->pc = 0x1152b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1152bc: 0x857021  addu        $t6, $a0, $a1
    ctx->pc = 0x1152bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1152c0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1152c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1152c4: 0x25d000c0  addiu       $s0, $t6, 0xC0
    ctx->pc = 0x1152c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
    // 0x1152c8: 0x2a2d0003  slti        $t5, $s1, 0x3
    ctx->pc = 0x1152c8u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1152cc: 0xc044828  jal         func_1120A0
    ctx->pc = 0x1152CCu;
    SET_GPR_U32(ctx, 31, 0x1152D4u);
    ctx->pc = 0x1152D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1152CCu;
    // 0x1152d0: 0x1ed880a  movz        $s1, $t7, $t5 (Delay Slot)
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x1152CCu, 0x1152D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1152D4u;
label_1152d4:
    // 0x1152d4: 0x8e0e0410  lw          $t6, 0x410($s0)
    ctx->pc = 0x1152d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1040)));
    // 0x1152d8: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1152D8u;
    {
        const bool branch_taken_0x1152d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1152DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1152D8u;
        // 0x1152dc: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1152d8) {
            ctx->pc = 0x1152F0u;
            goto label_1152f0;
        }
    }
    ctx->pc = 0x1152E0u;
    // 0x1152e0: 0x8e0f029c  lw          $t7, 0x29C($s0)
    ctx->pc = 0x1152e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 668)));
    // 0x1152e4: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1152e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1152e8: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1152E8u;
    {
        const bool branch_taken_0x1152e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1152e8) {
            ctx->pc = 0x1152ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1152E8u;
            // 0x1152ec: 0xae000298  sw          $zero, 0x298($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 664), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11531Cu;
            goto label_11531c;
        }
    }
    ctx->pc = 0x1152F0u;
label_1152f0:
    // 0x1152f0: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1152f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1152f4: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x1152f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1152f8: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1152f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1152fc: 0x8dee041c  lw          $t6, 0x41C($t7)
    ctx->pc = 0x1152fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1052)));
    // 0x115300: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x115300u;
    {
        const bool branch_taken_0x115300 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x115304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115300u;
        // 0x115304: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115300) {
            ctx->pc = 0x115338u;
            goto label_115338;
        }
    }
    ctx->pc = 0x115308u;
    // 0x115308: 0x8e0f02a0  lw          $t7, 0x2A0($s0)
    ctx->pc = 0x115308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 672)));
    // 0x11530c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x11530cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x115310: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x115310u;
    {
        const bool branch_taken_0x115310 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x115314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115310u;
        // 0x115314: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115310) {
            ctx->pc = 0x115338u;
            goto label_115338;
        }
    }
    ctx->pc = 0x115318u;
    // 0x115318: 0xae000298  sw          $zero, 0x298($s0)
    ctx->pc = 0x115318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 664), GPR_U32(ctx, 0));
label_11531c:
    // 0x11531c: 0xae000290  sw          $zero, 0x290($s0)
    ctx->pc = 0x11531cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 0));
    // 0x115320: 0xae000294  sw          $zero, 0x294($s0)
    ctx->pc = 0x115320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 660), GPR_U32(ctx, 0));
label_115324:
    // 0x115324: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115324u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_115328:
    // 0x115328: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x115328u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11532c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11532cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115330: 0x3e00008  jr          $ra
    ctx->pc = 0x115330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115330u;
        // 0x115334: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115338u;
label_115338:
    // 0x115338: 0x8e0d0290  lw          $t5, 0x290($s0)
    ctx->pc = 0x115338u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 656)));
    // 0x11533c: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x11533cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115340: 0x1f06021  addu        $t4, $t7, $s0
    ctx->pc = 0x115340u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x115344: 0x8d8e0430  lw          $t6, 0x430($t4)
    ctx->pc = 0x115344u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1072)));
    // 0x115348: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x115348u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x11534c: 0xae0d0290  sw          $t5, 0x290($s0)
    ctx->pc = 0x11534cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 13));
    // 0x115350: 0x8d8f042c  lw          $t7, 0x42C($t4)
    ctx->pc = 0x115350u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1068)));
    // 0x115354: 0x1ed682a  slt         $t5, $t7, $t5
    ctx->pc = 0x115354u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x115358: 0x55a00001  bnel        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x115358u;
    {
        const bool branch_taken_0x115358 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x115358) {
            ctx->pc = 0x11535Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115358u;
            // 0x11535c: 0xae0f0290  sw          $t7, 0x290($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115360u;
            goto label_115360;
        }
    }
    ctx->pc = 0x115360u;
label_115360:
    // 0x115360: 0x8d8e043c  lw          $t6, 0x43C($t4)
    ctx->pc = 0x115360u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1084)));
    // 0x115364: 0x8e0f0294  lw          $t7, 0x294($s0)
    ctx->pc = 0x115364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 660)));
    // 0x115368: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x115368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11536c: 0xae0f0294  sw          $t7, 0x294($s0)
    ctx->pc = 0x11536cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 660), GPR_U32(ctx, 15));
    // 0x115370: 0x8d8e0438  lw          $t6, 0x438($t4)
    ctx->pc = 0x115370u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1080)));
    // 0x115374: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x115374u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x115378: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x115378u;
    {
        const bool branch_taken_0x115378 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x115378) {
            ctx->pc = 0x11537Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115378u;
            // 0x11537c: 0xae0e0294  sw          $t6, 0x294($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 660), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115380u;
            goto label_115380;
        }
    }
    ctx->pc = 0x115380u;
label_115380:
    // 0x115380: 0x8e0f0298  lw          $t7, 0x298($s0)
    ctx->pc = 0x115380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 664)));
    // 0x115384: 0x8d8e0448  lw          $t6, 0x448($t4)
    ctx->pc = 0x115384u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1096)));
    // 0x115388: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x115388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11538c: 0xae0f0298  sw          $t7, 0x298($s0)
    ctx->pc = 0x11538cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 664), GPR_U32(ctx, 15));
    // 0x115390: 0x8d8d0444  lw          $t5, 0x444($t4)
    ctx->pc = 0x115390u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1092)));
    // 0x115394: 0x1af782a  slt         $t7, $t5, $t7
    ctx->pc = 0x115394u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x115398: 0x55e0ffe2  bnel        $t7, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x115398u;
    {
        const bool branch_taken_0x115398 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x115398) {
            ctx->pc = 0x11539Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115398u;
            // 0x11539c: 0xae0d0298  sw          $t5, 0x298($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 664), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115324;
        }
    }
    ctx->pc = 0x1153A0u;
    // 0x1153a0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1153A0u;
    {
        const bool branch_taken_0x1153a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1153A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1153A0u;
        // 0x1153a4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1153a0) {
            ctx->pc = 0x115328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115328;
        }
    }
    ctx->pc = 0x1153A8u;
}
