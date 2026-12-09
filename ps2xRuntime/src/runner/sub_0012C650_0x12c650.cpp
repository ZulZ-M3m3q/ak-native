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

// Function: sub_0012C650
// Address: 0x12c650 - 0x12c800
void sub_0012C650_0x12c650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C650_0x12c650");
#endif

    switch (ctx->pc) {
        case 0x12c68cu: goto label_12c68c;
        case 0x12c6c4u: goto label_12c6c4;
        case 0x12c6c8u: goto label_12c6c8;
        case 0x12c6e8u: goto label_12c6e8;
        case 0x12c6f0u: goto label_12c6f0;
        case 0x12c700u: goto label_12c700;
        case 0x12c708u: goto label_12c708;
        case 0x12c714u: goto label_12c714;
        case 0x12c71cu: goto label_12c71c;
        case 0x12c728u: goto label_12c728;
        case 0x12c750u: goto label_12c750;
        case 0x12c770u: goto label_12c770;
        case 0x12c7a0u: goto label_12c7a0;
        case 0x12c7acu: goto label_12c7ac;
        case 0x12c7b4u: goto label_12c7b4;
        case 0x12c7c0u: goto label_12c7c0;
        case 0x12c7ccu: goto label_12c7cc;
        case 0x12c7dcu: goto label_12c7dc;
        case 0x12c7ecu: goto label_12c7ec;
        default: break;
    }

    ctx->pc = 0x12c650u;

    // 0x12c650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c654: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12c654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12c658: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12c658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12c65c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12c65cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12c660: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12c660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12c664: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12c664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12c668: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12c668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c66c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x12c66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x12c670: 0x8e0ea080  lw          $t6, -0x5F80($s0)
    ctx->pc = 0x12c670u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x12c674: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x12c674u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12c678: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x12c678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x12c67c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x12c67cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c680: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12c680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12c684: 0xc041468  jal         func_1051A0
    ctx->pc = 0x12C684u;
    SET_GPR_U32(ctx, 31, 0x12C68Cu);
    ctx->pc = 0x12C688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C684u;
    // 0x12c688: 0x25f20020  addiu       $s2, $t7, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051A0u, 0x12C684u, 0x12C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C68Cu;
label_12c68c:
    // 0x12c68c: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x12c68cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x12c690: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x12c690u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x12c694: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x12C694u;
    {
        const bool branch_taken_0x12c694 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c694) {
            ctx->pc = 0x12C698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C694u;
            // 0x12c698: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C69Cu;
            goto label_12c69c;
        }
    }
    ctx->pc = 0x12C69Cu;
label_12c69c:
    // 0x12c69c: 0x8e0ea080  lw          $t6, -0x5F80($s0)
    ctx->pc = 0x12c69cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942848)));
    // 0x12c6a0: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12c6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12c6a4: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x12c6a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x12c6a8: 0x11d30029  beq         $t6, $s3, . + 4 + (0x29 << 2)
    ctx->pc = 0x12C6A8u;
    {
        const bool branch_taken_0x12c6a8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 19));
        ctx->pc = 0x12C6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6A8u;
        // 0x12c6ac: 0x1012  mflo        $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6a8) {
            ctx->pc = 0x12C750u;
            goto label_12c750;
        }
    }
    ctx->pc = 0x12C6B0u;
    // 0x12c6b0: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x12c6b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12c6b4: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x12C6B4u;
    {
        const bool branch_taken_0x12c6b4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6B4u;
        // 0x12c6b8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c6b4) {
            ctx->pc = 0x12C728u;
            goto label_12c728;
        }
    }
    ctx->pc = 0x12C6BCu;
    // 0x12c6bc: 0x11cf000a  beq         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x12C6BCu;
    {
        const bool branch_taken_0x12c6bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x12c6bc) {
            ctx->pc = 0x12C6E8u;
            goto label_12c6e8;
        }
    }
    ctx->pc = 0x12C6C4u;
label_12c6c4:
    // 0x12c6c4: 0xae910010  sw          $s1, 0x10($s4)
    ctx->pc = 0x12c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 17));
label_12c6c8:
    // 0x12c6c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12c6c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c6cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12c6ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12c6d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12c6d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c6d4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12c6d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12c6d8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x12c6d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c6dc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x12c6dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12c6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x12C6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C6E0u;
        // 0x12c6e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C6E8u;
