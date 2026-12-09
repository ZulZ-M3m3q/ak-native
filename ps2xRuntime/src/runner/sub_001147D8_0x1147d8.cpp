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

// Function: sub_001147D8
// Address: 0x1147d8 - 0x1148d0
void sub_001147D8_0x1147d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001147D8_0x1147d8");
#endif

    switch (ctx->pc) {
        case 0x1147ecu: goto label_1147ec;
        case 0x114838u: goto label_114838;
        case 0x114844u: goto label_114844;
        case 0x114858u: goto label_114858;
        default: break;
    }

    ctx->pc = 0x1147d8u;

    // 0x1147d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1147d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1147dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1147dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1147e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1147e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1147e4: 0xc044828  jal         func_1120A0
    ctx->pc = 0x1147E4u;
    SET_GPR_U32(ctx, 31, 0x1147ECu);
    ctx->pc = 0x1147E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1147E4u;
    // 0x1147e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x1147E4u, 0x1147ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1147ECu;
label_1147ec:
    // 0x1147ec: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1147ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1147f0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1147f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1147f4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1147F4u;
    {
        const bool branch_taken_0x1147f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1147F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1147F4u;
        // 0x1147f8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1147f4) {
            ctx->pc = 0x114858u;
            goto label_114858;
        }
    }
    ctx->pc = 0x1147FCu;
    // 0x1147fc: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x1147fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x114800: 0x8e0c0044  lw          $t4, 0x44($s0)
    ctx->pc = 0x114800u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x114804: 0xe7840  sll         $t7, $t6, 1
    ctx->pc = 0x114804u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x114808: 0x8e0b000c  lw          $t3, 0xC($s0)
    ctx->pc = 0x114808u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x11480c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11480cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x114810: 0x8e0d0050  lw          $t5, 0x50($s0)
    ctx->pc = 0x114810u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x114814: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x114814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x114818: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x114818u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x11481c: 0x1eb6021  addu        $t4, $t7, $t3
    ctx->pc = 0x11481cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x114820: 0x8d8e0038  lw          $t6, 0x38($t4)
    ctx->pc = 0x114820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 56)));
    // 0x114824: 0x1ae682a  slt         $t5, $t5, $t6
    ctx->pc = 0x114824u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x114828: 0x51a00007  beql        $t5, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x114828u;
    {
        const bool branch_taken_0x114828 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x114828) {
            ctx->pc = 0x11482Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x114828u;
            // 0x11482c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114848u;
            goto label_114848;
        }
    }
    ctx->pc = 0x114830u;
    // 0x114830: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x114830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x114834: 0x8d8e003c  lw          $t6, 0x3C($t4)
    ctx->pc = 0x114834u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 60)));
label_114838:
    // 0x114838: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x114838u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11483c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11483Cu;
    {
        const bool branch_taken_0x11483c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11483c) {
            ctx->pc = 0x114840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11483Cu;
            // 0x114840: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x114844u;
            goto label_114844;
        }
    }
    ctx->pc = 0x114844u;
label_114844:
    // 0x114844: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x114844u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_114848:
    // 0x114848: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x114848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11484c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11484cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x114850: 0x3e00008  jr          $ra
    ctx->pc = 0x114850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114850u;
        // 0x114854: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114858u;
label_114858:
    // 0x114858: 0x920d05bc  lbu         $t5, 0x5BC($s0)
    ctx->pc = 0x114858u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1468)));
    // 0x11485c: 0x8e0b05b8  lw          $t3, 0x5B8($s0)
    ctx->pc = 0x11485cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1464)));
    // 0x114860: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x114860u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x114864: 0x1af6018  mult        $t4, $t5, $t7
    ctx->pc = 0x114864u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x114868: 0xb7040  sll         $t6, $t3, 1
    ctx->pc = 0x114868u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x11486c: 0x1cb5821  addu        $t3, $t6, $t3
    ctx->pc = 0x11486cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x114870: 0xd780b  movn        $t7, $zero, $t5
    ctx->pc = 0x114870u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x114874: 0x1906021  addu        $t4, $t4, $s0
    ctx->pc = 0x114874u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x114878: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x114878u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x11487c: 0x8dee05a8  lw          $t6, 0x5A8($t7)
    ctx->pc = 0x11487cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1448)));
    // 0x114880: 0x8d8f05a8  lw          $t7, 0x5A8($t4)
    ctx->pc = 0x114880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1448)));
    // 0x114884: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x114884u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x114888: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x114888u;
    {
        const bool branch_taken_0x114888 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114888u;
        // 0x11488c: 0xf702a  slt         $t6, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x114888) {
            ctx->pc = 0x11489Cu;
            goto label_11489c;
        }
    }
    ctx->pc = 0x114890u;
    // 0x114890: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x114890u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x114894: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x114894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x114898: 0x1ee500a  movz        $t2, $t7, $t6
    ctx->pc = 0x114898u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 15));
label_11489c:
    // 0x11489c: 0x16a7021  addu        $t6, $t3, $t2
    ctx->pc = 0x11489cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x1148a0: 0x8e0c0010  lw          $t4, 0x10($s0)
    ctx->pc = 0x1148a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1148a4: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1148a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1148a8: 0x8e0d0050  lw          $t5, 0x50($s0)
    ctx->pc = 0x1148a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1148ac: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1148acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1148b0: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x1148b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1148b4: 0x1af682a  slt         $t5, $t5, $t7
    ctx->pc = 0x1148b4u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1148b8: 0x11a0ffe2  beqz        $t5, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1148B8u;
    {
        const bool branch_taken_0x1148b8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1148BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148B8u;
        // 0x1148bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148b8) {
            ctx->pc = 0x114844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114844;
        }
    }
    ctx->pc = 0x1148C0u;
    // 0x1148c0: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x1148c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1148c4: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1148C4u;
    {
        const bool branch_taken_0x1148c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1148C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1148C4u;
        // 0x1148c8: 0x8dce000c  lw          $t6, 0xC($t6) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1148c4) {
            ctx->pc = 0x114838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_114838;
        }
    }
    ctx->pc = 0x1148CCu;
    // 0x1148cc: 0x0  nop
    ctx->pc = 0x1148ccu;
    // NOP
    ctx->pc = 0x1148d0u;
}
