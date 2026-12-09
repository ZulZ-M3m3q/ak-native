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

// Function: sub_0020ABF8
// Address: 0x20abf8 - 0x20ac70
void sub_0020ABF8_0x20abf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020ABF8_0x20abf8");
#endif

    switch (ctx->pc) {
        case 0x20ac10u: goto label_20ac10;
        case 0x20ac20u: goto label_20ac20;
        case 0x20ac30u: goto label_20ac30;
        case 0x20ac48u: goto label_20ac48;
        case 0x20ac58u: goto label_20ac58;
        default: break;
    }

    ctx->pc = 0x20abf8u;

    // 0x20abf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20abf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20abfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20ac00: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AC00u;
    {
        const bool branch_taken_0x20ac00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC00u;
        // 0x20ac04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac00) {
            ctx->pc = 0x20AC10u;
            goto label_20ac10;
        }
    }
    ctx->pc = 0x20AC08u;
    // 0x20ac08: 0xc085038  jal         func_2140E0
    ctx->pc = 0x20AC08u;
    SET_GPR_U32(ctx, 31, 0x20AC10u);
    ctx->pc = 0x20AC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AC08u;
    // 0x20ac0c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2140E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2140E0u, 0x20AC08u, 0x20AC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AC10u;
label_20ac10:
    // 0x20ac10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20ac10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ac14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20ac14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ac18: 0x3e00008  jr          $ra
    ctx->pc = 0x20AC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC18u;
        // 0x20ac1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AC20u;
label_20ac20:
    // 0x20ac20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20ac20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20ac24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20ac24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20ac28: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x20AC28u;
    SET_GPR_U32(ctx, 31, 0x20AC30u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x20AC28u, 0x20AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AC30u;
label_20ac30:
    // 0x20ac30: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x20ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20ac34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20ac34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ac38: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x20ac38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x20ac3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ac40: 0x3e00008  jr          $ra
    ctx->pc = 0x20AC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC40u;
        // 0x20ac44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AC48u;
label_20ac48:
    // 0x20ac48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20ac48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20ac4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20ac4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20ac50: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x20AC50u;
    SET_GPR_U32(ctx, 31, 0x20AC58u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x20AC50u, 0x20AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AC58u;
label_20ac58:
    // 0x20ac58: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x20ac58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20ac5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20ac5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20ac60: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x20ac60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x20ac64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20ac68: 0x3e00008  jr          $ra
    ctx->pc = 0x20AC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC68u;
        // 0x20ac6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AC70u;
}
