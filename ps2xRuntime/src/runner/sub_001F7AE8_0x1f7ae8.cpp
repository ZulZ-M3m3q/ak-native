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

// Function: sub_001F7AE8
// Address: 0x1f7ae8 - 0x1f7b40
void sub_001F7AE8_0x1f7ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7AE8_0x1f7ae8");
#endif

    switch (ctx->pc) {
        case 0x1f7b08u: goto label_1f7b08;
        case 0x1f7b18u: goto label_1f7b18;
        case 0x1f7b24u: goto label_1f7b24;
        case 0x1f7b2cu: goto label_1f7b2c;
        default: break;
    }

    ctx->pc = 0x1f7ae8u;

    // 0x1f7ae8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f7ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f7aec: 0xffa40040  sd          $a0, 0x40($sp)
    ctx->pc = 0x1f7aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 4));
    // 0x1f7af0: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x1f7af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x1f7af4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1f7af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1f7af8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1f7af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f7afc: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1f7afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1f7b00: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7B00u;
    SET_GPR_U32(ctx, 31, 0x1F7B08u);
    ctx->pc = 0x1F7B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B00u;
    // 0x1f7b04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7B00u, 0x1F7B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B08u;
label_1f7b08:
    // 0x1f7b08: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1f7b08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f7b0c: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x1f7b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1f7b10: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7B10u;
    SET_GPR_U32(ctx, 31, 0x1F7B18u);
    ctx->pc = 0x1F7B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B10u;
    // 0x1f7b14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7B10u, 0x1F7B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B18u;
label_1f7b18:
    // 0x1f7b18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7b1c: 0xc07ded0  jal         func_1F7B40
    ctx->pc = 0x1F7B1Cu;
    SET_GPR_U32(ctx, 31, 0x1F7B24u);
    ctx->pc = 0x1F7B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B1Cu;
    // 0x1f7b20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7B40u, 0x1F7B1Cu, 0x1F7B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B24u;
label_1f7b24:
    // 0x1f7b24: 0xc07f482  jal         func_1FD208
    ctx->pc = 0x1F7B24u;
    SET_GPR_U32(ctx, 31, 0x1F7B2Cu);
    ctx->pc = 0x1F7B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B24u;
    // 0x1f7b28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD208u, 0x1F7B24u, 0x1F7B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B2Cu;
label_1f7b2c:
    // 0x1f7b2c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1f7b2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f7b30: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1f7b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1f7b34: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B34u;
        // 0x1f7b38: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7B3Cu;
    // 0x1f7b3c: 0x0  nop
    ctx->pc = 0x1f7b3cu;
    // NOP
    ctx->pc = 0x1f7b40u;
}
