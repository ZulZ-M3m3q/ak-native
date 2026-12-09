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

// Function: sub_0010B498
// Address: 0x10b498 - 0x10b500
void sub_0010B498_0x10b498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B498_0x10b498");
#endif

    switch (ctx->pc) {
        case 0x10b4b8u: goto label_10b4b8;
        case 0x10b4c4u: goto label_10b4c4;
        case 0x10b4d4u: goto label_10b4d4;
        case 0x10b4e4u: goto label_10b4e4;
        case 0x10b4f0u: goto label_10b4f0;
        default: break;
    }

    ctx->pc = 0x10b498u;

    // 0x10b498: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x10b498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x10b49c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b49cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b4a0: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b4a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4a8: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x10b4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
    // 0x10b4ac: 0x24a544e0  addiu       $a1, $a1, 0x44E0
    ctx->pc = 0x10b4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17632));
    // 0x10b4b0: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10B4B0u;
    SET_GPR_U32(ctx, 31, 0x10B4B8u);
    ctx->pc = 0x10B4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B4B0u;
    // 0x10b4b4: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10B4B0u, 0x10B4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B4B8u;
label_10b4b8:
    // 0x10b4b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4bc: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B4BCu;
    SET_GPR_U32(ctx, 31, 0x10B4C4u);
    ctx->pc = 0x10B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B4BCu;
    // 0x10b4c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B4BCu, 0x10B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B4C4u;
label_10b4c4:
    // 0x10b4c4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b4c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4cc: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B4CCu;
    SET_GPR_U32(ctx, 31, 0x10B4D4u);
    ctx->pc = 0x10B4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B4CCu;
    // 0x10b4d0: 0x24a59e20  addiu       $a1, $a1, -0x61E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B4CCu, 0x10B4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B4D4u;
label_10b4d4:
    // 0x10b4d4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b4d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10b4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4dc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10B4DCu;
    SET_GPR_U32(ctx, 31, 0x10B4E4u);
    ctx->pc = 0x10B4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B4DCu;
    // 0x10b4e0: 0x24844528  addiu       $a0, $a0, 0x4528 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10B4DCu, 0x10B4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B4E4u;
label_10b4e4:
    // 0x10b4e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b4e8: 0xc04ff1c  jal         func_13FC70
    ctx->pc = 0x10B4E8u;
    SET_GPR_U32(ctx, 31, 0x10B4F0u);
    ctx->pc = 0x10B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B4E8u;
    // 0x10b4ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FC70u, 0x10B4E8u, 0x10B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B4F0u;
label_10b4f0:
    // 0x10b4f0: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b4f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b4f4: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x10b4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10b4f8: 0x3e00008  jr          $ra
    ctx->pc = 0x10B4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B4F8u;
        // 0x10b4fc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B500u;
}
