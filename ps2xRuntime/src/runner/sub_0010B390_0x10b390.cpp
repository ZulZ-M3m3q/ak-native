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

// Function: sub_0010B390
// Address: 0x10b390 - 0x10b400
void sub_0010B390_0x10b390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B390_0x10b390");
#endif

    switch (ctx->pc) {
        case 0x10b3b0u: goto label_10b3b0;
        case 0x10b3bcu: goto label_10b3bc;
        case 0x10b3ccu: goto label_10b3cc;
        case 0x10b3dcu: goto label_10b3dc;
        case 0x10b3f0u: goto label_10b3f0;
        default: break;
    }

    ctx->pc = 0x10b390u;

    // 0x10b390: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x10b390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x10b394: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b398: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x10b398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
    // 0x10b39c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3a0: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b3a4: 0x24a544e0  addiu       $a1, $a1, 0x44E0
    ctx->pc = 0x10b3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17632));
    // 0x10b3a8: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10B3A8u;
    SET_GPR_U32(ctx, 31, 0x10B3B0u);
    ctx->pc = 0x10B3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B3A8u;
    // 0x10b3ac: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10B3A8u, 0x10B3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B3B0u;
label_10b3b0:
    // 0x10b3b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3b4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B3B4u;
    SET_GPR_U32(ctx, 31, 0x10B3BCu);
    ctx->pc = 0x10B3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B3B4u;
    // 0x10b3b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B3B4u, 0x10B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B3BCu;
label_10b3bc:
    // 0x10b3bc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b3c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3c4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B3C4u;
    SET_GPR_U32(ctx, 31, 0x10B3CCu);
    ctx->pc = 0x10B3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B3C4u;
    // 0x10b3c8: 0x24a59e20  addiu       $a1, $a1, -0x61E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B3C4u, 0x10B3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B3CCu;
label_10b3cc:
    // 0x10b3cc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b3d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10b3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3d4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10B3D4u;
    SET_GPR_U32(ctx, 31, 0x10B3DCu);
    ctx->pc = 0x10B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B3D4u;
    // 0x10b3d8: 0x24844500  addiu       $a0, $a0, 0x4500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10B3D4u, 0x10B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B3DCu;
label_10b3dc:
    // 0x10b3dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10b3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b3e8: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x10B3E8u;
    SET_GPR_U32(ctx, 31, 0x10B3F0u);
    ctx->pc = 0x10B3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B3E8u;
    // 0x10b3ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x10B3E8u, 0x10B3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B3F0u;
label_10b3f0:
    // 0x10b3f0: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b3f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b3f4: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x10b3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10b3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x10B3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B3F8u;
        // 0x10b3fc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B400u;
}
