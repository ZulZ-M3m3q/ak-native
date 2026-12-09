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

// Function: sub_0025E798
// Address: 0x25e798 - 0x25e930
void sub_0025E798_0x25e798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E798_0x25e798");
#endif

    switch (ctx->pc) {
        case 0x25e7c0u: goto label_25e7c0;
        case 0x25e7d8u: goto label_25e7d8;
        case 0x25e7ecu: goto label_25e7ec;
        case 0x25e824u: goto label_25e824;
        case 0x25e840u: goto label_25e840;
        case 0x25e848u: goto label_25e848;
        case 0x25e860u: goto label_25e860;
        case 0x25e86cu: goto label_25e86c;
        case 0x25e87cu: goto label_25e87c;
        case 0x25e884u: goto label_25e884;
        case 0x25e894u: goto label_25e894;
        case 0x25e8acu: goto label_25e8ac;
        case 0x25e8c8u: goto label_25e8c8;
        case 0x25e8d0u: goto label_25e8d0;
        case 0x25e8d8u: goto label_25e8d8;
        case 0x25e8e0u: goto label_25e8e0;
        default: break;
    }

    ctx->pc = 0x25e798u;

    // 0x25e798: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25e798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25e79c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x25e79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x25e7a0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x25e7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x25e7a4: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x25e7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x25e7a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25e7a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7ac: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x25e7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x25e7b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25e7b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25e7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25e7b8: 0xc097792  jal         func_25DE48
    ctx->pc = 0x25E7B8u;
    SET_GPR_U32(ctx, 31, 0x25E7C0u);
    ctx->pc = 0x25E7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7B8u;
    // 0x25e7bc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DE48u, 0x25E7B8u, 0x25E7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7C0u;
label_25e7c0:
    // 0x25e7c0: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x25e7c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x25e7c4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x25E7C4u;
    {
        const bool branch_taken_0x25e7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7C4u;
        // 0x25e7c8: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e7c4) {
            ctx->pc = 0x25E840u;
            goto label_25e840;
        }
    }
    ctx->pc = 0x25E7CCu;
    // 0x25e7cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25e7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7d0: 0xc0976ac  jal         func_25DAB0
    ctx->pc = 0x25E7D0u;
    SET_GPR_U32(ctx, 31, 0x25E7D8u);
    ctx->pc = 0x25E7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7D0u;
    // 0x25e7d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25DAB0u, 0x25E7D0u, 0x25E7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7D8u;
label_25e7d8:
    // 0x25e7d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25e7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25e7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7e4: 0xc09781a  jal         func_25E068
    ctx->pc = 0x25E7E4u;
    SET_GPR_U32(ctx, 31, 0x25E7ECu);
    ctx->pc = 0x25E7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7E4u;
    // 0x25e7e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E068u, 0x25E7E4u, 0x25E7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7ECu;
label_25e7ec:
    // 0x25e7ec: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x25e7ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e7f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7f4: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x25e7f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25e7f8: 0x8e4d0004  lw          $t5, 0x4($s2)
    ctx->pc = 0x25e7f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25e7fc: 0x8e4c0008  lw          $t4, 0x8($s2)
    ctx->pc = 0x25e7fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x25e800: 0x8fab0004  lw          $t3, 0x4($sp)
    ctx->pc = 0x25e800u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25e804: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x25e804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25e808: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x25e808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x25e80c: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x25e80cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    // 0x25e810: 0xae4a0000  sw          $t2, 0x0($s2)
    ctx->pc = 0x25e810u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 10));
    // 0x25e814: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x25e814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x25e818: 0xae4b0004  sw          $t3, 0x4($s2)
    ctx->pc = 0x25e818u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 11));
    // 0x25e81c: 0xc097916  jal         func_25E458
    ctx->pc = 0x25E81Cu;
    SET_GPR_U32(ctx, 31, 0x25E824u);
    ctx->pc = 0x25E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E81Cu;
    // 0x25e820: 0xafac0008  sw          $t4, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E458u, 0x25E81Cu, 0x25E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E824u;
label_25e824:
    // 0x25e824: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x25e824u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e828: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x25e828u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25e82c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x25e82cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e830: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x25e830u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25e834: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25e834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25e838: 0x3e00008  jr          $ra
    ctx->pc = 0x25E838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E838u;
        // 0x25e83c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E840u;
label_25e840:
    // 0x25e840: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25E840u;
    SET_GPR_U32(ctx, 31, 0x25E848u);
    ctx->pc = 0x25E844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E840u;
    // 0x25e844: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25E840u, 0x25E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E848u;
