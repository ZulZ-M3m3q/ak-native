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

// Function: sub_00258B60
// Address: 0x258b60 - 0x258bb8
void sub_00258B60_0x258b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258B60_0x258b60");
#endif

    switch (ctx->pc) {
        case 0x258ba0u: goto label_258ba0;
        default: break;
    }

    ctx->pc = 0x258b60u;

    // 0x258b60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258b64: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x258b64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b68: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258b6c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x258b6cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258b70: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x258b74: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258b74u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x258b78: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258b78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258b7c: 0x24090075  addiu       $t1, $zero, 0x75
    ctx->pc = 0x258b7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x258b80: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x258b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x258b84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b88: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x258b8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x258b8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b90: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258b90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258b94: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x258b98: 0xc0963aa  jal         func_258EA8
    ctx->pc = 0x258B98u;
    SET_GPR_U32(ctx, 31, 0x258BA0u);
    ctx->pc = 0x258B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B98u;
    // 0x258b9c: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258EA8u, 0x258B98u, 0x258BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258BA0u;
label_258ba0:
    // 0x258ba0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ba4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x258ba8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258ba8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258bac: 0x3e00008  jr          $ra
    ctx->pc = 0x258BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258BACu;
        // 0x258bb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258BB4u;
    // 0x258bb4: 0x0  nop
    ctx->pc = 0x258bb4u;
    // NOP
    ctx->pc = 0x258bb8u;
}
