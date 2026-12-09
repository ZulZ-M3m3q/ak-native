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

// Function: sub_00251B20
// Address: 0x251b20 - 0x251b50
void sub_00251B20_0x251b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251B20_0x251b20");
#endif

    switch (ctx->pc) {
        case 0x251b20u: goto label_251b20;
        case 0x251b24u: goto label_251b24;
        case 0x251b28u: goto label_251b28;
        case 0x251b2cu: goto label_251b2c;
        case 0x251b30u: goto label_251b30;
        case 0x251b34u: goto label_251b34;
        case 0x251b38u: goto label_251b38;
        case 0x251b3cu: goto label_251b3c;
        case 0x251b40u: goto label_251b40;
        case 0x251b44u: goto label_251b44;
        case 0x251b48u: goto label_251b48;
        case 0x251b4cu: goto label_251b4c;
        default: break;
    }

    ctx->pc = 0x251b20u;

label_251b20:
    // 0x251b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_251b24:
    // 0x251b24: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x251b24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_251b28:
    // 0x251b28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_251b2c:
    // 0x251b2c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x251b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_251b30:
    // 0x251b30: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x251b30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_251b34:
    // 0x251b34: 0x1c0f809  jalr        $t6
label_251b38:
    if (ctx->pc == 0x251B38u) {
        ctx->pc = 0x251B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B34u;
        // 0x251b38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251B3Cu;
        goto label_251b3c;
    }
    ctx->pc = 0x251B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x251B3Cu);
        ctx->pc = 0x251B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B34u;
        // 0x251b38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251B34u, 0x251B3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251B3Cu;
label_251b3c:
    // 0x251b3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x251b3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_251b40:
    // 0x251b40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x251b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_251b44:
    // 0x251b44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x251b44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251b48:
    // 0x251b48: 0x3e00008  jr          $ra
label_251b4c:
    if (ctx->pc == 0x251B4Cu) {
        ctx->pc = 0x251B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B48u;
        // 0x251b4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251B50u;
        goto label_fallthrough_0x251b48;
    }
    ctx->pc = 0x251B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B48u;
        // 0x251b4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x251b48:
    ctx->pc = 0x251B50u;
}