label_12c6e8:
    // 0x12c6e8: 0xc044830  jal         func_1120C0
    ctx->pc = 0x12C6E8u;
    SET_GPR_U32(ctx, 31, 0x12C6F0u);
    ctx->pc = 0x12C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C6E8u;
    // 0x12c6ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120C0u, 0x12C6E8u, 0x12C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C6F0u;
label_12c6f0:
    // 0x12c6f0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12C6F0u;
    {
        const bool branch_taken_0x12c6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c6f0) {
            ctx->pc = 0x12C714u;
            goto label_12c714;
        }
    }
    ctx->pc = 0x12C6F8u;
    // 0x12c6f8: 0xc04141c  jal         func_105070
    ctx->pc = 0x12C6F8u;
    SET_GPR_U32(ctx, 31, 0x12C700u);
    ctx->pc = 0x12C6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C6F8u;
    // 0x12c6fc: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x12C6F8u, 0x12C700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C700u;
label_12c700:
    // 0x12c700: 0x8e4f05a8  lw          $t7, 0x5A8($s2)
    ctx->pc = 0x12c700u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1448)));
    // 0x12c704: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x12c704u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_12c708:
    // 0x12c708: 0x1e2782a  slt         $t7, $t7, $v0
    ctx->pc = 0x12c708u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12c70c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x12C70Cu;
    {
        const bool branch_taken_0x12c70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C70Cu;
        // 0x12c710: 0x1cf880b  movn        $s1, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c70c) {
            ctx->pc = 0x12C6C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c6c4;
        }
    }
    ctx->pc = 0x12C714u;
label_12c714:
    // 0x12c714: 0xc04141c  jal         func_105070
    ctx->pc = 0x12C714u;
    SET_GPR_U32(ctx, 31, 0x12C71Cu);
    ctx->pc = 0x12C718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C714u;
    // 0x12c718: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x12C714u, 0x12C71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C71Cu;
label_12c71c:
    // 0x12c71c: 0x8e4f05a8  lw          $t7, 0x5A8($s2)
    ctx->pc = 0x12c71cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1448)));
    // 0x12c720: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x12C720u;
    {
        const bool branch_taken_0x12c720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C720u;
        // 0x12c724: 0x240e0006  addiu       $t6, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c720) {
            ctx->pc = 0x12C708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c708;
        }
    }
    ctx->pc = 0x12C728u;
label_12c728:
    // 0x12c728: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x12c728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12c72c: 0x55cfffe6  bnel        $t6, $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x12C72Cu;
    {
        const bool branch_taken_0x12c72c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x12c72c) {
            ctx->pc = 0x12C730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C72Cu;
            // 0x12c730: 0xae910010  sw          $s1, 0x10($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c6c8;
        }
    }
    ctx->pc = 0x12C734u;
    // 0x12c734: 0x924f1084  lbu         $t7, 0x1084($s2)
    ctx->pc = 0x12c734u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4228)));
    // 0x12c738: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C738u;
    {
        const bool branch_taken_0x12c738 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C738u;
        // 0x12c73c: 0x240f000d  addiu       $t7, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c738) {
            ctx->pc = 0x12C748u;
            goto label_12c748;
        }
    }
    ctx->pc = 0x12C740u;
    // 0x12c740: 0x104fffe0  beq         $v0, $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x12C740u;
    {
        const bool branch_taken_0x12c740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x12C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C740u;
        // 0x12c744: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c740) {
            ctx->pc = 0x12C6C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c6c4;
        }
    }
    ctx->pc = 0x12C748u;
label_12c748:
    // 0x12c748: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x12C748u;
    {
        const bool branch_taken_0x12c748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C748u;
        // 0x12c74c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c748) {
            ctx->pc = 0x12C6C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c6c4;
        }
    }
    ctx->pc = 0x12C750u;
