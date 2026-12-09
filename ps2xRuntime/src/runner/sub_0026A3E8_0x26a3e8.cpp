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

// Function: sub_0026A3E8
// Address: 0x26a3e8 - 0x26a438
void sub_0026A3E8_0x26a3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A3E8_0x26a3e8");
#endif

    switch (ctx->pc) {
        case 0x26a400u: goto label_26a400;
        case 0x26a42cu: goto label_26a42c;
        default: break;
    }

    ctx->pc = 0x26a3e8u;

    // 0x26a3e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26a3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26a3ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26a3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26a3f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x26a3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x26a3f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a3f8: 0xc098710  jal         func_261C40
    ctx->pc = 0x26A3F8u;
    SET_GPR_U32(ctx, 31, 0x26A400u);
    ctx->pc = 0x26A3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A3F8u;
    // 0x26a3fc: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C40u, 0x26A3F8u, 0x26A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A400u;
label_26a400:
    // 0x26a400: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x26A400u;
    {
        const bool branch_taken_0x26a400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26a400) {
            ctx->pc = 0x26A404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26A400u;
            // 0x26a404: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26A42Cu;
            goto label_26a42c;
        }
    }
    ctx->pc = 0x26A408u;
    // 0x26a408: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26a408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26a40c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26a40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a410: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26a410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26a414: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26a414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26a418: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26a418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x26a41c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26a41cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a420: 0x34a50004  ori         $a1, $a1, 0x4
    ctx->pc = 0x26a420u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    // 0x26a424: 0x8098b96  j           func_262E58
    ctx->pc = 0x26A424u;
    ctx->pc = 0x26A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A424u;
    // 0x26a428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    sub_00262E58_0x262e58(rdram, ctx, runtime); return;
    ctx->pc = 0x26A42Cu;
label_26a42c:
    // 0x26a42c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26a42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26a430: 0x3e00008  jr          $ra
    ctx->pc = 0x26A430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A430u;
        // 0x26a434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A438u;
}
