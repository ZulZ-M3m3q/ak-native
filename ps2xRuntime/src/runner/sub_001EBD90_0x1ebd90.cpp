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

// Function: sub_001EBD90
// Address: 0x1ebd90 - 0x1ebdf0
void sub_001EBD90_0x1ebd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBD90_0x1ebd90");
#endif

    switch (ctx->pc) {
        case 0x1ebdb0u: goto label_1ebdb0;
        case 0x1ebdb8u: goto label_1ebdb8;
        case 0x1ebdc8u: goto label_1ebdc8;
        case 0x1ebde0u: goto label_1ebde0;
        default: break;
    }

    ctx->pc = 0x1ebd90u;

    // 0x1ebd90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebd94: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebd94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebd98: 0x25ef9a60  addiu       $t7, $t7, -0x65A0
    ctx->pc = 0x1ebd98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941280));
    // 0x1ebd9c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ebd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ebda0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ebda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ebda4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ebda4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ebda8: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EBDA8u;
    SET_GPR_U32(ctx, 31, 0x1EBDB0u);
    ctx->pc = 0x1EBDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBDA8u;
    // 0x1ebdac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EBDA8u, 0x1EBDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDB0u;
label_1ebdb0:
    // 0x1ebdb0: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EBDB0u;
    SET_GPR_U32(ctx, 31, 0x1EBDB8u);
    ctx->pc = 0x1EBDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBDB0u;
    // 0x1ebdb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EBDB0u, 0x1EBDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDB8u;
label_1ebdb8:
    // 0x1ebdb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ebdb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebdbc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ebdbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ebdc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBDC0u;
        // 0x1ebdc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBDC8u;
label_1ebdc8:
    // 0x1ebdc8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebdc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebdcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebdccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebdd0: 0x25ef9a48  addiu       $t7, $t7, -0x65B8
    ctx->pc = 0x1ebdd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941256));
    // 0x1ebdd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebdd8: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EBDD8u;
    SET_GPR_U32(ctx, 31, 0x1EBDE0u);
    ctx->pc = 0x1EBDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBDD8u;
    // 0x1ebddc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EBDD8u, 0x1EBDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDE0u;
label_1ebde0:
    // 0x1ebde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebde4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBDE4u;
        // 0x1ebde8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBDECu;
    // 0x1ebdec: 0x0  nop
    ctx->pc = 0x1ebdecu;
    // NOP
    ctx->pc = 0x1ebdf0u;
}
