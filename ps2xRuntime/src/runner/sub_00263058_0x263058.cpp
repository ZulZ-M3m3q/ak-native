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

// Function: sub_00263058
// Address: 0x263058 - 0x2630a8
void sub_00263058_0x263058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263058_0x263058");
#endif

    switch (ctx->pc) {
        case 0x26307cu: goto label_26307c;
        case 0x263090u: goto label_263090;
        case 0x263098u: goto label_263098;
        default: break;
    }

    ctx->pc = 0x263058u;

    // 0x263058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26305c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26305cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x263060: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x263060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x263064: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x263064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x263068: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x263068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x26306c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26306cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263070: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x263070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x263074: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x263074u;
    SET_GPR_U32(ctx, 31, 0x26307Cu);
    ctx->pc = 0x263078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263074u;
    // 0x263078: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x263074u, 0x26307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26307Cu;
label_26307c:
    // 0x26307c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26307cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263080: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x263080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x263084: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x263084u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263088: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x263088u;
    ctx->pc = 0x26308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263088u;
    // 0x26308c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x263090u;
label_263090:
    // 0x263090: 0x3e00008  jr          $ra
    ctx->pc = 0x263090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263090u;
        // 0x263094: 0x8c8200b4  lw          $v0, 0xB4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263098u;
label_263098:
    // 0x263098: 0x8c8200b4  lw          $v0, 0xB4($a0)
    ctx->pc = 0x263098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x26309c: 0x3e00008  jr          $ra
    ctx->pc = 0x26309Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2630A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26309Cu;
        // 0x2630a0: 0xac8500b4  sw          $a1, 0xB4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26309Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2630A4u;
    // 0x2630a4: 0x0  nop
    ctx->pc = 0x2630a4u;
    // NOP
    ctx->pc = 0x2630a8u;
}
