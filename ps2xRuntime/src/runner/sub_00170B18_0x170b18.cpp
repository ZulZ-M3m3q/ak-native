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

// Function: sub_00170B18
// Address: 0x170b18 - 0x170b60
void sub_00170B18_0x170b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170B18_0x170b18");
#endif

    switch (ctx->pc) {
        case 0x170b30u: goto label_170b30;
        case 0x170b4cu: goto label_170b4c;
        default: break;
    }

    ctx->pc = 0x170b18u;

    // 0x170b18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x170b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x170b1c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x170b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x170b20: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x170b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x170b24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x170b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170b28: 0xc05c14c  jal         func_170530
    ctx->pc = 0x170B28u;
    SET_GPR_U32(ctx, 31, 0x170B30u);
    ctx->pc = 0x170B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170B28u;
    // 0x170b2c: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x170B28u, 0x170B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170B30u;
label_170b30:
    // 0x170b30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x170b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x170b34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x170b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170b38: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x170b38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x170b3c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x170B3Cu;
    {
        const bool branch_taken_0x170b3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x170B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B3Cu;
        // 0x170b40: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170b3c) {
            ctx->pc = 0x170B4Cu;
            goto label_170b4c;
        }
    }
    ctx->pc = 0x170B44u;
    // 0x170b44: 0xc05b9cc  jal         func_16E730
    ctx->pc = 0x170B44u;
    SET_GPR_U32(ctx, 31, 0x170B4Cu);
    ctx->pc = 0x16E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E730u, 0x170B44u, 0x170B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170B4Cu;
label_170b4c:
    // 0x170b4c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x170b4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170b50: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x170b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x170b54: 0x3e00008  jr          $ra
    ctx->pc = 0x170B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170B54u;
        // 0x170b58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170B5Cu;
    // 0x170b5c: 0x0  nop
    ctx->pc = 0x170b5cu;
    // NOP
    ctx->pc = 0x170b60u;
}
