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

// Function: sub_001AD700
// Address: 0x1ad700 - 0x1ad7a0
void sub_001AD700_0x1ad700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD700_0x1ad700");
#endif

    switch (ctx->pc) {
        case 0x1ad728u: goto label_1ad728;
        case 0x1ad734u: goto label_1ad734;
        case 0x1ad760u: goto label_1ad760;
        case 0x1ad778u: goto label_1ad778;
        default: break;
    }

    ctx->pc = 0x1ad700u;

    // 0x1ad700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ad704: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ad704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ad708: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ad708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ad70c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad710: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ad710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad714: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ad714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ad718: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1ad718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1ad71c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AD71Cu;
    {
        const bool branch_taken_0x1ad71c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD71Cu;
        // 0x1ad720: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad71c) {
            ctx->pc = 0x1AD744u;
            goto label_1ad744;
        }
    }
    ctx->pc = 0x1AD724u;
    // 0x1ad724: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x1ad724u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_1ad728:
    // 0x1ad728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ad728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad72c: 0xc06b3d8  jal         func_1ACF60
    ctx->pc = 0x1AD72Cu;
    SET_GPR_U32(ctx, 31, 0x1AD734u);
    ctx->pc = 0x1AD730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD72Cu;
    // 0x1ad730: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACF60u, 0x1AD72Cu, 0x1AD734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD734u;
label_1ad734:
    // 0x1ad734: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1ad734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ad738: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x1ad738u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1ad73c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AD73Cu;
    {
        const bool branch_taken_0x1ad73c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD73Cu;
        // 0x1ad740: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad73c) {
            ctx->pc = 0x1AD728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad728;
        }
    }
    ctx->pc = 0x1AD744u;
label_1ad744:
    // 0x1ad744: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad744u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad748: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ad748u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad74c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ad74cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad750: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ad750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ad754: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD754u;
        // 0x1ad758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD75Cu;
    // 0x1ad75c: 0x0  nop
    ctx->pc = 0x1ad75cu;
    // NOP
label_1ad760:
    // 0x1ad760: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1ad760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1ad764: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1ad764u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1ad768: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1ad768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1ad76c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1ad76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1ad770: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD770u;
        // 0x1ad774: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD778u;
label_1ad778:
    // 0x1ad778: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1ad778u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1ad77c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad77cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad780: 0xaf7018  mult        $t6, $a1, $t7
    ctx->pc = 0x1ad780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1ad784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ad784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ad788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad78c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x1ad78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1ad790: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1ad790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad794: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x1ad794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1ad798: 0x806f922  j           func_1BE488
    ctx->pc = 0x1AD798u;
    ctx->pc = 0x1AD79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD798u;
    // 0x1ad79c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE488u, 0x1AD798u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AD7A0u;
}