label_25e848:
    // 0x25e848: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x25e848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x25e84c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25E84Cu;
    {
        const bool branch_taken_0x25e84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E84Cu;
        // 0x25e850: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e84c) {
            ctx->pc = 0x25E884u;
            goto label_25e884;
        }
    }
    ctx->pc = 0x25E854u;
    // 0x25e854: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x25e854u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25e858: 0xc097e1c  jal         func_25F870
    ctx->pc = 0x25E858u;
    SET_GPR_U32(ctx, 31, 0x25E860u);
    ctx->pc = 0x25E85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E858u;
    // 0x25e85c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F870u, 0x25E858u, 0x25E860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E860u;
label_25e860:
    // 0x25e860: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x25e860u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25e864: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25E864u;
    SET_GPR_U32(ctx, 31, 0x25E86Cu);
    ctx->pc = 0x25E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E864u;
    // 0x25e868: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25E864u, 0x25E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E86Cu;
label_25e86c:
    // 0x25e86c: 0x2222823  subu        $a1, $s1, $v0
    ctx->pc = 0x25e86cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x25e870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25e870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e874: 0xc097e04  jal         func_25F810
    ctx->pc = 0x25E874u;
    SET_GPR_U32(ctx, 31, 0x25E87Cu);
    ctx->pc = 0x25E878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E874u;
    // 0x25e878: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F810u, 0x25E874u, 0x25E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E87Cu;
label_25e87c:
    // 0x25e87c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x25E87Cu;
    {
        const bool branch_taken_0x25e87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E87Cu;
        // 0x25e880: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e87c) {
            ctx->pc = 0x25E824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e824;
        }
    }
    ctx->pc = 0x25E884u;
label_25e884:
    // 0x25e884: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25e884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25e888: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25e888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e88c: 0xc097e10  jal         func_25F840
    ctx->pc = 0x25E88Cu;
    SET_GPR_U32(ctx, 31, 0x25E894u);
    ctx->pc = 0x25E890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E88Cu;
    // 0x25e890: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F840u, 0x25E88Cu, 0x25E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E894u;
label_25e894:
    // 0x25e894: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x25e894u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25e898: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25e898u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e89c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25e89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e8a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25e8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e8a4: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25E8A4u;
    SET_GPR_U32(ctx, 31, 0x25E8ACu);
    ctx->pc = 0x25E8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8A4u;
    // 0x25e8a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25E8A4u, 0x25E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8ACu;
label_25e8ac:
    // 0x25e8ac: 0x2118023  subu        $s0, $s0, $s1
    ctx->pc = 0x25e8acu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x25e8b0: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x25e8b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25e8b4: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x25e8b4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
    // 0x25e8b8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x25e8b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25e8bc: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x25e8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x25e8c0: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x25E8C0u;
    {
        const bool branch_taken_0x25e8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8C0u;
        // 0x25e8c4: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e8c0) {
            ctx->pc = 0x25E824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e824;
        }
    }
    ctx->pc = 0x25E8C8u;
label_25e8c8:
    // 0x25e8c8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25E8C8u;
    SET_GPR_U32(ctx, 31, 0x25E8D0u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25E8C8u, 0x25E8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8D0u;
label_25e8d0:
    // 0x25e8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x25E8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8D0u;
        // 0x25e8d4: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E8D8u;
label_25e8d8:
    // 0x25e8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x25E8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8D8u;
        // 0x25e8dc: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E8E0u;
label_25e8e0:
    // 0x25e8e0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25e8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25e8e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25e8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e8e8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25e8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x25e8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x25E8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8ECu;
        // 0x25e8f0: 0x4f1023  subu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E8F4u;
    // 0x25e8f4: 0x0  nop
    ctx->pc = 0x25e8f4u;
    // NOP
    // 0x25e8f8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x25e8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25e8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x25E8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8FCu;
        // 0x25e900: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E904u;
    // 0x25e904: 0x0  nop
    ctx->pc = 0x25e904u;
    // NOP
    // 0x25e908: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25e908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25e90c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e910: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25e910u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x25e914: 0x3e00008  jr          $ra
    ctx->pc = 0x25E914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E914u;
        // 0x25e918: 0x4f1023  subu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E91Cu;
    // 0x25e91c: 0x0  nop
    ctx->pc = 0x25e91cu;
    // NOP
    // 0x25e920: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x25e920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25e924: 0x3e00008  jr          $ra
    ctx->pc = 0x25E924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E924u;
        // 0x25e928: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E92Cu;
    // 0x25e92c: 0x0  nop
    ctx->pc = 0x25e92cu;
    // NOP
    ctx->pc = 0x25e930u;
}
