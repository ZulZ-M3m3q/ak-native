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

// Function: sub_0025D0A0
// Address: 0x25d0a0 - 0x25d110
void sub_0025D0A0_0x25d0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D0A0_0x25d0a0");
#endif

    switch (ctx->pc) {
        case 0x25d0ccu: goto label_25d0cc;
        case 0x25d0e4u: goto label_25d0e4;
        case 0x25d0f8u: goto label_25d0f8;
        default: break;
    }

    ctx->pc = 0x25d0a0u;

    // 0x25d0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d0a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d0a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d0ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d0b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d0b4: 0x8df1c038  lw          $s1, -0x3FC8($t7)
    ctx->pc = 0x25d0b4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C038u));
    // 0x25d0b8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d0b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d0bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d0c0: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25d0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d0c4: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D0C4u;
    SET_GPR_U32(ctx, 31, 0x25D0CCu);
    ctx->pc = 0x25D0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D0C4u;
    // 0x25d0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D0C4u, 0x25D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D0CCu;
label_25d0cc:
    // 0x25d0cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d0d0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d0d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d0d4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25D0D4u;
    {
        const bool branch_taken_0x25d0d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d0d4) {
            ctx->pc = 0x25D0F0u;
            goto label_25d0f0;
        }
    }
    ctx->pc = 0x25D0DCu;
    // 0x25d0dc: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D0DCu;
    SET_GPR_U32(ctx, 31, 0x25D0E4u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D0DCu, 0x25D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D0E4u;
label_25d0e4:
    // 0x25d0e4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d0e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d0e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D0E8u;
    {
        const bool branch_taken_0x25d0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D0E8u;
        // 0x25d0ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d0e8) {
            ctx->pc = 0x25D0FCu;
            goto label_25d0fc;
        }
    }
    ctx->pc = 0x25D0F0u;
label_25d0f0:
    // 0x25d0f0: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D0F0u;
    SET_GPR_U32(ctx, 31, 0x25D0F8u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D0F0u, 0x25D0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D0F8u;
label_25d0f8:
    // 0x25d0f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d0f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d0fc:
    // 0x25d0fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d0fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d100: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d100u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d104: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d108: 0x3e00008  jr          $ra
    ctx->pc = 0x25D108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D108u;
        // 0x25d10c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D110u;
}
