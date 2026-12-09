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

// Function: sub_0012FCD8
// Address: 0x12fcd8 - 0x12fd08
void sub_0012FCD8_0x12fcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FCD8_0x12fcd8");
#endif

    switch (ctx->pc) {
        case 0x12fcd8u: goto label_12fcd8;
        case 0x12fcdcu: goto label_12fcdc;
        case 0x12fce0u: goto label_12fce0;
        case 0x12fce4u: goto label_12fce4;
        case 0x12fce8u: goto label_12fce8;
        case 0x12fcecu: goto label_12fcec;
        case 0x12fcf0u: goto label_12fcf0;
        case 0x12fcf4u: goto label_12fcf4;
        case 0x12fcf8u: goto label_12fcf8;
        case 0x12fcfcu: goto label_12fcfc;
        case 0x12fd00u: goto label_12fd00;
        case 0x12fd04u: goto label_12fd04;
        default: break;
    }

    ctx->pc = 0x12fcd8u;

label_12fcd8:
    // 0x12fcd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12fcdc:
    // 0x12fcdc: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12fcdcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12fce0:
    // 0x12fce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12fce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12fce4:
    // 0x12fce4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12fce4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12fce8:
    // 0x12fce8: 0x25ce31d0  addiu       $t6, $t6, 0x31D0
    ctx->pc = 0x12fce8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12752));
label_12fcec:
    // 0x12fcec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12fcecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12fcf0:
    // 0x12fcf0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12fcf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12fcf4:
    // 0x12fcf4: 0x1a0f809  jalr        $t5
label_12fcf8:
    if (ctx->pc == 0x12FCF8u) {
        ctx->pc = 0x12FCFCu;
        goto label_12fcfc;
    }
    ctx->pc = 0x12FCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12FCFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FCF4u, 0x12FCFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12FCFCu;
label_12fcfc:
    // 0x12fcfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12fcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12fd00:
    // 0x12fd00: 0x3e00008  jr          $ra
label_12fd04:
    if (ctx->pc == 0x12FD04u) {
        ctx->pc = 0x12FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FD00u;
        // 0x12fd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12FD08u;
        goto label_fallthrough_0x12fd00;
    }
    ctx->pc = 0x12FD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FD00u;
        // 0x12fd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12fd00:
    ctx->pc = 0x12FD08u;
}
