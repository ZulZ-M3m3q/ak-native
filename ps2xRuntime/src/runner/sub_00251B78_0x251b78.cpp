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

// Function: sub_00251B78
// Address: 0x251b78 - 0x251ba8
void sub_00251B78_0x251b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251B78_0x251b78");
#endif

    switch (ctx->pc) {
        case 0x251b78u: goto label_251b78;
        case 0x251b7cu: goto label_251b7c;
        case 0x251b80u: goto label_251b80;
        case 0x251b84u: goto label_251b84;
        case 0x251b88u: goto label_251b88;
        case 0x251b8cu: goto label_251b8c;
        case 0x251b90u: goto label_251b90;
        case 0x251b94u: goto label_251b94;
        case 0x251b98u: goto label_251b98;
        case 0x251b9cu: goto label_251b9c;
        case 0x251ba0u: goto label_251ba0;
        case 0x251ba4u: goto label_251ba4;
        default: break;
    }

    ctx->pc = 0x251b78u;

label_251b78:
    // 0x251b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_251b7c:
    // 0x251b7c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x251b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_251b80:
    // 0x251b80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_251b84:
    // 0x251b84: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x251b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_251b88:
    // 0x251b88: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x251b88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_251b8c:
    // 0x251b8c: 0x1c0f809  jalr        $t6
label_251b90:
    if (ctx->pc == 0x251B90u) {
        ctx->pc = 0x251B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B8Cu;
        // 0x251b90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251B94u;
        goto label_251b94;
    }
    ctx->pc = 0x251B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x251B94u);
        ctx->pc = 0x251B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B8Cu;
        // 0x251b90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251B8Cu, 0x251B94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251B94u;
label_251b94:
    // 0x251b94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x251b94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_251b98:
    // 0x251b98: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x251b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_251b9c:
    // 0x251b9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x251b9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251ba0:
    // 0x251ba0: 0x3e00008  jr          $ra
label_251ba4:
    if (ctx->pc == 0x251BA4u) {
        ctx->pc = 0x251BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251BA0u;
        // 0x251ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251BA8u;
        goto label_fallthrough_0x251ba0;
    }
    ctx->pc = 0x251BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251BA0u;
        // 0x251ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x251ba0:
    ctx->pc = 0x251BA8u;
}