label_12c750:
    // 0x12c750: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x12c750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x12c754: 0x544fffdb  bnel        $v0, $t7, . + 4 + (-0x25 << 2)
    ctx->pc = 0x12C754u;
    {
        const bool branch_taken_0x12c754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x12c754) {
            ctx->pc = 0x12C758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12C754u;
            // 0x12c758: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12C6C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c6c4;
        }
    }
    ctx->pc = 0x12C75Cu;
    // 0x12c75c: 0x924e1084  lbu         $t6, 0x1084($s2)
    ctx->pc = 0x12c75cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4228)));
    // 0x12c760: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x12c760u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x12c764: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x12c764u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c768: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x12C768u;
    {
        const bool branch_taken_0x12c768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C768u;
        // 0x12c76c: 0x1ee880a  movz        $s1, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c768) {
            ctx->pc = 0x12C6C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c6c4;
        }
    }
    ctx->pc = 0x12C770u;
label_12c770:
    // 0x12c770: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x12c770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x12c774: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x12c774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x12c778: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x12c778u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x12c77c: 0x2dcf0008  sltiu       $t7, $t6, 0x8
    ctx->pc = 0x12c77cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x12c780: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x12C780u;
    {
        const bool branch_taken_0x12c780 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C780u;
        // 0x12c784: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c780) {
            ctx->pc = 0x12C7A0u;
            goto label_12c7a0;
        }
    }
    ctx->pc = 0x12C788u;
    // 0x12c788: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x12c788u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x12c78c: 0x25ceab0c  addiu       $t6, $t6, -0x54F4
    ctx->pc = 0x12c78cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945548));
    // 0x12c790: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12c790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x12c794: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12c794u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x12c798: 0x1a00008  jr          $t5
    ctx->pc = 0x12C798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12C7A0u: goto label_12c7a0;
            case 0x12C7C0u: goto label_12c7c0;
            case 0x12C7CCu: goto label_12c7cc;
            case 0x12C7DCu: goto label_12c7dc;
            case 0x12C7ECu: goto label_12c7ec;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C798u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12C7A0u;
label_12c7a0:
    // 0x12c7a0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12c7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12c7a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12c7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7a8: 0x24a5aa50  addiu       $a1, $a1, -0x55B0
    ctx->pc = 0x12c7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945360));
label_12c7ac:
    // 0x12c7ac: 0xc08040e  jal         func_201038
    ctx->pc = 0x12C7ACu;
    SET_GPR_U32(ctx, 31, 0x12C7B4u);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12C7ACu, 0x12C7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C7B4u;
label_12c7b4:
    // 0x12c7b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12c7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7b8: 0xc04ff1c  jal         func_13FC70
    ctx->pc = 0x12C7B8u;
    SET_GPR_U32(ctx, 31, 0x12C7C0u);
    ctx->pc = 0x12C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C7B8u;
    // 0x12c7bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FC70u, 0x12C7B8u, 0x12C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C7C0u;
label_12c7c0:
    // 0x12c7c0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x12c7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12c7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x12C7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C7C4u;
        // 0x12c7c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C7CCu;
label_12c7cc:
    // 0x12c7cc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12c7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12c7d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12c7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7d4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x12C7D4u;
    {
        const bool branch_taken_0x12c7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C7D4u;
        // 0x12c7d8: 0x24a5aa80  addiu       $a1, $a1, -0x5580 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c7d4) {
            ctx->pc = 0x12C7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c7ac;
        }
    }
    ctx->pc = 0x12C7DCu;
label_12c7dc:
    // 0x12c7dc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12c7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12c7e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12c7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7e4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x12C7E4u;
    {
        const bool branch_taken_0x12c7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C7E4u;
        // 0x12c7e8: 0x24a5aab0  addiu       $a1, $a1, -0x5550 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c7e4) {
            ctx->pc = 0x12C7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c7ac;
        }
    }
    ctx->pc = 0x12C7ECu;
label_12c7ec:
    // 0x12c7ec: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12c7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12c7f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12c7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c7f4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x12C7F4u;
    {
        const bool branch_taken_0x12c7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C7F4u;
        // 0x12c7f8: 0x24a5aae0  addiu       $a1, $a1, -0x5520 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c7f4) {
            ctx->pc = 0x12C7ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c7ac;
        }
    }
    ctx->pc = 0x12C7FCu;
    // 0x12c7fc: 0x0  nop
    ctx->pc = 0x12c7fcu;
    // NOP
    ctx->pc = 0x12c800u;
}
