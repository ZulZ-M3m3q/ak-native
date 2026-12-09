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

// Function: sub_00258C10
// Address: 0x258c10 - 0x258c68
void sub_00258C10_0x258c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258C10_0x258c10");
#endif

    switch (ctx->pc) {
        case 0x258c50u: goto label_258c50;
        default: break;
    }

    ctx->pc = 0x258c10u;

    // 0x258c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258c14: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x258c14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c18: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258c1c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x258c1cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258c20: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x258c24: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258c24u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x258c28: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258c28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258c2c: 0x24090075  addiu       $t1, $zero, 0x75
    ctx->pc = 0x258c2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x258c30: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x258c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x258c34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c38: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x258c3c: 0x240a006c  addiu       $t2, $zero, 0x6C
    ctx->pc = 0x258c3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x258c40: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258c44: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x258c48: 0xc09641e  jal         func_259078
    ctx->pc = 0x258C48u;
    SET_GPR_U32(ctx, 31, 0x258C50u);
    ctx->pc = 0x258C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C48u;
    // 0x258c4c: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259078u, 0x258C48u, 0x258C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C50u;
label_258c50:
    // 0x258c50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258c50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c54: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x258c58: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258c58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x258C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258C5Cu;
        // 0x258c60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258C64u;
    // 0x258c64: 0x0  nop
    ctx->pc = 0x258c64u;
    // NOP
    ctx->pc = 0x258c68u;
}
