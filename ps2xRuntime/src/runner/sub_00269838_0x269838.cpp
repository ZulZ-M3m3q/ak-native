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

// Function: sub_00269838
// Address: 0x269838 - 0x269890
void sub_00269838_0x269838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269838_0x269838");
#endif

    switch (ctx->pc) {
        case 0x269854u: goto label_269854;
        case 0x269880u: goto label_269880;
        default: break;
    }

    ctx->pc = 0x269838u;

    // 0x269838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x269838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26983c: 0x34c60010  ori         $a2, $a2, 0x10
    ctx->pc = 0x26983cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x269840: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269844: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x269844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x269848: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26984c: 0xc0986d0  jal         func_261B40
    ctx->pc = 0x26984Cu;
    SET_GPR_U32(ctx, 31, 0x269854u);
    ctx->pc = 0x269850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26984Cu;
    // 0x269850: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261B40u, 0x26984Cu, 0x269854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269854u;
label_269854:
    // 0x269854: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x269854u;
    {
        const bool branch_taken_0x269854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269854) {
            ctx->pc = 0x269858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269854u;
            // 0x269858: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x269880u;
            goto label_269880;
        }
    }
    ctx->pc = 0x26985Cu;
    // 0x26985c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26985cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269860: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x269860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269864: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269868: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x269868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26986c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26986cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x269870: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269870u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269874: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x269874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    // 0x269878: 0x8098b96  j           func_262E58
    ctx->pc = 0x269878u;
    ctx->pc = 0x26987Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269878u;
    // 0x26987c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x269880u;
label_269880:
    // 0x269880: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x269880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269884: 0x3e00008  jr          $ra
    ctx->pc = 0x269884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269884u;
        // 0x269888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26988Cu;
    // 0x26988c: 0x0  nop
    ctx->pc = 0x26988cu;
    // NOP
    ctx->pc = 0x269890u;
}
