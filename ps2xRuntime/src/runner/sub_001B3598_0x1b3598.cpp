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

// Function: sub_001B3598
// Address: 0x1b3598 - 0x1b3618
void sub_001B3598_0x1b3598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3598_0x1b3598");
#endif

    switch (ctx->pc) {
        case 0x1b3598u: goto label_1b3598;
        case 0x1b359cu: goto label_1b359c;
        case 0x1b35a0u: goto label_1b35a0;
        case 0x1b35a4u: goto label_1b35a4;
        case 0x1b35a8u: goto label_1b35a8;
        case 0x1b35acu: goto label_1b35ac;
        case 0x1b35b0u: goto label_1b35b0;
        case 0x1b35b4u: goto label_1b35b4;
        case 0x1b35b8u: goto label_1b35b8;
        case 0x1b35bcu: goto label_1b35bc;
        case 0x1b35c0u: goto label_1b35c0;
        case 0x1b35c4u: goto label_1b35c4;
        case 0x1b35c8u: goto label_1b35c8;
        case 0x1b35ccu: goto label_1b35cc;
        case 0x1b35d0u: goto label_1b35d0;
        case 0x1b35d4u: goto label_1b35d4;
        case 0x1b35d8u: goto label_1b35d8;
        case 0x1b35dcu: goto label_1b35dc;
        case 0x1b35e0u: goto label_1b35e0;
        case 0x1b35e4u: goto label_1b35e4;
        case 0x1b35e8u: goto label_1b35e8;
        case 0x1b35ecu: goto label_1b35ec;
        case 0x1b35f0u: goto label_1b35f0;
        case 0x1b35f4u: goto label_1b35f4;
        case 0x1b35f8u: goto label_1b35f8;
        case 0x1b35fcu: goto label_1b35fc;
        case 0x1b3600u: goto label_1b3600;
        case 0x1b3604u: goto label_1b3604;
        case 0x1b3608u: goto label_1b3608;
        case 0x1b360cu: goto label_1b360c;
        case 0x1b3610u: goto label_1b3610;
        case 0x1b3614u: goto label_1b3614;
        default: break;
    }

    ctx->pc = 0x1b3598u;

label_1b3598:
    // 0x1b3598: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b359c:
    // 0x1b359c: 0x248f0080  addiu       $t7, $a0, 0x80
    ctx->pc = 0x1b359cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_1b35a0:
    // 0x1b35a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b35a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b35a4:
    // 0x1b35a4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b35a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b35a8:
    // 0x1b35a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b35a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b35ac:
    // 0x1b35ac: 0xd8b80000  lqc2        $vf24, 0x0($a1)
    ctx->pc = 0x1b35acu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_1b35b0:
    // 0x1b35b0: 0xd8b90010  lqc2        $vf25, 0x10($a1)
    ctx->pc = 0x1b35b0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_1b35b4:
    // 0x1b35b4: 0xd8ba0020  lqc2        $vf26, 0x20($a1)
    ctx->pc = 0x1b35b4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
label_1b35b8:
    // 0x1b35b8: 0xd8bb0030  lqc2        $vf27, 0x30($a1)
    ctx->pc = 0x1b35b8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_1b35bc:
    // 0x1b35bc: 0xf9f80000  sqc2        $vf24, 0x0($t7)
    ctx->pc = 0x1b35bcu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[24]));
label_1b35c0:
    // 0x1b35c0: 0xf9f90010  sqc2        $vf25, 0x10($t7)
    ctx->pc = 0x1b35c0u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[25]));
label_1b35c4:
    // 0x1b35c4: 0xf9fa0020  sqc2        $vf26, 0x20($t7)
    ctx->pc = 0x1b35c4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[26]));
label_1b35c8:
    // 0x1b35c8: 0xf9fb0030  sqc2        $vf27, 0x30($t7)
    ctx->pc = 0x1b35c8u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[27]));
label_1b35cc:
    // 0x1b35cc: 0xc06ca68  jal         func_1B29A0
