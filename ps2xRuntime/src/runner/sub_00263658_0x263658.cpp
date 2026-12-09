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

// Function: sub_00263658
// Address: 0x263658 - 0x2636b8
void sub_00263658_0x263658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263658_0x263658");
#endif

    switch (ctx->pc) {
        case 0x263698u: goto label_263698;
        case 0x2636acu: goto label_2636ac;
        case 0x2636b4u: goto label_2636b4;
        default: break;
    }

    ctx->pc = 0x263658u;

    // 0x263658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26365c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x26365cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263660: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x263660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x263664: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x263664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x263668: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26366c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x26366cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x263670: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x263670u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x263674: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x263674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263678: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x263678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x26367c: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x26367cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x263680: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x263680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x263684: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x263684u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x263688: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x263688u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26368c: 0x8dc4fff4  lw          $a0, -0xC($t6)
    ctx->pc = 0x26368cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x263690: 0xc098d50  jal         func_263540
    ctx->pc = 0x263690u;
    SET_GPR_U32(ctx, 31, 0x263698u);
    ctx->pc = 0x263694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263690u;
    // 0x263694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x263690u, 0x263698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263698u;
label_263698:
    // 0x263698: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x263698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x26369c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26369cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2636a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2636a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2636a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2636A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2636A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2636A4u;
        // 0x2636a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2636A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2636ACu;
label_2636ac:
    // 0x2636ac: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2636ACu;
    SET_GPR_U32(ctx, 31, 0x2636B4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2636ACu, 0x2636B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636B4u;
label_2636b4:
    // 0x2636b4: 0x0  nop
    ctx->pc = 0x2636b4u;
    // NOP
    ctx->pc = 0x2636b8u;
}
