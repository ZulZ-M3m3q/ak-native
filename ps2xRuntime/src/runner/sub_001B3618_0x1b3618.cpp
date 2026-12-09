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

// Function: sub_001B3618
// Address: 0x1b3618 - 0x1b36e0
void sub_001B3618_0x1b3618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3618_0x1b3618");
#endif

    switch (ctx->pc) {
        case 0x1b3618u: goto label_1b3618;
        case 0x1b361cu: goto label_1b361c;
        case 0x1b3620u: goto label_1b3620;
        case 0x1b3624u: goto label_1b3624;
        case 0x1b3628u: goto label_1b3628;
        case 0x1b362cu: goto label_1b362c;
        case 0x1b3630u: goto label_1b3630;
        case 0x1b3634u: goto label_1b3634;
        case 0x1b3638u: goto label_1b3638;
        case 0x1b363cu: goto label_1b363c;
        case 0x1b3640u: goto label_1b3640;
        case 0x1b3644u: goto label_1b3644;
        case 0x1b3648u: goto label_1b3648;
        case 0x1b364cu: goto label_1b364c;
        case 0x1b3650u: goto label_1b3650;
        case 0x1b3654u: goto label_1b3654;
        case 0x1b3658u: goto label_1b3658;
        case 0x1b365cu: goto label_1b365c;
        case 0x1b3660u: goto label_1b3660;
        case 0x1b3664u: goto label_1b3664;
        case 0x1b3668u: goto label_1b3668;
        case 0x1b366cu: goto label_1b366c;
        case 0x1b3670u: goto label_1b3670;
        case 0x1b3674u: goto label_1b3674;
        case 0x1b3678u: goto label_1b3678;
        case 0x1b367cu: goto label_1b367c;
        case 0x1b3680u: goto label_1b3680;
        case 0x1b3684u: goto label_1b3684;
        case 0x1b3688u: goto label_1b3688;
        case 0x1b368cu: goto label_1b368c;
        case 0x1b3690u: goto label_1b3690;
        case 0x1b3694u: goto label_1b3694;
        case 0x1b3698u: goto label_1b3698;
        case 0x1b369cu: goto label_1b369c;
        case 0x1b36a0u: goto label_1b36a0;
        case 0x1b36a4u: goto label_1b36a4;
        case 0x1b36a8u: goto label_1b36a8;
        case 0x1b36acu: goto label_1b36ac;
        case 0x1b36b0u: goto label_1b36b0;
        case 0x1b36b4u: goto label_1b36b4;
        case 0x1b36b8u: goto label_1b36b8;
        case 0x1b36bcu: goto label_1b36bc;
        case 0x1b36c0u: goto label_1b36c0;
        case 0x1b36c4u: goto label_1b36c4;
        case 0x1b36c8u: goto label_1b36c8;
        case 0x1b36ccu: goto label_1b36cc;
        case 0x1b36d0u: goto label_1b36d0;
        case 0x1b36d4u: goto label_1b36d4;
        case 0x1b36d8u: goto label_1b36d8;
        case 0x1b36dcu: goto label_1b36dc;
        default: break;
    }

    ctx->pc = 0x1b3618u;

label_1b3618:
    // 0x1b3618: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b3618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1b361c:
    // 0x1b361c: 0x460e7bc1  sub.s       $f15, $f15, $f14
    ctx->pc = 0x1b361cu;
    ctx->f[15] = FPU_SUB_S(ctx->f[15], ctx->f[14]);
label_1b3620:
    // 0x1b3620: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1b3620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_1b3624:
    // 0x1b3624: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b3624u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1b3628:
    // 0x1b3628: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1b3628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1b362c:
    // 0x1b362c: 0x25efbc30  addiu       $t7, $t7, -0x43D0
    ctx->pc = 0x1b362cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949936));
label_1b3630:
    // 0x1b3630: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x1b3630u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
label_1b3634:
    // 0x1b3634: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b3634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b3638:
    // 0x1b3638: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1b3638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1b363c:
    // 0x1b363c: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x1b363cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_1b3640:
    // 0x1b3640: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1b3640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
label_1b3644:
    // 0x1b3644: 0x248f00c0  addiu       $t7, $a0, 0xC0
    ctx->pc = 0x1b3644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
label_1b3648:
    // 0x1b3648: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1b3648u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_1b364c:
    // 0x1b364c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1b364cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1b3650:
    // 0x1b3650: 0xe7ad0034  swc1        $f13, 0x34($sp)
    ctx->pc = 0x1b3650u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_1b3654:
    // 0x1b3654: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1b3654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1b3658:
    // 0x1b3658: 0xe7af0028  swc1        $f15, 0x28($sp)
    ctx->pc = 0x1b3658u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_1b365c:
    // 0x1b365c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b365cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_1b3660:
    // 0x1b3660: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1b3660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1b3664:
    // 0x1b3664: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b3664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_1b3668:
    // 0x1b3668: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1b3668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_1b366c:
    // 0x1b366c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1b366cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_1b3670:
    // 0x1b3670: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1b3670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_1b3674:
    // 0x1b3674: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1b3674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_1b3678:
    // 0x1b3678: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1b3678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
