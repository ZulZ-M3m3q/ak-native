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

// Function: sub_001EBED0
// Address: 0x1ebed0 - 0x1ebf30
void sub_001EBED0_0x1ebed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBED0_0x1ebed0");
#endif

    switch (ctx->pc) {
        case 0x1ebef0u: goto label_1ebef0;
        case 0x1ebf20u: goto label_1ebf20;
        default: break;
    }

    ctx->pc = 0x1ebed0u;

    // 0x1ebed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebed4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebed4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebed8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ebed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ebedc: 0x25ef9a18  addiu       $t7, $t7, -0x65E8
    ctx->pc = 0x1ebedcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941208));
    // 0x1ebee0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ebee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ebee4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ebee4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ebee8: 0xc07af40  jal         func_1EBD00
    ctx->pc = 0x1EBEE8u;
    SET_GPR_U32(ctx, 31, 0x1EBEF0u);
    ctx->pc = 0x1EBEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEE8u;
    // 0x1ebeec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBD00u, 0x1EBEE8u, 0x1EBEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEF0u;
label_1ebef0:
    // 0x1ebef0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ebef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebef4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ebef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ebef8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ebef8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebefc: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x1EBEFCu;
    ctx->pc = 0x1EBF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEFCu;
    // 0x1ebf00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x1EBF04u;
    // 0x1ebf04: 0x0  nop
    ctx->pc = 0x1ebf04u;
    // NOP
    // 0x1ebf08: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebf08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebf0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebf0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebf10: 0x25ef99e8  addiu       $t7, $t7, -0x6618
    ctx->pc = 0x1ebf10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941160));
    // 0x1ebf14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebf18: 0xc07afa0  jal         func_1EBE80
    ctx->pc = 0x1EBF18u;
    SET_GPR_U32(ctx, 31, 0x1EBF20u);
    ctx->pc = 0x1EBF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF18u;
    // 0x1ebf1c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE80u, 0x1EBF18u, 0x1EBF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF20u;
label_1ebf20:
    // 0x1ebf20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebf24: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBF24u;
        // 0x1ebf28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBF2Cu;
    // 0x1ebf2c: 0x0  nop
    ctx->pc = 0x1ebf2cu;
    // NOP
    ctx->pc = 0x1ebf30u;
}
