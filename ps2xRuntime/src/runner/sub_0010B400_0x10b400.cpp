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

// Function: sub_0010B400
// Address: 0x10b400 - 0x10b470
void sub_0010B400_0x10b400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B400_0x10b400");
#endif

    switch (ctx->pc) {
        case 0x10b420u: goto label_10b420;
        case 0x10b42cu: goto label_10b42c;
        case 0x10b43cu: goto label_10b43c;
        case 0x10b44cu: goto label_10b44c;
        case 0x10b460u: goto label_10b460;
        default: break;
    }

    ctx->pc = 0x10b400u;

    // 0x10b400: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x10b400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x10b404: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b408: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x10b408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
    // 0x10b40c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b410: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b414: 0x24a544e0  addiu       $a1, $a1, 0x44E0
    ctx->pc = 0x10b414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17632));
    // 0x10b418: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10B418u;
    SET_GPR_U32(ctx, 31, 0x10B420u);
    ctx->pc = 0x10B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B418u;
    // 0x10b41c: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10B418u, 0x10B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B420u;
label_10b420:
    // 0x10b420: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b424: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B424u;
    SET_GPR_U32(ctx, 31, 0x10B42Cu);
    ctx->pc = 0x10B428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B424u;
    // 0x10b428: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B424u, 0x10B42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B42Cu;
label_10b42c:
    // 0x10b42c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b430: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b434: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B434u;
    SET_GPR_U32(ctx, 31, 0x10B43Cu);
    ctx->pc = 0x10B438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B434u;
    // 0x10b438: 0x24a59e20  addiu       $a1, $a1, -0x61E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B434u, 0x10B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B43Cu;
label_10b43c:
    // 0x10b43c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b43cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b440: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10b440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b444: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10B444u;
    SET_GPR_U32(ctx, 31, 0x10B44Cu);
    ctx->pc = 0x10B448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B444u;
    // 0x10b448: 0x24844500  addiu       $a0, $a0, 0x4500 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10B444u, 0x10B44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B44Cu;
label_10b44c:
    // 0x10b44c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b450: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x10b450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b454: 0x240605dc  addiu       $a2, $zero, 0x5DC
    ctx->pc = 0x10b454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1500));
    // 0x10b458: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x10B458u;
    SET_GPR_U32(ctx, 31, 0x10B460u);
    ctx->pc = 0x10B45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B458u;
    // 0x10b45c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x10B458u, 0x10B460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B460u;
label_10b460:
    // 0x10b460: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b460u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b464: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x10b464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10b468: 0x3e00008  jr          $ra
    ctx->pc = 0x10B468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B468u;
        // 0x10b46c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B470u;
}
