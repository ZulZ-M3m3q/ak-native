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

// Function: sub_0025D2D0
// Address: 0x25d2d0 - 0x25d340
void sub_0025D2D0_0x25d2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D2D0_0x25d2d0");
#endif

    switch (ctx->pc) {
        case 0x25d2fcu: goto label_25d2fc;
        case 0x25d314u: goto label_25d314;
        case 0x25d328u: goto label_25d328;
        default: break;
    }

    ctx->pc = 0x25d2d0u;

    // 0x25d2d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d2d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d2d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d2dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d2e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d2e4: 0x8df1c028  lw          $s1, -0x3FD8($t7)
    ctx->pc = 0x25d2e4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C028u));
    // 0x25d2e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d2ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d2f0: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25d2f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d2f4: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D2F4u;
    SET_GPR_U32(ctx, 31, 0x25D2FCu);
    ctx->pc = 0x25D2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D2F4u;
    // 0x25d2f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D2F4u, 0x25D2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D2FCu;
label_25d2fc:
    // 0x25d2fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d300: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d300u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d304: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25D304u;
    {
        const bool branch_taken_0x25d304 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d304) {
            ctx->pc = 0x25D320u;
            goto label_25d320;
        }
    }
    ctx->pc = 0x25D30Cu;
    // 0x25d30c: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D30Cu;
    SET_GPR_U32(ctx, 31, 0x25D314u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D30Cu, 0x25D314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D314u;
label_25d314:
    // 0x25d314: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d318: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D318u;
    {
        const bool branch_taken_0x25d318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D318u;
        // 0x25d31c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d318) {
            ctx->pc = 0x25D32Cu;
            goto label_25d32c;
        }
    }
    ctx->pc = 0x25D320u;
label_25d320:
    // 0x25d320: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D320u;
    SET_GPR_U32(ctx, 31, 0x25D328u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D320u, 0x25D328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D328u;
label_25d328:
    // 0x25d328: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d32c:
    // 0x25d32c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d32cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d330: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d330u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d334: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d338: 0x3e00008  jr          $ra
    ctx->pc = 0x25D338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D338u;
        // 0x25d33c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D340u;
}
