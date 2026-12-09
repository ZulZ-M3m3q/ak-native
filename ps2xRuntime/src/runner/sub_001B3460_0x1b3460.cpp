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

// Function: sub_001B3460
// Address: 0x1b3460 - 0x1b34e0
void sub_001B3460_0x1b3460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3460_0x1b3460");
#endif

    switch (ctx->pc) {
        case 0x1b3460u: goto label_1b3460;
        case 0x1b3464u: goto label_1b3464;
        case 0x1b3468u: goto label_1b3468;
        case 0x1b346cu: goto label_1b346c;
        case 0x1b3470u: goto label_1b3470;
        case 0x1b3474u: goto label_1b3474;
        case 0x1b3478u: goto label_1b3478;
        case 0x1b347cu: goto label_1b347c;
        case 0x1b3480u: goto label_1b3480;
        case 0x1b3484u: goto label_1b3484;
        case 0x1b3488u: goto label_1b3488;
        case 0x1b348cu: goto label_1b348c;
        case 0x1b3490u: goto label_1b3490;
        case 0x1b3494u: goto label_1b3494;
        case 0x1b3498u: goto label_1b3498;
        case 0x1b349cu: goto label_1b349c;
        case 0x1b34a0u: goto label_1b34a0;
        case 0x1b34a4u: goto label_1b34a4;
        case 0x1b34a8u: goto label_1b34a8;
        case 0x1b34acu: goto label_1b34ac;
        case 0x1b34b0u: goto label_1b34b0;
        case 0x1b34b4u: goto label_1b34b4;
        case 0x1b34b8u: goto label_1b34b8;
        case 0x1b34bcu: goto label_1b34bc;
        case 0x1b34c0u: goto label_1b34c0;
        case 0x1b34c4u: goto label_1b34c4;
        case 0x1b34c8u: goto label_1b34c8;
        case 0x1b34ccu: goto label_1b34cc;
        case 0x1b34d0u: goto label_1b34d0;
        case 0x1b34d4u: goto label_1b34d4;
        case 0x1b34d8u: goto label_1b34d8;
        case 0x1b34dcu: goto label_1b34dc;
        default: break;
    }

    ctx->pc = 0x1b3460u;

label_1b3460:
    // 0x1b3460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b3464:
    // 0x1b3464: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b3464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b3468:
    // 0x1b3468: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b3468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b346c:
    // 0x1b346c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b346cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b3470:
    // 0x1b3470: 0xd8b80000  lqc2        $vf24, 0x0($a1)
    ctx->pc = 0x1b3470u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1b3474:
    // 0x1b3474: 0xd8b90010  lqc2        $vf25, 0x10($a1)
    ctx->pc = 0x1b3474u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_1b3478:
    // 0x1b3478: 0xd8ba0020  lqc2        $vf26, 0x20($a1)
    ctx->pc = 0x1b3478u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
label_1b347c:
    // 0x1b347c: 0xd8bb0030  lqc2        $vf27, 0x30($a1)
    ctx->pc = 0x1b347cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_1b3480:
    // 0x1b3480: 0xf8980000  sqc2        $vf24, 0x0($a0)
    ctx->pc = 0x1b3480u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[24]));
label_1b3484:
    // 0x1b3484: 0xf8990010  sqc2        $vf25, 0x10($a0)
    ctx->pc = 0x1b3484u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[25]));
label_1b3488:
    // 0x1b3488: 0xf89a0020  sqc2        $vf26, 0x20($a0)
    ctx->pc = 0x1b3488u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[26]));
label_1b348c:
    // 0x1b348c: 0xf89b0030  sqc2        $vf27, 0x30($a0)
    ctx->pc = 0x1b348cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[27]));
label_1b3490:
    // 0x1b3490: 0xc06ca68  jal         func_1B29A0
label_1b3494:
    if (ctx->pc == 0x1B3494u) {
        ctx->pc = 0x1B3494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3490u;
        // 0x1b3494: 0x24840100  addiu       $a0, $a0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3498u;
        goto label_1b3498;
    }
    ctx->pc = 0x1B3490u;
    SET_GPR_U32(ctx, 31, 0x1B3498u);
    ctx->pc = 0x1B3494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3490u;
    // 0x1b3494: 0x24840100  addiu       $a0, $a0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29A0u, 0x1B3490u, 0x1B3498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3498u;