label_1b35d0:
    if (ctx->pc == 0x1B35D0u) {
        ctx->pc = 0x1B35D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B35CCu;
        // 0x1b35d0: 0x24840100  addiu       $a0, $a0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B35D4u;
        goto label_1b35d4;
    }
    ctx->pc = 0x1B35CCu;
    SET_GPR_U32(ctx, 31, 0x1B35D4u);
    ctx->pc = 0x1B35D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35CCu;
    // 0x1b35d0: 0x24840100  addiu       $a0, $a0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29A0u, 0x1B35CCu, 0x1B35D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35D4u;
label_1b35d4:
    // 0x1b35d4: 0xc06ca8a  jal         func_1B2A28
label_1b35d8:
    if (ctx->pc == 0x1B35D8u) {
        ctx->pc = 0x1B35D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B35D4u;
        // 0x1b35d8: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B35DCu;
        goto label_1b35dc;
    }
    ctx->pc = 0x1B35D4u;
    SET_GPR_U32(ctx, 31, 0x1B35DCu);
    ctx->pc = 0x1B35D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35D4u;
    // 0x1b35d8: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A28u, 0x1B35D4u, 0x1B35DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35DCu;
label_1b35dc:
    // 0x1b35dc: 0xc06caa6  jal         func_1B2A98
label_1b35e0:
    if (ctx->pc == 0x1B35E0u) {
        ctx->pc = 0x1B35E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B35DCu;
        // 0x1b35e0: 0x26040180  addiu       $a0, $s0, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B35E4u;
        goto label_1b35e4;
    }
    ctx->pc = 0x1B35DCu;
    SET_GPR_U32(ctx, 31, 0x1B35E4u);
    ctx->pc = 0x1B35E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35DCu;
    // 0x1b35e0: 0x26040180  addiu       $a0, $s0, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A98u, 0x1B35DCu, 0x1B35E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35E4u;
label_1b35e4:
    // 0x1b35e4: 0xc06caea  jal         func_1B2BA8
label_1b35e8:
    if (ctx->pc == 0x1B35E8u) {
        ctx->pc = 0x1B35E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B35E4u;
        // 0x1b35e8: 0x26040200  addiu       $a0, $s0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B35ECu;
        goto label_1b35ec;
    }
    ctx->pc = 0x1B35E4u;
    SET_GPR_U32(ctx, 31, 0x1B35ECu);
    ctx->pc = 0x1B35E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35E4u;
    // 0x1b35e8: 0x26040200  addiu       $a0, $s0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2BA8u, 0x1B35E4u, 0x1B35ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35ECu;
label_1b35ec:
    // 0x1b35ec: 0xc06cb88  jal         func_1B2E20
label_1b35f0:
    if (ctx->pc == 0x1B35F0u) {
        ctx->pc = 0x1B35F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B35ECu;
        // 0x1b35f0: 0x26040300  addiu       $a0, $s0, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B35F4u;
        goto label_1b35f4;
    }
    ctx->pc = 0x1B35ECu;
    SET_GPR_U32(ctx, 31, 0x1B35F4u);
    ctx->pc = 0x1B35F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B35ECu;
    // 0x1b35f0: 0x26040300  addiu       $a0, $s0, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2E20u, 0x1B35ECu, 0x1B35F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B35F4u;
label_1b35f4:
    // 0x1b35f4: 0x8e0403f8  lw          $a0, 0x3F8($s0)
    ctx->pc = 0x1b35f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1016)));
label_1b35f8:
    // 0x1b35f8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b35f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b35fc:
    // 0x1b35fc: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x1b35fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1b3600:
    // 0x1b3600: 0x40f809  jalr        $v0
label_1b3604:
    if (ctx->pc == 0x1B3604u) {
        ctx->pc = 0x1B3608u;
        goto label_1b3608;
    }
    ctx->pc = 0x1B3600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B3608u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3600u, 0x1B3608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B3608u;
label_1b3608:
    // 0x1b3608: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b3608u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b360c:
    // 0x1b360c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b360cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b3610:
    // 0x1b3610: 0x3e00008  jr          $ra
label_1b3614:
    if (ctx->pc == 0x1B3614u) {
        ctx->pc = 0x1B3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3610u;
        // 0x1b3614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3618u;
        goto label_fallthrough_0x1b3610;
    }
    ctx->pc = 0x1B3610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3610u;
        // 0x1b3614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b3610:
    ctx->pc = 0x1B3618u;
}
