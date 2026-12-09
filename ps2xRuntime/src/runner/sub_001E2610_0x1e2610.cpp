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

// Function: sub_001E2610
// Address: 0x1e2610 - 0x1e2738
void sub_001E2610_0x1e2610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2610_0x1e2610");
#endif

    switch (ctx->pc) {
        case 0x1e2648u: goto label_1e2648;
        case 0x1e2668u: goto label_1e2668;
        case 0x1e26a0u: goto label_1e26a0;
        case 0x1e26bcu: goto label_1e26bc;
        case 0x1e2700u: goto label_1e2700;
        case 0x1e270cu: goto label_1e270c;
        default: break;
    }

    ctx->pc = 0x1e2610u;

    // 0x1e2610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e2610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e2614: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e2614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e2618: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e2618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e261c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e261cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e2620: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e2620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2624: 0x8e020828  lw          $v0, 0x828($s0)
    ctx->pc = 0x1e2624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2088)));
    // 0x1e2628: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2628u;
    {
        const bool branch_taken_0x1e2628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2628u;
        // 0x1e262c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2628) {
            ctx->pc = 0x1E2640u;
            goto label_1e2640;
        }
    }
    ctx->pc = 0x1E2630u;
    // 0x1e2630: 0x8e02084c  lw          $v0, 0x84C($s0)
    ctx->pc = 0x1e2630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2124)));
    // 0x1e2634: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x1e2634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1e2638: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E2638u;
    {
        const bool branch_taken_0x1e2638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2638) {
            ctx->pc = 0x1E263Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E2638u;
            // 0x1e263c: 0x8e030848  lw          $v1, 0x848($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2680u;
            goto label_1e2680;
        }
    }
    ctx->pc = 0x1E2640u;
label_1e2640:
    // 0x1e2640: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E2640u;
    SET_GPR_U32(ctx, 31, 0x1E2648u);
    ctx->pc = 0x1E2644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2640u;
    // 0x1e2644: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E2640u, 0x1E2648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2648u;
label_1e2648:
    // 0x1e2648: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e2648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e264c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1e264cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1e2650: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e2650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e2654: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e2654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2658: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e2658u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 3)); // MMIO: 0x10002000
    // 0x1e265c: 0xae000828  sw          $zero, 0x828($s0)
    ctx->pc = 0x1e265cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
    // 0x1e2660: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E2660u;
    SET_GPR_U32(ctx, 31, 0x1E2668u);
    ctx->pc = 0x1E2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2660u;
    // 0x1e2664: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E2660u, 0x1E2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2668u;
label_1e2668:
    // 0x1e2668: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e2668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e266c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e266cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e2670: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1e2670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e2674: 0xae020848  sw          $v0, 0x848($s0)
    ctx->pc = 0x1e2674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
    // 0x1e2678: 0xae03084c  sw          $v1, 0x84C($s0)
    ctx->pc = 0x1e2678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 3));
    // 0x1e267c: 0x8e030848  lw          $v1, 0x848($s0)
    ctx->pc = 0x1e267cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2120)));
label_1e2680:
    // 0x1e2680: 0x111023  negu        $v0, $s1
    ctx->pc = 0x1e2680u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x1e2684: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e2684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2688: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e2688u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e268c: 0x431006  srlv        $v0, $v1, $v0
    ctx->pc = 0x1e268cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1e2690: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e2690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2694: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2694u;
        // 0x1e2698: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E269Cu;
    // 0x1e269c: 0x0  nop
    ctx->pc = 0x1e269cu;
    // NOP
label_1e26a0:
    // 0x1e26a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e26a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e26a4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e26a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e26a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e26a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e26ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e26acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e26b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e26b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e26b4: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E26B4u;
    SET_GPR_U32(ctx, 31, 0x1E26BCu);
    ctx->pc = 0x1E26B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E26B4u;
    // 0x1e26b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E26B4u, 0x1E26BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E26BCu;
label_1e26bc:
    // 0x1e26bc: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x1e26bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x1e26c0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e26c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e26c4: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x1e26c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x1e26c8: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x1e26c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x1e26cc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1e26ccu;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 16)); // MMIO: 0x10002000
    // 0x1e26d0: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x1e26d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x1e26d4: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x1e26d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1e26d8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1e26d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1e26dc: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E26DCu;
    {
        const bool branch_taken_0x1e26dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E26E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26DCu;
        // 0x1e26e0: 0xae30082c  sw          $s0, 0x82C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2092), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e26dc) {
            ctx->pc = 0x1E26F8u;
            goto label_1e26f8;
        }
    }
    ctx->pc = 0x1E26E4u;
    // 0x1e26e4: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x1e26e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x1e26e8: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E26E8u;
    {
        const bool branch_taken_0x1e26e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e26e8) {
            ctx->pc = 0x1E26ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E26E8u;
            // 0x1e26ec: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E2704u;
            goto label_1e2704;
        }
    }
    ctx->pc = 0x1E26F0u;
    // 0x1e26f0: 0x16040003  bne         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E26F0u;
    {
        const bool branch_taken_0x1e26f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x1E26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26F0u;
        // 0x1e26f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e26f0) {
            ctx->pc = 0x1E2700u;
            goto label_1e2700;
        }
    }
    ctx->pc = 0x1E26F8u;
label_1e26f8:
    // 0x1e26f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E26F8u;
    {
        const bool branch_taken_0x1e26f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26F8u;
        // 0x1e26fc: 0xae200828  sw          $zero, 0x828($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e26f8) {
            ctx->pc = 0x1E2704u;
            goto label_1e2704;
        }
    }
    ctx->pc = 0x1E2700u;
label_1e2700:
    // 0x1e2700: 0xae220828  sw          $v0, 0x828($s1)
    ctx->pc = 0x1e2700u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2088), GPR_U32(ctx, 2));
label_1e2704:
    // 0x1e2704: 0xc0788ea  jal         func_1E23A8
    ctx->pc = 0x1E2704u;
    SET_GPR_U32(ctx, 31, 0x1E270Cu);
    ctx->pc = 0x1E2708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2704u;
    // 0x1e2708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E23A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E23A8u, 0x1E2704u, 0x1E270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E270Cu;
label_1e270c:
    // 0x1e270c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e270cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e2710: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e2710u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e2714: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1e2714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e2718: 0xae23084c  sw          $v1, 0x84C($s1)
    ctx->pc = 0x1e2718u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 3));
    // 0x1e271c: 0xae220848  sw          $v0, 0x848($s1)
    ctx->pc = 0x1e271cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
    // 0x1e2720: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e2720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2724: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e2724u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2728: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e2728u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e272c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E272Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E272Cu;
        // 0x1e2730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E272Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2734u;
    // 0x1e2734: 0x0  nop
    ctx->pc = 0x1e2734u;
    // NOP
    ctx->pc = 0x1e2738u;
}
