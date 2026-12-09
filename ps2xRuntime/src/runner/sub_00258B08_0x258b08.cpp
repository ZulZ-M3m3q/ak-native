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

// Function: sub_00258B08
// Address: 0x258b08 - 0x258b60
void sub_00258B08_0x258b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258B08_0x258b08");
#endif

    switch (ctx->pc) {
        case 0x258b48u: goto label_258b48;
        default: break;
    }

    ctx->pc = 0x258b08u;

    // 0x258b08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258b0c: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x258b0cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b10: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258b14: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x258b14u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258b18: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x258b1c: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258b1cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x258b20: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258b24: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x258b24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x258b28: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x258b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x258b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b30: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x258b34: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x258b34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b38: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258b38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258b3c: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x258b40: 0xc096370  jal         func_258DC0
    ctx->pc = 0x258B40u;
    SET_GPR_U32(ctx, 31, 0x258B48u);
    ctx->pc = 0x258B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B40u;
    // 0x258b44: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258DC0u, 0x258B40u, 0x258B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B48u;
label_258b48:
    // 0x258b48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b4c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x258b50: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258b50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258b54: 0x3e00008  jr          $ra
    ctx->pc = 0x258B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258B54u;
        // 0x258b58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258B5Cu;
    // 0x258b5c: 0x0  nop
    ctx->pc = 0x258b5cu;
    // NOP
    ctx->pc = 0x258b60u;
}
