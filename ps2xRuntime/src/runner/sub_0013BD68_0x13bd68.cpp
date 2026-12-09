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

// Function: sub_0013BD68
// Address: 0x13bd68 - 0x13bdb0
void sub_0013BD68_0x13bd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BD68_0x13bd68");
#endif

    switch (ctx->pc) {
        case 0x13bd80u: goto label_13bd80;
        default: break;
    }

    ctx->pc = 0x13bd68u;

    // 0x13bd68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13bd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13bd6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13bd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13bd70: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13bd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13bd74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13bd74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd78: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x13BD78u;
    SET_GPR_U32(ctx, 31, 0x13BD80u);
    ctx->pc = 0x13BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD78u;
    // 0x13bd7c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x13BD78u, 0x13BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD80u;
label_13bd80:
    // 0x13bd80: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x13bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x13bd84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13BD84u;
    {
        const bool branch_taken_0x13bd84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BD84u;
        // 0x13bd88: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bd84) {
            ctx->pc = 0x13BD98u;
            goto label_13bd98;
        }
    }
    ctx->pc = 0x13BD8Cu;
    // 0x13bd8c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13bd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13bd90: 0xa20f0040  sb          $t7, 0x40($s0)
    ctx->pc = 0x13bd90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x13bd94: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13bd94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13bd98:
    // 0x13bd98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13bd98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13bd9c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x13bd9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bda0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13bda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13bda4: 0x3e00008  jr          $ra
    ctx->pc = 0x13BDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BDA4u;
        // 0x13bda8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BDACu;
    // 0x13bdac: 0x0  nop
    ctx->pc = 0x13bdacu;
    // NOP
    ctx->pc = 0x13bdb0u;
}