label_1b367c:
    // 0x1b367c: 0xdbb80000  lqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1b367cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1b3680:
    // 0x1b3680: 0xdbb90010  lqc2        $vf25, 0x10($sp)
    ctx->pc = 0x1b3680u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1b3684:
    // 0x1b3684: 0xdbba0020  lqc2        $vf26, 0x20($sp)
    ctx->pc = 0x1b3684u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1b3688:
    // 0x1b3688: 0xdbbb0030  lqc2        $vf27, 0x30($sp)
    ctx->pc = 0x1b3688u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1b368c:
    // 0x1b368c: 0xf9f80000  sqc2        $vf24, 0x0($t7)
    ctx->pc = 0x1b368cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[24]));
label_1b3690:
    // 0x1b3690: 0xf9f90010  sqc2        $vf25, 0x10($t7)
    ctx->pc = 0x1b3690u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[25]));
label_1b3694:
    // 0x1b3694: 0xf9fa0020  sqc2        $vf26, 0x20($t7)
    ctx->pc = 0x1b3694u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[26]));
label_1b3698:
    // 0x1b3698: 0xf9fb0030  sqc2        $vf27, 0x30($t7)
    ctx->pc = 0x1b3698u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[27]));
label_1b369c:
    // 0x1b369c: 0xc06ca68  jal         func_1B29A0
label_1b36a0:
    if (ctx->pc == 0x1B36A0u) {
        ctx->pc = 0x1B36A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B369Cu;
        // 0x1b36a0: 0x24840100  addiu       $a0, $a0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B36A4u;
        goto label_1b36a4;
    }
    ctx->pc = 0x1B369Cu;
    SET_GPR_U32(ctx, 31, 0x1B36A4u);
    ctx->pc = 0x1B36A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B369Cu;
    // 0x1b36a0: 0x24840100  addiu       $a0, $a0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29A0u, 0x1B369Cu, 0x1B36A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B36A4u;
label_1b36a4:
    // 0x1b36a4: 0xc06ca8a  jal         func_1B2A28
label_1b36a8:
    if (ctx->pc == 0x1B36A8u) {
        ctx->pc = 0x1B36A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B36A4u;
        // 0x1b36a8: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B36ACu;
        goto label_1b36ac;
    }
    ctx->pc = 0x1B36A4u;
    SET_GPR_U32(ctx, 31, 0x1B36ACu);
    ctx->pc = 0x1B36A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B36A4u;
    // 0x1b36a8: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A28u, 0x1B36A4u, 0x1B36ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B36ACu;
label_1b36ac:
    // 0x1b36ac: 0xc06caa6  jal         func_1B2A98
label_1b36b0:
    if (ctx->pc == 0x1B36B0u) {
        ctx->pc = 0x1B36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B36ACu;
        // 0x1b36b0: 0x26040180  addiu       $a0, $s0, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B36B4u;
        goto label_1b36b4;
    }
    ctx->pc = 0x1B36ACu;
    SET_GPR_U32(ctx, 31, 0x1B36B4u);
    ctx->pc = 0x1B36B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B36ACu;
    // 0x1b36b0: 0x26040180  addiu       $a0, $s0, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A98u, 0x1B36ACu, 0x1B36B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B36B4u;
label_1b36b4:
    // 0x1b36b4: 0xc06caea  jal         func_1B2BA8
label_1b36b8:
    if (ctx->pc == 0x1B36B8u) {
        ctx->pc = 0x1B36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B36B4u;
        // 0x1b36b8: 0x26040200  addiu       $a0, $s0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B36BCu;
        goto label_1b36bc;
    }
    ctx->pc = 0x1B36B4u;
    SET_GPR_U32(ctx, 31, 0x1B36BCu);
    ctx->pc = 0x1B36B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B36B4u;
    // 0x1b36b8: 0x26040200  addiu       $a0, $s0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2BA8u, 0x1B36B4u, 0x1B36BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B36BCu;
label_1b36bc:
    // 0x1b36bc: 0x8e0403f8  lw          $a0, 0x3F8($s0)
    ctx->pc = 0x1b36bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1016)));
label_1b36c0:
    // 0x1b36c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b36c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b36c4:
    // 0x1b36c4: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x1b36c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1b36c8:
    // 0x1b36c8: 0x40f809  jalr        $v0
label_1b36cc:
    if (ctx->pc == 0x1B36CCu) {
        ctx->pc = 0x1B36D0u;
        goto label_1b36d0;
    }
    ctx->pc = 0x1B36C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B36D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B36C8u, 0x1B36D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B36D0u;
label_1b36d0:
    // 0x1b36d0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1b36d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1b36d4:
    // 0x1b36d4: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1b36d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1b36d8:
    // 0x1b36d8: 0x3e00008  jr          $ra
label_1b36dc:
    if (ctx->pc == 0x1B36DCu) {
        ctx->pc = 0x1B36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B36D8u;
        // 0x1b36dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B36E0u;
        goto label_fallthrough_0x1b36d8;
    }
    ctx->pc = 0x1B36D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B36D8u;
        // 0x1b36dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B36D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b36d8:
    ctx->pc = 0x1B36E0u;
}
