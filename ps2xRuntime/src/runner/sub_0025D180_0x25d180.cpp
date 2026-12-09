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

// Function: sub_0025D180
// Address: 0x25d180 - 0x25d1f0
void sub_0025D180_0x25d180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D180_0x25d180");
#endif

    switch (ctx->pc) {
        case 0x25d1acu: goto label_25d1ac;
        case 0x25d1c4u: goto label_25d1c4;
        case 0x25d1d8u: goto label_25d1d8;
        default: break;
    }

    ctx->pc = 0x25d180u;

    // 0x25d180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d184: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d184u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d188: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d18c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d194: 0x8df1c080  lw          $s1, -0x3F80($t7)
    ctx->pc = 0x25d194u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C080u));
    // 0x25d198: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d19c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d1a0: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25d1a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d1a4: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D1A4u;
    SET_GPR_U32(ctx, 31, 0x25D1ACu);
    ctx->pc = 0x25D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D1A4u;
    // 0x25d1a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D1A4u, 0x25D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D1ACu;
label_25d1ac:
    // 0x25d1ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d1b0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d1b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d1b4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25D1B4u;
    {
        const bool branch_taken_0x25d1b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d1b4) {
            ctx->pc = 0x25D1D0u;
            goto label_25d1d0;
        }
    }
    ctx->pc = 0x25D1BCu;
    // 0x25d1bc: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D1BCu;
    SET_GPR_U32(ctx, 31, 0x25D1C4u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D1BCu, 0x25D1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D1C4u;
label_25d1c4:
    // 0x25d1c4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d1c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d1c8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D1C8u;
    {
        const bool branch_taken_0x25d1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D1C8u;
        // 0x25d1cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d1c8) {
            ctx->pc = 0x25D1DCu;
            goto label_25d1dc;
        }
    }
    ctx->pc = 0x25D1D0u;
label_25d1d0:
    // 0x25d1d0: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D1D0u;
    SET_GPR_U32(ctx, 31, 0x25D1D8u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D1D0u, 0x25D1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D1D8u;
label_25d1d8:
    // 0x25d1d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d1d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d1dc:
    // 0x25d1dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d1dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d1e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d1e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d1e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d1e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x25D1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D1E8u;
        // 0x25d1ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D1F0u;
}
