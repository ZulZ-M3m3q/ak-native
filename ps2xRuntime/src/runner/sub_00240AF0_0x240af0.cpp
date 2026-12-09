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

// Function: sub_00240AF0
// Address: 0x240af0 - 0x240b18
void sub_00240AF0_0x240af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240AF0_0x240af0");
#endif

    switch (ctx->pc) {
        case 0x240af0u: goto label_240af0;
        case 0x240af4u: goto label_240af4;
        case 0x240af8u: goto label_240af8;
        case 0x240afcu: goto label_240afc;
        case 0x240b00u: goto label_240b00;
        case 0x240b04u: goto label_240b04;
        case 0x240b08u: goto label_240b08;
        case 0x240b0cu: goto label_240b0c;
        case 0x240b10u: goto label_240b10;
        case 0x240b14u: goto label_240b14;
        default: break;
    }

    ctx->pc = 0x240af0u;

label_240af0:
    // 0x240af0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_240af4:
    // 0x240af4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_240af8:
    // 0x240af8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x240af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_240afc:
    // 0x240afc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x240afcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240b00:
    // 0x240b00: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x240b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_240b04:
    // 0x240b04: 0x40f809  jalr        $v0
label_240b08:
    if (ctx->pc == 0x240B08u) {
        ctx->pc = 0x240B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B04u;
        // 0x240b08: 0x312900ff  andi        $t1, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x240B0Cu;
        goto label_240b0c;
    }
    ctx->pc = 0x240B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240B0Cu);
        ctx->pc = 0x240B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B04u;
        // 0x240b08: 0x312900ff  andi        $t1, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B04u, 0x240B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240B0Cu;
label_240b0c:
    // 0x240b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_240b10:
    // 0x240b10: 0x3e00008  jr          $ra
label_240b14:
    if (ctx->pc == 0x240B14u) {
        ctx->pc = 0x240B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B10u;
        // 0x240b14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240B18u;
        goto label_fallthrough_0x240b10;
    }
    ctx->pc = 0x240B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B10u;
        // 0x240b14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x240b10:
    ctx->pc = 0x240B18u;
}
