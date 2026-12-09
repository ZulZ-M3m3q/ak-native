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

// Function: sub_00171D70
// Address: 0x171d70 - 0x171da8
void sub_00171D70_0x171d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171D70_0x171d70");
#endif

    switch (ctx->pc) {
        case 0x171d70u: goto label_171d70;
        case 0x171d74u: goto label_171d74;
        case 0x171d78u: goto label_171d78;
        case 0x171d7cu: goto label_171d7c;
        case 0x171d80u: goto label_171d80;
        case 0x171d84u: goto label_171d84;
        case 0x171d88u: goto label_171d88;
        case 0x171d8cu: goto label_171d8c;
        case 0x171d90u: goto label_171d90;
        case 0x171d94u: goto label_171d94;
        case 0x171d98u: goto label_171d98;
        case 0x171d9cu: goto label_171d9c;
        case 0x171da0u: goto label_171da0;
        case 0x171da4u: goto label_171da4;
        default: break;
    }

    ctx->pc = 0x171d70u;

label_171d70:
    // 0x171d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171d74:
    // 0x171d74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171d78:
    // 0x171d78: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_171d7c:
    // 0x171d7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x171d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171d80:
    // 0x171d80: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171d84:
    // 0x171d84: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x171d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171d88:
    // 0x171d88: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x171d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_171d8c:
    // 0x171d8c: 0x40f809  jalr        $v0
label_171d90:
    if (ctx->pc == 0x171D90u) {
        ctx->pc = 0x171D94u;
        goto label_171d94;
    }
    ctx->pc = 0x171D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x171D94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171D8Cu, 0x171D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171D94u;
label_171d94:
    // 0x171d94: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x171d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_171d98:
    // 0x171d98: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171d9c:
    // 0x171d9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x171d9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171da0:
    // 0x171da0: 0x3e00008  jr          $ra
label_171da4:
    if (ctx->pc == 0x171DA4u) {
        ctx->pc = 0x171DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DA0u;
        // 0x171da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171DA8u;
        goto label_fallthrough_0x171da0;
    }
    ctx->pc = 0x171DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171DA0u;
        // 0x171da4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171da0:
    ctx->pc = 0x171DA8u;
}
