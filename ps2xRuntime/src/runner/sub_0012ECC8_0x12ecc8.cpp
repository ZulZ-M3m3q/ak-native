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

// Function: sub_0012ECC8
// Address: 0x12ecc8 - 0x12ed08
void sub_0012ECC8_0x12ecc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ECC8_0x12ecc8");
#endif

    switch (ctx->pc) {
        case 0x12ecc8u: goto label_12ecc8;
        case 0x12ecccu: goto label_12eccc;
        case 0x12ecd0u: goto label_12ecd0;
        case 0x12ecd4u: goto label_12ecd4;
        case 0x12ecd8u: goto label_12ecd8;
        case 0x12ecdcu: goto label_12ecdc;
        case 0x12ece0u: goto label_12ece0;
        case 0x12ece4u: goto label_12ece4;
        case 0x12ece8u: goto label_12ece8;
        case 0x12ececu: goto label_12ecec;
        case 0x12ecf0u: goto label_12ecf0;
        case 0x12ecf4u: goto label_12ecf4;
        case 0x12ecf8u: goto label_12ecf8;
        case 0x12ecfcu: goto label_12ecfc;
        case 0x12ed00u: goto label_12ed00;
        case 0x12ed04u: goto label_12ed04;
        default: break;
    }

    ctx->pc = 0x12ecc8u;

label_12ecc8:
    // 0x12ecc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12ecc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12eccc:
    // 0x12eccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12ecccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12ecd0:
    // 0x12ecd0: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x12ecd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_12ecd4:
    // 0x12ecd4: 0xf7080  sll         $t6, $t7, 2
    ctx->pc = 0x12ecd4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_12ecd8:
    // 0x12ecd8: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x12ecd8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_12ecdc:
    // 0x12ecdc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_12ece0:
    if (ctx->pc == 0x12ECE0u) {
        ctx->pc = 0x12ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECDCu;
        // 0x12ece0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ECE4u;
        goto label_12ece4;
    }
    ctx->pc = 0x12ECDCu;
    {
        const bool branch_taken_0x12ecdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECDCu;
        // 0x12ece0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ecdc) {
            ctx->pc = 0x12ECFCu;
            goto label_12ecfc;
        }
    }
    ctx->pc = 0x12ECE4u;
label_12ece4:
    // 0x12ece4: 0x278fa298  addiu       $t7, $gp, -0x5D68
    ctx->pc = 0x12ece4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943384));
label_12ece8:
    // 0x12ece8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x12ece8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_12ecec:
    // 0x12ecec: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x12ececu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12ecf0:
    // 0x12ecf0: 0x1c0f809  jalr        $t6
label_12ecf4:
    if (ctx->pc == 0x12ECF4u) {
        ctx->pc = 0x12ECF8u;
        goto label_12ecf8;
    }
    ctx->pc = 0x12ECF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x12ECF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ECF0u, 0x12ECF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12ECF8u;
label_12ecf8:
    // 0x12ecf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12ecf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12ecfc:
    // 0x12ecfc: 0x3e00008  jr          $ra
label_12ed00:
    if (ctx->pc == 0x12ED00u) {
        ctx->pc = 0x12ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECFCu;
        // 0x12ed00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ED04u;
        goto label_12ed04;
    }
    ctx->pc = 0x12ECFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECFCu;
        // 0x12ed00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ECFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ED04u;
label_12ed04:
    // 0x12ed04: 0x0  nop
    ctx->pc = 0x12ed04u;
    // NOP
    ctx->pc = 0x12ed08u;
}
