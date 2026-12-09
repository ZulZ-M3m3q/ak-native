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

// Function: sub_0013F7E0
// Address: 0x13f7e0 - 0x13f858
void sub_0013F7E0_0x13f7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F7E0_0x13f7e0");
#endif

    switch (ctx->pc) {
        case 0x13f814u: goto label_13f814;
        case 0x13f840u: goto label_13f840;
        default: break;
    }

    ctx->pc = 0x13f7e0u;

    // 0x13f7e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13f7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13f7e4: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f7e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f7e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13f7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13f7ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13f7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13f7f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x13f7f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f7f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13f7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13f7f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13f7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f7fc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13f7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f800: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x13F800u;
    {
        const bool branch_taken_0x13f800 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F800u;
        // 0x13f804: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f800) {
            ctx->pc = 0x13F840u;
            goto label_13f840;
        }
    }
    ctx->pc = 0x13F808u;
    // 0x13f808: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f80c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F80Cu;
    SET_GPR_U32(ctx, 31, 0x13F814u);
    ctx->pc = 0x13F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F80Cu;
    // 0x13f810: 0x2484f740  addiu       $a0, $a0, -0x8C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F80Cu, 0x13F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F814u;
label_13f814:
    // 0x13f814: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f814u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f818: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13f818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f81c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x13f81cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f820: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f820u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f824: 0xa1e00058  sb          $zero, 0x58($t7)
    ctx->pc = 0x13f824u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x13f828: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f828u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f82c: 0x8f848c08  lw          $a0, -0x73F8($gp)
    ctx->pc = 0x13f82cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13f830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f834: 0x2484008c  addiu       $a0, $a0, 0x8C
    ctx->pc = 0x13f834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 140));
    // 0x13f838: 0x804fffa  j           func_13FFE8
    ctx->pc = 0x13F838u;
    ctx->pc = 0x13F83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F838u;
    // 0x13f83c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FFE8u;
    sub_0013FFE8_0x13ffe8(rdram, ctx, runtime); return;
    ctx->pc = 0x13F840u;
label_13f840:
    // 0x13f840: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f840u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f844: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f844u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f848: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13f848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f84c: 0x3e00008  jr          $ra
    ctx->pc = 0x13F84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F84Cu;
        // 0x13f850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F854u;
    // 0x13f854: 0x0  nop
    ctx->pc = 0x13f854u;
    // NOP
    ctx->pc = 0x13f858u;
}
