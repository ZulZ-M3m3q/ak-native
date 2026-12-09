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

// Function: sub_0012EC98
// Address: 0x12ec98 - 0x12ecc8
void sub_0012EC98_0x12ec98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EC98_0x12ec98");
#endif

    switch (ctx->pc) {
        case 0x12ec98u: goto label_12ec98;
        case 0x12ec9cu: goto label_12ec9c;
        case 0x12eca0u: goto label_12eca0;
        case 0x12eca4u: goto label_12eca4;
        case 0x12eca8u: goto label_12eca8;
        case 0x12ecacu: goto label_12ecac;
        case 0x12ecb0u: goto label_12ecb0;
        case 0x12ecb4u: goto label_12ecb4;
        case 0x12ecb8u: goto label_12ecb8;
        case 0x12ecbcu: goto label_12ecbc;
        case 0x12ecc0u: goto label_12ecc0;
        case 0x12ecc4u: goto label_12ecc4;
        default: break;
    }

    ctx->pc = 0x12ec98u;

label_12ec98:
    // 0x12ec98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12ec98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12ec9c:
    // 0x12ec9c: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12ec9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12eca0:
    // 0x12eca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12eca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12eca4:
    // 0x12eca4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12eca4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12eca8:
    // 0x12eca8: 0x25ce3140  addiu       $t6, $t6, 0x3140
    ctx->pc = 0x12eca8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12608));
label_12ecac:
    // 0x12ecac: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12ecacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12ecb0:
    // 0x12ecb0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12ecb0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12ecb4:
    // 0x12ecb4: 0x1a0f809  jalr        $t5
label_12ecb8:
    if (ctx->pc == 0x12ECB8u) {
        ctx->pc = 0x12ECBCu;
        goto label_12ecbc;
    }
    ctx->pc = 0x12ECB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12ECBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ECB4u, 0x12ECBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12ECBCu;
label_12ecbc:
    // 0x12ecbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12ecbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12ecc0:
    // 0x12ecc0: 0x3e00008  jr          $ra
label_12ecc4:
    if (ctx->pc == 0x12ECC4u) {
        ctx->pc = 0x12ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECC0u;
        // 0x12ecc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12ECC8u;
        goto label_fallthrough_0x12ecc0;
    }
    ctx->pc = 0x12ECC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ECC0u;
        // 0x12ecc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ECC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12ecc0:
    ctx->pc = 0x12ECC8u;
}
