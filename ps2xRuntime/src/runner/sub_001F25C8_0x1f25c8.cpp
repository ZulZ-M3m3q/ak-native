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

// Function: sub_001F25C8
// Address: 0x1f25c8 - 0x1f26c0
void sub_001F25C8_0x1f25c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F25C8_0x1f25c8");
#endif

    switch (ctx->pc) {
        case 0x1f260cu: goto label_1f260c;
        case 0x1f2614u: goto label_1f2614;
        case 0x1f2624u: goto label_1f2624;
        case 0x1f262cu: goto label_1f262c;
        case 0x1f2638u: goto label_1f2638;
        case 0x1f2648u: goto label_1f2648;
        case 0x1f2670u: goto label_1f2670;
        case 0x1f2684u: goto label_1f2684;
        case 0x1f2690u: goto label_1f2690;
        case 0x1f26b0u: goto label_1f26b0;
        default: break;
    }

    ctx->pc = 0x1f25c8u;

    // 0x1f25c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f25c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f25cc: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x1f25ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f25d0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1f25d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1f25d4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1f25d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1f25d8: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1f25d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1f25dc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1f25dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1f25e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f25e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25e4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1f25e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1f25e8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f25e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25ec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f25ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f25f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f25f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f25f4: 0xe7b40038  swc1        $f20, 0x38($sp)
    ctx->pc = 0x1f25f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1f25f8: 0x15e00025  bnez        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F25F8u;
    {
        const bool branch_taken_0x1f25f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F25FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F25F8u;
        // 0x1f25fc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f25f8) {
            ctx->pc = 0x1F2690u;
            goto label_1f2690;
        }
    }
    ctx->pc = 0x1F2600u;
    // 0x1f2600: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1f2600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1f2604: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1F2604u;
    SET_GPR_U32(ctx, 31, 0x1F260Cu);
    ctx->pc = 0x1F2608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2604u;
    // 0x1f2608: 0x24a53f68  addiu       $a1, $a1, 0x3F68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1F2604u, 0x1F260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F260Cu;
label_1f260c:
    // 0x1f260c: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F260Cu;
    SET_GPR_U32(ctx, 31, 0x1F2614u);
    ctx->pc = 0x1F2610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F260Cu;
    // 0x1f2610: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F260Cu, 0x1F2614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2614u;
label_1f2614:
    // 0x1f2614: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1f2614u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1f2618: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f2618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f261c: 0xc080d38  jal         func_2034E0
    ctx->pc = 0x1F261Cu;
    SET_GPR_U32(ctx, 31, 0x1F2624u);
    ctx->pc = 0x1F2620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F261Cu;
    // 0x1f2620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2034E0u, 0x1F261Cu, 0x1F2624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2624u;
label_1f2624:
    // 0x1f2624: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x1F2624u;
    SET_GPR_U32(ctx, 31, 0x1F262Cu);
    ctx->pc = 0x1F2628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2624u;
    // 0x1f2628: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x1F2624u, 0x1F262Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F262Cu;
label_1f262c:
    // 0x1f262c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1f262cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1f2630: 0xc07cbb0  jal         func_1F2EC0
    ctx->pc = 0x1F2630u;
    SET_GPR_U32(ctx, 31, 0x1F2638u);
    ctx->pc = 0x1F2634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2630u;
    // 0x1f2634: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2EC0u, 0x1F2630u, 0x1F2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2638u;
label_1f2638:
    // 0x1f2638: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2638u;
    {
        const bool branch_taken_0x1f2638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F263Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2638u;
        // 0x1f263c: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2638) {
            ctx->pc = 0x1F2654u;
            goto label_1f2654;
        }
    }
    ctx->pc = 0x1F2640u;
    // 0x1f2640: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F2640u;
    SET_GPR_U32(ctx, 31, 0x1F2648u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F2640u, 0x1F2648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2648u;
label_1f2648:
    // 0x1f2648: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x1f2648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1f264c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1f264cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1f2650: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f2650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1f2654:
    // 0x1f2654: 0x51f10016  beql        $t7, $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F2654u;
    {
        const bool branch_taken_0x1f2654 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        if (branch_taken_0x1f2654) {
            ctx->pc = 0x1F2658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2654u;
            // 0x1f2658: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F26B0u;
            goto label_1f26b0;
        }
    }
    ctx->pc = 0x1F265Cu;
    // 0x1f265c: 0x81ef0000  lb          $t7, 0x0($t7)
    ctx->pc = 0x1f265cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f2660: 0x55e00013  bnel        $t7, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F2660u;
    {
        const bool branch_taken_0x1f2660 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2660) {
            ctx->pc = 0x1F2664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2660u;
            // 0x1f2664: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F26B0u;
            goto label_1f26b0;
        }
    }
    ctx->pc = 0x1F2668u;
    // 0x1f2668: 0xc07f5ae  jal         func_1FD6B8
    ctx->pc = 0x1F2668u;
    SET_GPR_U32(ctx, 31, 0x1F2670u);
    ctx->pc = 0x1FD6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6B8u, 0x1F2668u, 0x1F2670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2670u;
label_1f2670:
    // 0x1f2670: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x1f2670u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f2674: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x1f2674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1f2678: 0x51cf000d  beql        $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1F2678u;
    {
        const bool branch_taken_0x1f2678 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f2678) {
            ctx->pc = 0x1F267Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F2678u;
            // 0x1f267c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F26B0u;
            goto label_1f26b0;
        }
    }
    ctx->pc = 0x1F2680u;
    // 0x1f2680: 0xe6540000  swc1        $f20, 0x0($s2)
    ctx->pc = 0x1f2680u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_1f2684:
    // 0x1f2684: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f2684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2688: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1F2688u;
    SET_GPR_U32(ctx, 31, 0x1F2690u);
    ctx->pc = 0x1F268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2688u;
    // 0x1f268c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1F2688u, 0x1F2690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2690u;
label_1f2690:
    // 0x1f2690: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1f2690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f2694: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1f2694u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f2698: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1f2698u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f269c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1f269cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f26a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f26a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f26a4: 0xc7b40038  lwc1        $f20, 0x38($sp)
    ctx->pc = 0x1f26a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f26a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F26A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F26ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F26A8u;
        // 0x1f26ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F26A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F26B0u;
label_1f26b0:
    // 0x1f26b0: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x1f26b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x1f26b4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1F26B4u;
    {
        const bool branch_taken_0x1f26b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F26B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F26B4u;
        // 0x1f26b8: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f26b4) {
            ctx->pc = 0x1F2684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2684;
        }
    }
    ctx->pc = 0x1F26BCu;
    // 0x1f26bc: 0x0  nop
    ctx->pc = 0x1f26bcu;
    // NOP
    ctx->pc = 0x1f26c0u;
}
