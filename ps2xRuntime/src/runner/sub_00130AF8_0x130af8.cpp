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

// Function: sub_00130AF8
// Address: 0x130af8 - 0x130b28
void sub_00130AF8_0x130af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130AF8_0x130af8");
#endif

    switch (ctx->pc) {
        case 0x130af8u: goto label_130af8;
        case 0x130afcu: goto label_130afc;
        case 0x130b00u: goto label_130b00;
        case 0x130b04u: goto label_130b04;
        case 0x130b08u: goto label_130b08;
        case 0x130b0cu: goto label_130b0c;
        case 0x130b10u: goto label_130b10;
        case 0x130b14u: goto label_130b14;
        case 0x130b18u: goto label_130b18;
        case 0x130b1cu: goto label_130b1c;
        case 0x130b20u: goto label_130b20;
        case 0x130b24u: goto label_130b24;
        default: break;
    }

    ctx->pc = 0x130af8u;

label_130af8:
    // 0x130af8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_130afc:
    // 0x130afc: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x130afcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_130b00:
    // 0x130b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x130b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_130b04:
    // 0x130b04: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x130b04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_130b08:
    // 0x130b08: 0x25ce32a8  addiu       $t6, $t6, 0x32A8
    ctx->pc = 0x130b08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12968));
label_130b0c:
    // 0x130b0c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x130b0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_130b10:
    // 0x130b10: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x130b10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_130b14:
    // 0x130b14: 0x1a0f809  jalr        $t5
label_130b18:
    if (ctx->pc == 0x130B18u) {
        ctx->pc = 0x130B1Cu;
        goto label_130b1c;
    }
    ctx->pc = 0x130B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x130B1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130B14u, 0x130B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x130B1Cu;
label_130b1c:
    // 0x130b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x130b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_130b20:
    // 0x130b20: 0x3e00008  jr          $ra
label_130b24:
    if (ctx->pc == 0x130B24u) {
        ctx->pc = 0x130B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130B20u;
        // 0x130b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130B28u;
        goto label_fallthrough_0x130b20;
    }
    ctx->pc = 0x130B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130B20u;
        // 0x130b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x130b20:
    ctx->pc = 0x130B28u;
}