label_1b3498:
    // 0x1b3498: 0xc06cad0  jal         func_1B2B40
label_1b349c:
    if (ctx->pc == 0x1B349Cu) {
        ctx->pc = 0x1B349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3498u;
        // 0x1b349c: 0x260401c0  addiu       $a0, $s0, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B34A0u;
        goto label_1b34a0;
    }
    ctx->pc = 0x1B3498u;
    SET_GPR_U32(ctx, 31, 0x1B34A0u);
    ctx->pc = 0x1B349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3498u;
    // 0x1b349c: 0x260401c0  addiu       $a0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2B40u, 0x1B3498u, 0x1B34A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34A0u;
label_1b34a0:
    // 0x1b34a0: 0xc06cb5c  jal         func_1B2D70
label_1b34a4:
    if (ctx->pc == 0x1B34A4u) {
        ctx->pc = 0x1B34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B34A0u;
        // 0x1b34a4: 0x26040280  addiu       $a0, $s0, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B34A8u;
        goto label_1b34a8;
    }
    ctx->pc = 0x1B34A0u;
    SET_GPR_U32(ctx, 31, 0x1B34A8u);
    ctx->pc = 0x1B34A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34A0u;
    // 0x1b34a4: 0x26040280  addiu       $a0, $s0, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2D70u, 0x1B34A0u, 0x1B34A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34A8u;
label_1b34a8:
    // 0x1b34a8: 0xc06cc78  jal         func_1B31E0
label_1b34ac:
    if (ctx->pc == 0x1B34ACu) {
        ctx->pc = 0x1B34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B34A8u;
        // 0x1b34ac: 0x26040380  addiu       $a0, $s0, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B34B0u;
        goto label_1b34b0;
    }
    ctx->pc = 0x1B34A8u;
    SET_GPR_U32(ctx, 31, 0x1B34B0u);
    ctx->pc = 0x1B34ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34A8u;
    // 0x1b34ac: 0x26040380  addiu       $a0, $s0, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B31E0u, 0x1B34A8u, 0x1B34B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34B0u;
label_1b34b0:
    // 0x1b34b0: 0xc06ccc6  jal         func_1B3318
label_1b34b4:
    if (ctx->pc == 0x1B34B4u) {
        ctx->pc = 0x1B34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B34B0u;
        // 0x1b34b4: 0x260403d0  addiu       $a0, $s0, 0x3D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B34B8u;
        goto label_1b34b8;
    }
    ctx->pc = 0x1B34B0u;
    SET_GPR_U32(ctx, 31, 0x1B34B8u);
    ctx->pc = 0x1B34B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B34B0u;
    // 0x1b34b4: 0x260403d0  addiu       $a0, $s0, 0x3D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3318u, 0x1B34B0u, 0x1B34B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B34B8u;
label_1b34b8:
    // 0x1b34b8: 0x8e0403f8  lw          $a0, 0x3F8($s0)
    ctx->pc = 0x1b34b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1016)));
label_1b34bc:
    // 0x1b34bc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b34bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b34c0:
    // 0x1b34c0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1b34c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1b34c4:
    // 0x1b34c4: 0x40f809  jalr        $v0
label_1b34c8:
    if (ctx->pc == 0x1B34C8u) {
        ctx->pc = 0x1B34CCu;
        goto label_1b34cc;
    }
    ctx->pc = 0x1B34C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B34CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B34C4u, 0x1B34CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B34CCu;
label_1b34cc:
    // 0x1b34cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b34ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b34d0:
    // 0x1b34d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b34d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b34d4:
    // 0x1b34d4: 0x3e00008  jr          $ra
label_1b34d8:
    if (ctx->pc == 0x1B34D8u) {
        ctx->pc = 0x1B34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B34D4u;
        // 0x1b34d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B34DCu;
        goto label_1b34dc;
    }
    ctx->pc = 0x1B34D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B34D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B34D4u;
        // 0x1b34d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B34D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B34DCu;
label_1b34dc:
    // 0x1b34dc: 0x0  nop
    ctx->pc = 0x1b34dcu;
    // NOP
    ctx->pc = 0x1b34e0u;
}
