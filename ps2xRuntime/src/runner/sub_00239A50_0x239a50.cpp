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

// Function: sub_00239A50
// Address: 0x239a50 - 0x239ad0
void sub_00239A50_0x239a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239A50_0x239a50");
#endif

    switch (ctx->pc) {
        case 0x239a94u: goto label_239a94;
        case 0x239abcu: goto label_239abc;
        default: break;
    }

    ctx->pc = 0x239a50u;

    // 0x239a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x239a54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x239a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x239a58: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x239a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x239a5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x239a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x239a60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x239a60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x239a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239a68: 0x8cab0000  lw          $t3, 0x0($a1)
    ctx->pc = 0x239a68u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x239a6c: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x239a6cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x239a70: 0x8d6ffff4  lw          $t7, -0xC($t3)
    ctx->pc = 0x239a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294967284)));
    // 0x239a74: 0x8d8dfff4  lw          $t5, -0xC($t4)
    ctx->pc = 0x239a74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x239a78: 0x8d8efff8  lw          $t6, -0x8($t4)
    ctx->pc = 0x239a78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967288)));
    // 0x239a7c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x239a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x239a80: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x239a80u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x239a84: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x239A84u;
    {
        const bool branch_taken_0x239a84 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A84u;
        // 0x239a88: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a84) {
            ctx->pc = 0x239A9Cu;
            goto label_239a9c;
        }
    }
    ctx->pc = 0x239A8Cu;
    // 0x239a8c: 0xc08e666  jal         func_239998
    ctx->pc = 0x239A8Cu;
    SET_GPR_U32(ctx, 31, 0x239A94u);
    ctx->pc = 0x239998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239998u, 0x239A8Cu, 0x239A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239A94u;
label_239a94:
    // 0x239a94: 0x8e2b0000  lw          $t3, 0x0($s1)
    ctx->pc = 0x239a94u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x239a98: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x239a98u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_239a9c:
    // 0x239a9c: 0x8d85fff4  lw          $a1, -0xC($t4)
    ctx->pc = 0x239a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x239aa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x239aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239aa4: 0x8d68fff4  lw          $t0, -0xC($t3)
    ctx->pc = 0x239aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294967284)));
    // 0x239aa8: 0x160382d  daddu       $a3, $t3, $zero
    ctx->pc = 0x239aa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239aac: 0x1852821  addu        $a1, $t4, $a1
    ctx->pc = 0x239aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x239ab0: 0x1684021  addu        $t0, $t3, $t0
    ctx->pc = 0x239ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
    // 0x239ab4: 0xc08e9a2  jal         func_23A688
    ctx->pc = 0x239AB4u;
    SET_GPR_U32(ctx, 31, 0x239ABCu);
    ctx->pc = 0x239AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239AB4u;
    // 0x239ab8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A688u, 0x239AB4u, 0x239ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239ABCu;
label_239abc:
    // 0x239abc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x239abcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239ac0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x239ac0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x239ac4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x239AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239AC8u;
        // 0x239acc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239AD0u;
}
