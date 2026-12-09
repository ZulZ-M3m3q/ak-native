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

// Function: sub_0012DDB0
// Address: 0x12ddb0 - 0x12de00
void sub_0012DDB0_0x12ddb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DDB0_0x12ddb0");
#endif

    switch (ctx->pc) {
        case 0x12ddccu: goto label_12ddcc;
        case 0x12ddecu: goto label_12ddec;
        default: break;
    }

    ctx->pc = 0x12ddb0u;

    // 0x12ddb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12ddb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12ddb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12ddb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12ddb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12ddb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12ddbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12ddbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ddc0: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x12ddc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x12ddc4: 0xc04b6ee  jal         func_12DBB8
    ctx->pc = 0x12DDC4u;
    SET_GPR_U32(ctx, 31, 0x12DDCCu);
    ctx->pc = 0x12DDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DDC4u;
    // 0x12ddc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DBB8u, 0x12DDC4u, 0x12DDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DDCCu;
label_12ddcc:
    // 0x12ddcc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12DDCCu;
    {
        const bool branch_taken_0x12ddcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DDCCu;
        // 0x12ddd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ddcc) {
            ctx->pc = 0x12DDECu;
            goto label_12ddec;
        }
    }
    ctx->pc = 0x12DDD4u;
    // 0x12ddd4: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12ddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x12ddd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12ddd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12dddc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12dddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12dde0: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x12dde0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x12dde4: 0x8059c1c  j           func_167070
    ctx->pc = 0x12DDE4u;
    ctx->pc = 0x12DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DDE4u;
    // 0x12dde8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x12DDECu;
label_12ddec:
    // 0x12ddec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12ddecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ddf0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12ddf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12ddf4: 0x3e00008  jr          $ra
    ctx->pc = 0x12DDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DDF4u;
        // 0x12ddf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DDFCu;
    // 0x12ddfc: 0x0  nop
    ctx->pc = 0x12ddfcu;
    // NOP
    ctx->pc = 0x12de00u;
}
