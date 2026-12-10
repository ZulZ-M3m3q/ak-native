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

// Function: sub_0014A8C0
// Address: 0x14a8c0 - 0x14b150
void sub_0014A8C0_0x14a8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A8C0_0x14a8c0");
#endif

    switch (ctx->pc) {
        case 0x14a8c8u: goto label_14a8c8;
        case 0x14a8f0u: goto label_14a8f0;
        case 0x14a8fcu: goto label_14a8fc;
        case 0x14a910u: goto label_14a910;
        case 0x14a930u: goto label_14a930;
        case 0x14a950u: goto label_14a950;
        case 0x14a954u: goto label_14a954;
        case 0x14a95cu: goto label_14a95c;
        case 0x14a988u: goto label_14a988;
        case 0x14a994u: goto label_14a994;
        case 0x14a99cu: goto label_14a99c;
        case 0x14a9a8u: goto label_14a9a8;
        case 0x14a9b4u: goto label_14a9b4;
        case 0x14a9c0u: goto label_14a9c0;
        case 0x14a9ccu: goto label_14a9cc;
        case 0x14a9e4u: goto label_14a9e4;
        case 0x14a9ecu: goto label_14a9ec;
        case 0x14a9f8u: goto label_14a9f8;
        case 0x14aa04u: goto label_14aa04;
        case 0x14aa1cu: goto label_14aa1c;
        case 0x14aa34u: goto label_14aa34;
        case 0x14aa3cu: goto label_14aa3c;
        case 0x14aa44u: goto label_14aa44;
        case 0x14aa50u: goto label_14aa50;
        case 0x14aa5cu: goto label_14aa5c;
        case 0x14aa74u: goto label_14aa74;
        case 0x14aa84u: goto label_14aa84;
        case 0x14aa8cu: goto label_14aa8c;
        case 0x14aaa4u: goto label_14aaa4;
        case 0x14aab4u: goto label_14aab4;
        case 0x14ab2cu: goto label_14ab2c;
        case 0x14ab38u: goto label_14ab38;
        case 0x14ab44u: goto label_14ab44;
        case 0x14ab58u: goto label_14ab58;
        case 0x14ab60u: goto label_14ab60;
        case 0x14ab6cu: goto label_14ab6c;
        case 0x14ab78u: goto label_14ab78;
        case 0x14ab80u: goto label_14ab80;
        case 0x14ab88u: goto label_14ab88;
        case 0x14ab90u: goto label_14ab90;
        case 0x14abd8u: goto label_14abd8;
        case 0x14ac28u: goto label_14ac28;
        case 0x14ac30u: goto label_14ac30;
        case 0x14ac34u: goto label_14ac34;
        case 0x14ac70u: goto label_14ac70;
        case 0x14ac78u: goto label_14ac78;
        case 0x14ac7cu: goto label_14ac7c;
        case 0x14acc0u: goto label_14acc0;
        case 0x14acecu: goto label_14acec;
        case 0x14acf4u: goto label_14acf4;
        case 0x14acfcu: goto label_14acfc;
        case 0x14ad04u: goto label_14ad04;
        case 0x14ad10u: goto label_14ad10;
        case 0x14ad1cu: goto label_14ad1c;
        case 0x14ad28u: goto label_14ad28;
        case 0x14ad34u: goto label_14ad34;
        case 0x14ad40u: goto label_14ad40;
        case 0x14ad4cu: goto label_14ad4c;
        case 0x14ad58u: goto label_14ad58;
        case 0x14ad64u: goto label_14ad64;
        case 0x14ad70u: goto label_14ad70;
        case 0x14ad7cu: goto label_14ad7c;
        case 0x14ad88u: goto label_14ad88;
        case 0x14ad94u: goto label_14ad94;
        case 0x14add0u: goto label_14add0;
        case 0x14add4u: goto label_14add4;
        case 0x14ae14u: goto label_14ae14;
        case 0x14ae50u: goto label_14ae50;
        case 0x14ae58u: goto label_14ae58;
        case 0x14ae94u: goto label_14ae94;
        case 0x14ae9cu: goto label_14ae9c;
        case 0x14aeecu: goto label_14aeec;
        case 0x14aef4u: goto label_14aef4;
        case 0x14aefcu: goto label_14aefc;
        case 0x14af50u: goto label_14af50;
        case 0x14afecu: goto label_14afec;
        case 0x14b030u: goto label_14b030;
        case 0x14b05cu: goto label_14b05c;
        case 0x14b0a0u: goto label_14b0a0;
        case 0x14b0c8u: goto label_14b0c8;
        case 0x14b110u: goto label_14b110;
        case 0x14b120u: goto label_14b120;
        case 0x14b130u: goto label_14b130;
        case 0x14b140u: goto label_14b140;
        default: break;
    }

    ctx->pc = 0x14a8c0u;

    // 0x14a8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x14A8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A8C0u;
        // 0x14a8c4: 0x8f828ed0  lw          $v0, -0x7130($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938320)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A8C8u;
label_14a8c8:
    // 0x14a8c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14a8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14a8cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14a8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a8d0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x14a8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x14a8d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14a8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14a8d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14a8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14a8dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14a8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14a8e0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14a8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14a8e4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14a8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14a8e8: 0xc05951e  jal         func_165478
    ctx->pc = 0x14A8E8u;
    SET_GPR_U32(ctx, 31, 0x14A8F0u);
    ctx->pc = 0x14A8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A8E8u;
    // 0x14a8ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x14A8E8u, 0x14A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A8F0u;
label_14a8f0:
    // 0x14a8f0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14a8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14a8f4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14A8F4u;
    SET_GPR_U32(ctx, 31, 0x14A8FCu);
    ctx->pc = 0x14A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A8F4u;
    // 0x14a8f8: 0x24840638  addiu       $a0, $a0, 0x638 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14A8F4u, 0x14A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A8FCu;
label_14a8fc:
    // 0x14a8fc: 0x8f8e8ed0  lw          $t6, -0x7130($gp)
    ctx->pc = 0x14a8fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938320)));
    // 0x14a900: 0x15c0000b  bnez        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x14A900u;
    {
        const bool branch_taken_0x14a900 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A900u;
        // 0x14a904: 0x8f858ed8  lw          $a1, -0x7128($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a900) {
            ctx->pc = 0x14A930u;
            goto label_14a930;
        }
    }
    ctx->pc = 0x14A908u;
    // 0x14a908: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14a908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14a90c: 0x24840650  addiu       $a0, $a0, 0x650
    ctx->pc = 0x14a90cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1616));
label_14a910:
    // 0x14a910: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14a910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a914: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14a914u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14a918: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14a918u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14a91c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14a91cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14a920: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14a920u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14a924: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x14a924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14a928: 0x80594e8  j           func_1653A0
    ctx->pc = 0x14A928u;
    ctx->pc = 0x14A92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A928u;
    // 0x14a92c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x14A930u;
label_14a930:
    // 0x14a930: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x14a930u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x14a934: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14a934u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14a938: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x14a938u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a93c: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x14a93cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x14a940: 0x24840660  addiu       $a0, $a0, 0x660
    ctx->pc = 0x14a940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1632));
    // 0x14a944: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x14a944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x14a948: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14A948u;
    SET_GPR_U32(ctx, 31, 0x14A950u);
    ctx->pc = 0x14A94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A948u;
    // 0x14a94c: 0x25f4003c  addiu       $s4, $t7, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14A948u, 0x14A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A950u;
label_14a950:
    // 0x14a950: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14a950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14a954:
    // 0x14a954: 0xc059524  jal         func_165490
    ctx->pc = 0x14A954u;
    SET_GPR_U32(ctx, 31, 0x14A95Cu);
    ctx->pc = 0x14A958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A954u;
    // 0x14a958: 0x138140  sll         $s0, $s3, 5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165490u, 0x14A954u, 0x14A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A95Cu;
label_14a95c:
    // 0x14a95c: 0x2147821  addu        $t7, $s0, $s4
    ctx->pc = 0x14a95cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14a960: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x14a960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14a964: 0x2dee0005  sltiu       $t6, $t7, 0x5
    ctx->pc = 0x14a964u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x14a968: 0x11c0000c  beqz        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x14A968u;
    {
        const bool branch_taken_0x14a968 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A968u;
        // 0x14a96c: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a968) {
            ctx->pc = 0x14A99Cu;
            goto label_14a99c;
        }
    }
    ctx->pc = 0x14A970u;
    // 0x14a970: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x14a970u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x14a974: 0x25ce0810  addiu       $t6, $t6, 0x810
    ctx->pc = 0x14a974u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2064));
    // 0x14a978: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x14a978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x14a97c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14a97cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14a980: 0x1a00008  jr          $t5
    ctx->pc = 0x14A980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14A988u: goto label_14a988;
            case 0x14B110u: goto label_14b110;
            case 0x14B120u: goto label_14b120;
            case 0x14B130u: goto label_14b130;
            case 0x14B140u: goto label_14b140;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A980u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14A988u;
label_14a988:
    // 0x14a988: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14a988u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14a98c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14a98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a990: 0x24840670  addiu       $a0, $a0, 0x670
    ctx->pc = 0x14a990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1648));
label_14a994:
    // 0x14a994: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14A994u;
    SET_GPR_U32(ctx, 31, 0x14A99Cu);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14A994u, 0x14A99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A99Cu;
label_14a99c:
    // 0x14a99c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x14a99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x14a9a0: 0xc059524  jal         func_165490
    ctx->pc = 0x14A9A0u;
    SET_GPR_U32(ctx, 31, 0x14A9A8u);
    ctx->pc = 0x14A9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A9A0u;
    // 0x14a9a4: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165490u, 0x14A9A0u, 0x14A9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A9A8u;
label_14a9a8:
    // 0x14a9a8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14a9a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14a9ac: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14A9ACu;
    SET_GPR_U32(ctx, 31, 0x14A9B4u);
    ctx->pc = 0x14A9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A9ACu;
    // 0x14a9b0: 0xc60c0018  lwc1        $f12, 0x18($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14A9ACu, 0x14A9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A9B4u;
label_14a9b4:
    // 0x14a9b4: 0xc60c001c  lwc1        $f12, 0x1C($s0)
    ctx->pc = 0x14a9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a9b8: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14A9B8u;
    SET_GPR_U32(ctx, 31, 0x14A9C0u);
    ctx->pc = 0x14A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A9B8u;
    // 0x14a9bc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14A9B8u, 0x14A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A9C0u;
label_14a9c0:
    // 0x14a9c0: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x14a9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a9c4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14A9C4u;
    SET_GPR_U32(ctx, 31, 0x14A9CCu);
    ctx->pc = 0x14A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A9C4u;
    // 0x14a9c8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14A9C4u, 0x14A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A9CCu;
label_14a9cc:
    // 0x14a9cc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14a9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14a9d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14a9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a9d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x14a9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a9d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x14a9d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a9dc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14A9DCu;
    SET_GPR_U32(ctx, 31, 0x14A9E4u);
    ctx->pc = 0x14A9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A9DCu;
    // 0x14a9e0: 0x24840680  addiu       $a0, $a0, 0x680 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14A9DCu, 0x14A9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A9E4u;
label_14a9e4:
    // 0x14a9e4: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14A9E4u;
    SET_GPR_U32(ctx, 31, 0x14A9ECu);
    ctx->pc = 0x14A9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A9E4u;
    // 0x14a9e8: 0xc60c000c  lwc1        $f12, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14A9E4u, 0x14A9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A9ECu;
label_14a9ec:
    // 0x14a9ec: 0xc60c0010  lwc1        $f12, 0x10($s0)
    ctx->pc = 0x14a9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a9f0: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14A9F0u;
    SET_GPR_U32(ctx, 31, 0x14A9F8u);
    ctx->pc = 0x14A9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A9F0u;
    // 0x14a9f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14A9F0u, 0x14A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A9F8u;
label_14a9f8:
    // 0x14a9f8: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x14a9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a9fc: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14A9FCu;
    SET_GPR_U32(ctx, 31, 0x14AA04u);
    ctx->pc = 0x14AA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A9FCu;
    // 0x14aa00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14A9FCu, 0x14AA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA04u;
label_14aa04:
    // 0x14aa04: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14aa04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14aa08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x14aa08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa0c: 0x248406a8  addiu       $a0, $a0, 0x6A8
    ctx->pc = 0x14aa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1704));
    // 0x14aa10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14aa10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa14: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14AA14u;
    SET_GPR_U32(ctx, 31, 0x14AA1Cu);
    ctx->pc = 0x14AA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA14u;
    // 0x14aa18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14AA14u, 0x14AA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA1Cu;
label_14aa1c:
    // 0x14aa1c: 0x2e6f0003  sltiu       $t7, $s3, 0x3
    ctx->pc = 0x14aa1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x14aa20: 0x55e0ffcc  bnel        $t7, $zero, . + 4 + (-0x34 << 2)
    ctx->pc = 0x14AA20u;
    {
        const bool branch_taken_0x14aa20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14aa20) {
            ctx->pc = 0x14AA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14AA20u;
            // 0x14aa24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a954;
        }
    }
    ctx->pc = 0x14AA28u;
    // 0x14aa28: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x14aa28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x14aa2c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14AA2Cu;
    SET_GPR_U32(ctx, 31, 0x14AA34u);
    ctx->pc = 0x14AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA2Cu;
    // 0x14aa30: 0x2484aa50  addiu       $a0, $a0, -0x55B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14AA2Cu, 0x14AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA34u;
label_14aa34:
    // 0x14aa34: 0xc059524  jal         func_165490
    ctx->pc = 0x14AA34u;
    SET_GPR_U32(ctx, 31, 0x14AA3Cu);
    ctx->pc = 0x14AA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA34u;
    // 0x14aa38: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165490u, 0x14AA34u, 0x14AA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA3Cu;
label_14aa3c:
    // 0x14aa3c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14AA3Cu;
    SET_GPR_U32(ctx, 31, 0x14AA44u);
    ctx->pc = 0x14AA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA3Cu;
    // 0x14aa40: 0xc68c0068  lwc1        $f12, 0x68($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14AA3Cu, 0x14AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA44u;
label_14aa44:
    // 0x14aa44: 0xc68c006c  lwc1        $f12, 0x6C($s4)
    ctx->pc = 0x14aa44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14aa48: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14AA48u;
    SET_GPR_U32(ctx, 31, 0x14AA50u);
    ctx->pc = 0x14AA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA48u;
    // 0x14aa4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14AA48u, 0x14AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA50u;
label_14aa50:
    // 0x14aa50: 0xc68c0070  lwc1        $f12, 0x70($s4)
    ctx->pc = 0x14aa50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14aa54: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14AA54u;
    SET_GPR_U32(ctx, 31, 0x14AA5Cu);
    ctx->pc = 0x14AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA54u;
    // 0x14aa58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14AA54u, 0x14AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA5Cu;
label_14aa5c:
    // 0x14aa5c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14aa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14aa60: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x14aa60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa64: 0x248406c8  addiu       $a0, $a0, 0x6C8
    ctx->pc = 0x14aa64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1736));
    // 0x14aa68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14aa68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa6c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14AA6Cu;
    SET_GPR_U32(ctx, 31, 0x14AA74u);
    ctx->pc = 0x14AA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA6Cu;
    // 0x14aa70: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14AA6Cu, 0x14AA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA74u;
label_14aa74:
    // 0x14aa74: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x14aa74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14aa78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14aa78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14aa7c: 0xc059508  jal         func_165420
    ctx->pc = 0x14AA7Cu;
    SET_GPR_U32(ctx, 31, 0x14AA84u);
    ctx->pc = 0x14AA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA7Cu;
    // 0x14aa80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x14AA7Cu, 0x14AA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA84u;
label_14aa84:
    // 0x14aa84: 0xc05950e  jal         func_165438
    ctx->pc = 0x14AA84u;
    SET_GPR_U32(ctx, 31, 0x14AA8Cu);
    ctx->pc = 0x14AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA84u;
    // 0x14aa88: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x14AA84u, 0x14AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AA8Cu;
label_14aa8c:
    // 0x14aa8c: 0x8f8da2b0  lw          $t5, -0x5D50($gp)
    ctx->pc = 0x14aa8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943408)));
    // 0x14aa90: 0x1da0003f  bgtz        $t5, . + 4 + (0x3F << 2)
    ctx->pc = 0x14AA90u;
    {
        const bool branch_taken_0x14aa90 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x14AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AA90u;
        // 0x14aa94: 0x29af0016  slti        $t7, $t5, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aa90) {
            ctx->pc = 0x14AB90u;
            goto label_14ab90;
        }
    }
    ctx->pc = 0x14AA98u;
    // 0x14aa98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x14aa98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14aa9c: 0xc05951e  jal         func_165478
    ctx->pc = 0x14AA9Cu;
    SET_GPR_U32(ctx, 31, 0x14AAA4u);
    ctx->pc = 0x14AAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AA9Cu;
    // 0x14aaa0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x14AA9Cu, 0x14AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AAA4u;
label_14aaa4:
    // 0x14aaa4: 0x8f858ed8  lw          $a1, -0x7128($gp)
    ctx->pc = 0x14aaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938328)));
    // 0x14aaa8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14aaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14aaac: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14AAACu;
    SET_GPR_U32(ctx, 31, 0x14AAB4u);
    ctx->pc = 0x14AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AAACu;
    // 0x14aab0: 0x24840660  addiu       $a0, $a0, 0x660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14AAACu, 0x14AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AAB4u;
label_14aab4:
    // 0x14aab4: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x14aab4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x14aab8: 0x25ce7988  addiu       $t6, $t6, 0x7988
    ctx->pc = 0x14aab8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31112));
    // 0x14aabc: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x14aabcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A48u));
    // 0x14aac0: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x14aac0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x14aac4: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x14AAC4u;
    {
        const bool branch_taken_0x14aac4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAC4u;
        // 0x14aac8: 0x8f8da2b0  lw          $t5, -0x5D50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aac4) {
            ctx->pc = 0x14AB38u;
            goto label_14ab38;
        }
    }
    ctx->pc = 0x14AACCu;
    // 0x14aacc: 0x8dcc00c8  lw          $t4, 0xC8($t6)
    ctx->pc = 0x14aaccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x14aad0: 0x318f2000  andi        $t7, $t4, 0x2000
    ctx->pc = 0x14aad0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)8192);
    // 0x14aad4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x14AAD4u;
    {
        const bool branch_taken_0x14aad4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAD4u;
        // 0x14aad8: 0x8f8e8ed8  lw          $t6, -0x7128($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aad4) {
            ctx->pc = 0x14AAF8u;
            goto label_14aaf8;
        }
    }
    ctx->pc = 0x14AADCu;
    // 0x14aadc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x14aadcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14aae0: 0xe7fc2  srl         $t7, $t6, 31
    ctx->pc = 0x14aae0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 31));
    // 0x14aae4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x14aae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x14aae8: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x14aae8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
    // 0x14aaec: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x14aaecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x14aaf0: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x14aaf0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x14aaf4: 0xaf8e8ed8  sw          $t6, -0x7128($gp)
    ctx->pc = 0x14aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938328), GPR_U32(ctx, 14));
label_14aaf8:
    // 0x14aaf8: 0x318f8000  andi        $t7, $t4, 0x8000
    ctx->pc = 0x14aaf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)32768);
    // 0x14aafc: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x14AAFCu;
    {
        const bool branch_taken_0x14aafc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAFCu;
        // 0x14ab00: 0x8f8f8ed8  lw          $t7, -0x7128($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aafc) {
            ctx->pc = 0x14AB18u;
            goto label_14ab18;
        }
    }
    ctx->pc = 0x14AB04u;
    // 0x14ab04: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x14ab04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14ab08: 0xf682a  slt         $t5, $zero, $t7
    ctx->pc = 0x14ab08u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x14ab0c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x14ab0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x14ab10: 0x1ed700b  movn        $t6, $t7, $t5
    ctx->pc = 0x14ab10u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
    // 0x14ab14: 0xaf8e8ed8  sw          $t6, -0x7128($gp)
    ctx->pc = 0x14ab14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938328), GPR_U32(ctx, 14));
label_14ab18:
    // 0x14ab18: 0x318f4000  andi        $t7, $t4, 0x4000
    ctx->pc = 0x14ab18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16384);
    // 0x14ab1c: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x14AB1Cu;
    {
        const bool branch_taken_0x14ab1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB1Cu;
        // 0x14ab20: 0x180702d  daddu       $t6, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab1c) {
            ctx->pc = 0x14AB80u;
            goto label_14ab80;
        }
    }
    ctx->pc = 0x14AB24u;
    // 0x14ab24: 0x8f8da2b0  lw          $t5, -0x5D50($gp)
    ctx->pc = 0x14ab24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943408)));
    // 0x14ab28: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x14ab28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_14ab2c:
    // 0x14ab2c: 0x31cf1000  andi        $t7, $t6, 0x1000
    ctx->pc = 0x14ab2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4096);
    // 0x14ab30: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14AB30u;
    {
        const bool branch_taken_0x14ab30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ab30) {
            ctx->pc = 0x14AB34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14AB30u;
            // 0x14ab34: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AB38u;
            goto label_14ab38;
        }
    }
    ctx->pc = 0x14AB38u;
label_14ab38:
    // 0x14ab38: 0x5a1000f  bgez        $t5, . + 4 + (0xF << 2)
    ctx->pc = 0x14AB38u;
    {
        const bool branch_taken_0x14ab38 = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x14AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB38u;
        // 0x14ab3c: 0x29af0019  slti        $t7, $t5, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)25) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab38) {
            ctx->pc = 0x14AB78u;
            goto label_14ab78;
        }
    }
    ctx->pc = 0x14AB40u;
    // 0x14ab40: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x14ab40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_14ab44:
    // 0x14ab44: 0xaf8da2b0  sw          $t5, -0x5D50($gp)
    ctx->pc = 0x14ab44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943408), GPR_U32(ctx, 13));
    // 0x14ab48: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x14ab48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14ab4c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x14ab4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14ab50: 0xc059508  jal         func_165420
    ctx->pc = 0x14AB50u;
    SET_GPR_U32(ctx, 31, 0x14AB58u);
    ctx->pc = 0x14AB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB50u;
    // 0x14ab54: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x14AB50u, 0x14AB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB58u;
label_14ab58:
    // 0x14ab58: 0xc05950e  jal         func_165438
    ctx->pc = 0x14AB58u;
    SET_GPR_U32(ctx, 31, 0x14AB60u);
    ctx->pc = 0x14AB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB58u;
    // 0x14ab5c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x14AB58u, 0x14AB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB60u;
label_14ab60:
    // 0x14ab60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14ab60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab64: 0xc05951e  jal         func_165478
    ctx->pc = 0x14AB64u;
    SET_GPR_U32(ctx, 31, 0x14AB6Cu);
    ctx->pc = 0x14AB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB64u;
    // 0x14ab68: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x14AB64u, 0x14AB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB6Cu;
label_14ab6c:
    // 0x14ab6c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14ab6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14ab70: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x14AB70u;
    {
        const bool branch_taken_0x14ab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB70u;
        // 0x14ab74: 0x248406f0  addiu       $a0, $a0, 0x6F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab70) {
            ctx->pc = 0x14A910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a910;
        }
    }
    ctx->pc = 0x14AB78u;
label_14ab78:
    // 0x14ab78: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x14AB78u;
    {
        const bool branch_taken_0x14ab78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB78u;
        // 0x14ab7c: 0xf680a  movz        $t5, $zero, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab78) {
            ctx->pc = 0x14AB44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab44;
        }
    }
    ctx->pc = 0x14AB80u;
label_14ab80:
    // 0x14ab80: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x14AB80u;
    {
        const bool branch_taken_0x14ab80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB80u;
        // 0x14ab84: 0x8f8da2b0  lw          $t5, -0x5D50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab80) {
            ctx->pc = 0x14AB2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab2c;
        }
    }
    ctx->pc = 0x14AB88u;
label_14ab88:
    // 0x14ab88: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x14AB88u;
    {
        const bool branch_taken_0x14ab88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB88u;
        // 0x14ab8c: 0x8f8da2b0  lw          $t5, -0x5D50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab88) {
            ctx->pc = 0x14AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab38;
        }
    }
    ctx->pc = 0x14AB90u;
label_14ab90:
    // 0x14ab90: 0x11e00105  beqz        $t7, . + 4 + (0x105 << 2)
    ctx->pc = 0x14AB90u;
    {
        const bool branch_taken_0x14ab90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB90u;
        // 0x14ab94: 0x240e0007  addiu       $t6, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ab90) {
            ctx->pc = 0x14AFA8u;
            goto label_14afa8;
        }
    }
    ctx->pc = 0x14AB98u;
    // 0x14ab98: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x14ab98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x14ab9c: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x14ab9cu;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x14aba0: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x14ABA0u;
    {
        const bool branch_taken_0x14aba0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x14aba0) {
            ctx->pc = 0x14ABA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14ABA0u;
            // 0x14aba4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x14ABA8u;
            goto label_14aba8;
        }
    }
    ctx->pc = 0x14ABA8u;
label_14aba8:
    // 0x14aba8: 0x6010  mfhi        $t4
    ctx->pc = 0x14aba8u;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x14abac: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x14abacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14abb0: 0x5812  mflo        $t3
    ctx->pc = 0x14abb0u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x14abb4: 0x2d8e0007  sltiu       $t6, $t4, 0x7
    ctx->pc = 0x14abb4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x14abb8: 0x11c0ffdf  beqz        $t6, . + 4 + (-0x21 << 2)
    ctx->pc = 0x14ABB8u;
    {
        const bool branch_taken_0x14abb8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ABB8u;
        // 0x14abbc: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14abb8) {
            ctx->pc = 0x14AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab38;
        }
    }
    ctx->pc = 0x14ABC0u;
    // 0x14abc0: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x14abc0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x14abc4: 0x25ce0824  addiu       $t6, $t6, 0x824
    ctx->pc = 0x14abc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2084));
    // 0x14abc8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x14abc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x14abcc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14abccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14abd0: 0x1a00008  jr          $t5
    ctx->pc = 0x14ABD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14ABD8u: goto label_14abd8;
            case 0x14AD94u: goto label_14ad94;
            case 0x14AE14u: goto label_14ae14;
            case 0x14AE58u: goto label_14ae58;
            case 0x14AE9Cu: goto label_14ae9c;
            case 0x14AEFCu: goto label_14aefc;
            case 0x14AF50u: goto label_14af50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14ABD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14ABD8u;
label_14abd8:
    // 0x14abd8: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x14abd8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x14abdc: 0x25ce7988  addiu       $t6, $t6, 0x7988
    ctx->pc = 0x14abdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 31112));
    // 0x14abe0: 0x8dcf00c0  lw          $t7, 0xC0($t6)
    ctx->pc = 0x14abe0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A48u));
    // 0x14abe4: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x14abe4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x14abe8: 0x11e00030  beqz        $t7, . + 4 + (0x30 << 2)
    ctx->pc = 0x14ABE8u;
    {
        const bool branch_taken_0x14abe8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ABE8u;
        // 0x14abec: 0xb8140  sll         $s0, $t3, 5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14abe8) {
            ctx->pc = 0x14ACACu;
            goto label_14acac;
        }
    }
    ctx->pc = 0x14ABF0u;
    // 0x14abf0: 0x8dcf00c8  lw          $t7, 0xC8($t6)
    ctx->pc = 0x14abf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 200)));
    // 0x14abf4: 0x31ef2000  andi        $t7, $t7, 0x2000
    ctx->pc = 0x14abf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8192);
    // 0x14abf8: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x14ABF8u;
    {
        const bool branch_taken_0x14abf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ABF8u;
        // 0x14abfc: 0x2147021  addu        $t6, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14abf8) {
            ctx->pc = 0x14AC34u;
            goto label_14ac34;
        }
    }
    ctx->pc = 0x14AC00u;
    // 0x14ac00: 0x8dce0008  lw          $t6, 0x8($t6)
    ctx->pc = 0x14ac00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x14ac04: 0x2dcf0005  sltiu       $t7, $t6, 0x5
    ctx->pc = 0x14ac04u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x14ac08: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x14AC08u;
    {
        const bool branch_taken_0x14ac08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC08u;
        // 0x14ac0c: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac08) {
            ctx->pc = 0x14AC34u;
            goto label_14ac34;
        }
    }
    ctx->pc = 0x14AC10u;
    // 0x14ac10: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x14ac10u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x14ac14: 0x25ce0840  addiu       $t6, $t6, 0x840
    ctx->pc = 0x14ac14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2112));
    // 0x14ac18: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x14ac18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x14ac1c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14ac1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14ac20: 0x1a00008  jr          $t5
    ctx->pc = 0x14AC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14AC28u: goto label_14ac28;
            case 0x14AD64u: goto label_14ad64;
            case 0x14AD70u: goto label_14ad70;
            case 0x14AD7Cu: goto label_14ad7c;
            case 0x14AD88u: goto label_14ad88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AC20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14AC28u;
label_14ac28:
    // 0x14ac28: 0x2147021  addu        $t6, $s0, $s4
    ctx->pc = 0x14ac28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ac2c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x14ac2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_14ac30:
    // 0x14ac30: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x14ac30u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
label_14ac34:
    // 0x14ac34: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x14ac34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x14ac38: 0x8dcf7a50  lw          $t7, 0x7A50($t6)
    ctx->pc = 0x14ac38u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A50u));
    // 0x14ac3c: 0x31ef8000  andi        $t7, $t7, 0x8000
    ctx->pc = 0x14ac3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x14ac40: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x14AC40u;
    {
        const bool branch_taken_0x14ac40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC40u;
        // 0x14ac44: 0x2147821  addu        $t7, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac40) {
            ctx->pc = 0x14AC7Cu;
            goto label_14ac7c;
        }
    }
    ctx->pc = 0x14AC48u;
    // 0x14ac48: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x14ac48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14ac4c: 0x2dee0005  sltiu       $t6, $t7, 0x5
    ctx->pc = 0x14ac4cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x14ac50: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x14AC50u;
    {
        const bool branch_taken_0x14ac50 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC50u;
        // 0x14ac54: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac50) {
            ctx->pc = 0x14AC7Cu;
            goto label_14ac7c;
        }
    }
    ctx->pc = 0x14AC58u;
    // 0x14ac58: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x14ac58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x14ac5c: 0x25ce0854  addiu       $t6, $t6, 0x854
    ctx->pc = 0x14ac5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2132));
    // 0x14ac60: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x14ac60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x14ac64: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14ac64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14ac68: 0x1a00008  jr          $t5
    ctx->pc = 0x14AC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14AC70u: goto label_14ac70;
            case 0x14AD34u: goto label_14ad34;
            case 0x14AD40u: goto label_14ad40;
            case 0x14AD4Cu: goto label_14ad4c;
            case 0x14AD58u: goto label_14ad58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AC68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14AC70u;
label_14ac70:
    // 0x14ac70: 0x2147021  addu        $t6, $s0, $s4
    ctx->pc = 0x14ac70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ac74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14ac74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14ac78:
    // 0x14ac78: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x14ac78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
label_14ac7c:
    // 0x14ac7c: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x14ac7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x14ac80: 0x8dec7a50  lw          $t4, 0x7A50($t7)
    ctx->pc = 0x14ac80u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x287A50u));
    // 0x14ac84: 0x318e4000  andi        $t6, $t4, 0x4000
    ctx->pc = 0x14ac84u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)16384);
    // 0x14ac88: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AC88u;
    {
        const bool branch_taken_0x14ac88 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC88u;
        // 0x14ac8c: 0x8f8fa2b0  lw          $t7, -0x5D50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac88) {
            ctx->pc = 0x14AC98u;
            goto label_14ac98;
        }
    }
    ctx->pc = 0x14AC90u;
    // 0x14ac90: 0x25ed0001  addiu       $t5, $t7, 0x1
    ctx->pc = 0x14ac90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x14ac94: 0xaf8da2b0  sw          $t5, -0x5D50($gp)
    ctx->pc = 0x14ac94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943408), GPR_U32(ctx, 13));
label_14ac98:
    // 0x14ac98: 0x318f1000  andi        $t7, $t4, 0x1000
    ctx->pc = 0x14ac98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)4096);
    // 0x14ac9c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AC9Cu;
    {
        const bool branch_taken_0x14ac9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AC9Cu;
        // 0x14aca0: 0x8f8fa2b0  lw          $t7, -0x5D50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ac9c) {
            ctx->pc = 0x14ACACu;
            goto label_14acac;
        }
    }
    ctx->pc = 0x14ACA4u;
    // 0x14aca4: 0x25edffff  addiu       $t5, $t7, -0x1
    ctx->pc = 0x14aca4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x14aca8: 0xaf8da2b0  sw          $t5, -0x5D50($gp)
    ctx->pc = 0x14aca8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943408), GPR_U32(ctx, 13));
label_14acac:
    // 0x14acac: 0xb2840  sll         $a1, $t3, 1
    ctx->pc = 0x14acacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x14acb0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x14acb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14acb4: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x14acb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x14acb8: 0xc05951e  jal         func_165478
    ctx->pc = 0x14ACB8u;
    SET_GPR_U32(ctx, 31, 0x14ACC0u);
    ctx->pc = 0x14ACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ACB8u;
    // 0x14acbc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x14ACB8u, 0x14ACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ACC0u;
label_14acc0:
    // 0x14acc0: 0x2147821  addu        $t7, $s0, $s4
    ctx->pc = 0x14acc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14acc4: 0x8de80008  lw          $t0, 0x8($t7)
    ctx->pc = 0x14acc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14acc8: 0x2d0e0005  sltiu       $t6, $t0, 0x5
    ctx->pc = 0x14acc8u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x14accc: 0x11c0ffae  beqz        $t6, . + 4 + (-0x52 << 2)
    ctx->pc = 0x14ACCCu;
    {
        const bool branch_taken_0x14accc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14ACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ACCCu;
        // 0x14acd0: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14accc) {
            ctx->pc = 0x14AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab88;
        }
    }
    ctx->pc = 0x14ACD4u;
    // 0x14acd4: 0x87880  sll         $t7, $t0, 2
    ctx->pc = 0x14acd4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x14acd8: 0x25ce0868  addiu       $t6, $t6, 0x868
    ctx->pc = 0x14acd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2152));
    // 0x14acdc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x14acdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x14ace0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14ace0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14ace4: 0x1a00008  jr          $t5
    ctx->pc = 0x14ACE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14ACECu: goto label_14acec;
            case 0x14AD04u: goto label_14ad04;
            case 0x14AD10u: goto label_14ad10;
            case 0x14AD1Cu: goto label_14ad1c;
            case 0x14AD28u: goto label_14ad28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14ACE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14ACECu;
label_14acec:
    // 0x14acec: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14acecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14acf0: 0x24840710  addiu       $a0, $a0, 0x710
    ctx->pc = 0x14acf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1808));
label_14acf4:
    // 0x14acf4: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x14ACF4u;
    SET_GPR_U32(ctx, 31, 0x14ACFCu);
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x14ACF4u, 0x14ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ACFCu;
label_14acfc:
    // 0x14acfc: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x14ACFCu;
    {
        const bool branch_taken_0x14acfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ACFCu;
        // 0x14ad00: 0x8f8da2b0  lw          $t5, -0x5D50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14acfc) {
            ctx->pc = 0x14AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab38;
        }
    }
    ctx->pc = 0x14AD04u;
label_14ad04:
    // 0x14ad04: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14ad04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14ad08: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x14AD08u;
    {
        const bool branch_taken_0x14ad08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD08u;
        // 0x14ad0c: 0x24840728  addiu       $a0, $a0, 0x728 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad08) {
            ctx->pc = 0x14ACF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14acf4;
        }
    }
    ctx->pc = 0x14AD10u;
label_14ad10:
    // 0x14ad10: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14ad10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14ad14: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x14AD14u;
    {
        const bool branch_taken_0x14ad14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD14u;
        // 0x14ad18: 0x24840740  addiu       $a0, $a0, 0x740 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad14) {
            ctx->pc = 0x14ACF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14acf4;
        }
    }
    ctx->pc = 0x14AD1Cu;
label_14ad1c:
    // 0x14ad1c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14ad1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14ad20: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x14AD20u;
    {
        const bool branch_taken_0x14ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD20u;
        // 0x14ad24: 0x24840758  addiu       $a0, $a0, 0x758 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad20) {
            ctx->pc = 0x14ACF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14acf4;
        }
    }
    ctx->pc = 0x14AD28u;
label_14ad28:
    // 0x14ad28: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14ad28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14ad2c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x14AD2Cu;
    {
        const bool branch_taken_0x14ad2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD2Cu;
        // 0x14ad30: 0x24840770  addiu       $a0, $a0, 0x770 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad2c) {
            ctx->pc = 0x14ACF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14acf4;
        }
    }
    ctx->pc = 0x14AD34u;
label_14ad34:
    // 0x14ad34: 0x2147021  addu        $t6, $s0, $s4
    ctx->pc = 0x14ad34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ad38: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x14AD38u;
    {
        const bool branch_taken_0x14ad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD38u;
        // 0x14ad3c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad38) {
            ctx->pc = 0x14AC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac78;
        }
    }
    ctx->pc = 0x14AD40u;
label_14ad40:
    // 0x14ad40: 0x2147021  addu        $t6, $s0, $s4
    ctx->pc = 0x14ad40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ad44: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x14AD44u;
    {
        const bool branch_taken_0x14ad44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD44u;
        // 0x14ad48: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad44) {
            ctx->pc = 0x14AC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac78;
        }
    }
    ctx->pc = 0x14AD4Cu;
label_14ad4c:
    // 0x14ad4c: 0x2147021  addu        $t6, $s0, $s4
    ctx->pc = 0x14ad4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ad50: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x14AD50u;
    {
        const bool branch_taken_0x14ad50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD50u;
        // 0x14ad54: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad50) {
            ctx->pc = 0x14AC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac78;
        }
    }
    ctx->pc = 0x14AD58u;
label_14ad58:
    // 0x14ad58: 0x2147821  addu        $t7, $s0, $s4
    ctx->pc = 0x14ad58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ad5c: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x14AD5Cu;
    {
        const bool branch_taken_0x14ad5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD5Cu;
        // 0x14ad60: 0xade00008  sw          $zero, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad5c) {
            ctx->pc = 0x14AC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac7c;
        }
    }
    ctx->pc = 0x14AD64u;
label_14ad64:
    // 0x14ad64: 0x2147821  addu        $t7, $s0, $s4
    ctx->pc = 0x14ad64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ad68: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x14AD68u;
    {
        const bool branch_taken_0x14ad68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD68u;
        // 0x14ad6c: 0xade00008  sw          $zero, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad68) {
            ctx->pc = 0x14AC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac34;
        }
    }
    ctx->pc = 0x14AD70u;
label_14ad70:
    // 0x14ad70: 0x2147021  addu        $t6, $s0, $s4
    ctx->pc = 0x14ad70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ad74: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x14AD74u;
    {
        const bool branch_taken_0x14ad74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD74u;
        // 0x14ad78: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad74) {
            ctx->pc = 0x14AC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac30;
        }
    }
    ctx->pc = 0x14AD7Cu;
label_14ad7c:
    // 0x14ad7c: 0x2147021  addu        $t6, $s0, $s4
    ctx->pc = 0x14ad7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ad80: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x14AD80u;
    {
        const bool branch_taken_0x14ad80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD80u;
        // 0x14ad84: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad80) {
            ctx->pc = 0x14AC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac30;
        }
    }
    ctx->pc = 0x14AD88u;
label_14ad88:
    // 0x14ad88: 0x2147021  addu        $t6, $s0, $s4
    ctx->pc = 0x14ad88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x14ad8c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x14AD8Cu;
    {
        const bool branch_taken_0x14ad8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AD8Cu;
        // 0x14ad90: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ad8c) {
            ctx->pc = 0x14AC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ac30;
        }
    }
    ctx->pc = 0x14AD94u;
label_14ad94:
    // 0x14ad94: 0xb8140  sll         $s0, $t3, 5
    ctx->pc = 0x14ad94u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x14ad98: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x14ad98u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x14ad9c: 0xb3040  sll         $a2, $t3, 1
    ctx->pc = 0x14ad9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x14ada0: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x14ada0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x14ada4: 0x258caa68  addiu       $t4, $t4, -0x5598
    ctx->pc = 0x14ada4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294945384));
    // 0x14ada8: 0xcb3021  addu        $a2, $a2, $t3
    ctx->pc = 0x14ada8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x14adac: 0xc58c0000  lwc1        $f12, 0x0($t4)
    ctx->pc = 0x14adacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14adb0: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x14adb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x14adb4: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x14adb4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x14adb8: 0x24c60005  addiu       $a2, $a2, 0x5
    ctx->pc = 0x14adb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x14adbc: 0x24e7aa58  addiu       $a3, $a3, -0x55A8
    ctx->pc = 0x14adbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945368));
    // 0x14adc0: 0x2784a2b0  addiu       $a0, $gp, -0x5D50
    ctx->pc = 0x14adc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943408));
    // 0x14adc4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x14adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x14adc8: 0xc05a108  jal         func_168420
    ctx->pc = 0x14ADC8u;
    SET_GPR_U32(ctx, 31, 0x14ADD0u);
    ctx->pc = 0x14ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14ADC8u;
    // 0x14adcc: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168420u, 0x14ADC8u, 0x14ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14ADD0u;
label_14add0:
    // 0x14add0: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x14add0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_14add4:
    // 0x14add4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x14add4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14add8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x14add8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14addc: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x14ADDCu;
    {
        const bool branch_taken_0x14addc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x14ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14ADDCu;
        // 0x14ade0: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14addc) {
            ctx->pc = 0x14AE0Cu;
            goto label_14ae0c;
        }
    }
    ctx->pc = 0x14ADE4u;
    // 0x14ade4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14ade4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14ade8: 0x25efaa6c  addiu       $t7, $t7, -0x5594
    ctx->pc = 0x14ade8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945388));
    // 0x14adec: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14adecu;
    { uint32_t bits = FAST_READ32(0x37AA6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14adf0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x14adf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14adf4: 0x4502ff64  bc1fl       . + 4 + (-0x9C << 2)
    ctx->pc = 0x14ADF4u;
    {
        const bool branch_taken_0x14adf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14adf4) {
            ctx->pc = 0x14ADF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14ADF4u;
            // 0x14adf8: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab88;
        }
    }
    ctx->pc = 0x14ADFCu;
    // 0x14adfc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x14adfcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14ae00: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x14AE00u;
    {
        const bool branch_taken_0x14ae00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE00u;
        // 0x14ae04: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ae00) {
            ctx->pc = 0x14AE0Cu;
            goto label_14ae0c;
        }
    }
    ctx->pc = 0x14AE08u;
    // 0x14ae08: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x14ae08u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_14ae0c:
    // 0x14ae0c: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x14AE0Cu;
    {
        const bool branch_taken_0x14ae0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE0Cu;
        // 0x14ae10: 0xe6210000  swc1        $f1, 0x0($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ae0c) {
            ctx->pc = 0x14AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab88;
        }
    }
    ctx->pc = 0x14AE14u;
label_14ae14:
    // 0x14ae14: 0xb8140  sll         $s0, $t3, 5
    ctx->pc = 0x14ae14u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x14ae18: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x14ae18u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x14ae1c: 0xb3040  sll         $a2, $t3, 1
    ctx->pc = 0x14ae1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x14ae20: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x14ae20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x14ae24: 0x258caa68  addiu       $t4, $t4, -0x5598
    ctx->pc = 0x14ae24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294945384));
    // 0x14ae28: 0xcb3021  addu        $a2, $a2, $t3
    ctx->pc = 0x14ae28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x14ae2c: 0xc58c0000  lwc1        $f12, 0x0($t4)
    ctx->pc = 0x14ae2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14ae30: 0x2611001c  addiu       $s1, $s0, 0x1C
    ctx->pc = 0x14ae30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x14ae34: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x14ae34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x14ae38: 0x24c60005  addiu       $a2, $a2, 0x5
    ctx->pc = 0x14ae38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x14ae3c: 0x24e7aa58  addiu       $a3, $a3, -0x55A8
    ctx->pc = 0x14ae3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945368));
    // 0x14ae40: 0x2784a2b0  addiu       $a0, $gp, -0x5D50
    ctx->pc = 0x14ae40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943408));
    // 0x14ae44: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x14ae44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x14ae48: 0xc05a108  jal         func_168420
    ctx->pc = 0x14AE48u;
    SET_GPR_U32(ctx, 31, 0x14AE50u);
    ctx->pc = 0x14AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE48u;
    // 0x14ae4c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168420u, 0x14AE48u, 0x14AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE50u;
label_14ae50:
    // 0x14ae50: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x14AE50u;
    {
        const bool branch_taken_0x14ae50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE50u;
        // 0x14ae54: 0xc600001c  lwc1        $f0, 0x1C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ae50) {
            ctx->pc = 0x14ADD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14add4;
        }
    }
    ctx->pc = 0x14AE58u;
label_14ae58:
    // 0x14ae58: 0xb8140  sll         $s0, $t3, 5
    ctx->pc = 0x14ae58u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x14ae5c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x14ae5cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x14ae60: 0xb3040  sll         $a2, $t3, 1
    ctx->pc = 0x14ae60u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x14ae64: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x14ae64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x14ae68: 0x258caa68  addiu       $t4, $t4, -0x5598
    ctx->pc = 0x14ae68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294945384));
    // 0x14ae6c: 0xcb3021  addu        $a2, $a2, $t3
    ctx->pc = 0x14ae6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x14ae70: 0xc58c0000  lwc1        $f12, 0x0($t4)
    ctx->pc = 0x14ae70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14ae74: 0x26110020  addiu       $s1, $s0, 0x20
    ctx->pc = 0x14ae74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x14ae78: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x14ae78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x14ae7c: 0x24c60005  addiu       $a2, $a2, 0x5
    ctx->pc = 0x14ae7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x14ae80: 0x24e7aa58  addiu       $a3, $a3, -0x55A8
    ctx->pc = 0x14ae80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945368));
    // 0x14ae84: 0x2784a2b0  addiu       $a0, $gp, -0x5D50
    ctx->pc = 0x14ae84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943408));
    // 0x14ae88: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x14ae88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x14ae8c: 0xc05a108  jal         func_168420
    ctx->pc = 0x14AE8Cu;
    SET_GPR_U32(ctx, 31, 0x14AE94u);
    ctx->pc = 0x14AE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE8Cu;
    // 0x14ae90: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168420u, 0x14AE8Cu, 0x14AE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE94u;
label_14ae94:
    // 0x14ae94: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x14AE94u;
    {
        const bool branch_taken_0x14ae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE94u;
        // 0x14ae98: 0xc6000020  lwc1        $f0, 0x20($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ae94) {
            ctx->pc = 0x14ADD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14add4;
        }
    }
    ctx->pc = 0x14AE9Cu;
label_14ae9c:
    // 0x14ae9c: 0xb6940  sll         $t5, $t3, 5
    ctx->pc = 0x14ae9cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x14aea0: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x14aea0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x14aea4: 0x28d6821  addu        $t5, $s4, $t5
    ctx->pc = 0x14aea4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 13)));
    // 0x14aea8: 0xb7040  sll         $t6, $t3, 1
    ctx->pc = 0x14aea8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x14aeac: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x14aeacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x14aeb0: 0x258caa6c  addiu       $t4, $t4, -0x5594
    ctx->pc = 0x14aeb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294945388));
    // 0x14aeb4: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x14aeb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x14aeb8: 0xc58c0000  lwc1        $f12, 0x0($t4)
    ctx->pc = 0x14aeb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14aebc: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x14aebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x14aec0: 0x25c60006  addiu       $a2, $t6, 0x6
    ctx->pc = 0x14aec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 6));
    // 0x14aec4: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x14aec4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x14aec8: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x14AEC8u;
    {
        const bool branch_taken_0x14aec8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AEC8u;
        // 0x14aecc: 0x25a8000c  addiu       $t0, $t5, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aec8) {
            ctx->pc = 0x14AEDCu;
            goto label_14aedc;
        }
    }
    ctx->pc = 0x14AED0u;
    // 0x14aed0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14aed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14aed4: 0x25efaa68  addiu       $t7, $t7, -0x5598
    ctx->pc = 0x14aed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945384));
    // 0x14aed8: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x14aed8u;
    { uint32_t bits = FAST_READ32(0x37AA68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_14aedc:
    // 0x14aedc: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x14aedcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x14aee0: 0x2784a2b0  addiu       $a0, $gp, -0x5D50
    ctx->pc = 0x14aee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943408));
    // 0x14aee4: 0x24e7aa60  addiu       $a3, $a3, -0x55A0
    ctx->pc = 0x14aee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945376));
    // 0x14aee8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x14aee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_14aeec:
    // 0x14aeec: 0xc05a108  jal         func_168420
    ctx->pc = 0x14AEECu;
    SET_GPR_U32(ctx, 31, 0x14AEF4u);
    ctx->pc = 0x168420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168420u, 0x14AEECu, 0x14AEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AEF4u;
label_14aef4:
    // 0x14aef4: 0x1000ff10  b           . + 4 + (-0xF0 << 2)
    ctx->pc = 0x14AEF4u;
    {
        const bool branch_taken_0x14aef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AEF4u;
        // 0x14aef8: 0x8f8da2b0  lw          $t5, -0x5D50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aef4) {
            ctx->pc = 0x14AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab38;
        }
    }
    ctx->pc = 0x14AEFCu;
label_14aefc:
    // 0x14aefc: 0xb6940  sll         $t5, $t3, 5
    ctx->pc = 0x14aefcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x14af00: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x14af00u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x14af04: 0x28d6821  addu        $t5, $s4, $t5
    ctx->pc = 0x14af04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 13)));
    // 0x14af08: 0xb7040  sll         $t6, $t3, 1
    ctx->pc = 0x14af08u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x14af0c: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x14af0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x14af10: 0x258caa6c  addiu       $t4, $t4, -0x5594
    ctx->pc = 0x14af10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294945388));
    // 0x14af14: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x14af14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x14af18: 0xc58c0000  lwc1        $f12, 0x0($t4)
    ctx->pc = 0x14af18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14af1c: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x14af1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x14af20: 0x25c60006  addiu       $a2, $t6, 0x6
    ctx->pc = 0x14af20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 6));
    // 0x14af24: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x14af24u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x14af28: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x14AF28u;
    {
        const bool branch_taken_0x14af28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF28u;
        // 0x14af2c: 0x25a80010  addiu       $t0, $t5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af28) {
            ctx->pc = 0x14AF3Cu;
            goto label_14af3c;
        }
    }
    ctx->pc = 0x14AF30u;
    // 0x14af30: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14af30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14af34: 0x25efaa68  addiu       $t7, $t7, -0x5598
    ctx->pc = 0x14af34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945384));
    // 0x14af38: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x14af38u;
    { uint32_t bits = FAST_READ32(0x37AA68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_14af3c:
    // 0x14af3c: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x14af3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x14af40: 0x2784a2b0  addiu       $a0, $gp, -0x5D50
    ctx->pc = 0x14af40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943408));
    // 0x14af44: 0x24e7aa60  addiu       $a3, $a3, -0x55A0
    ctx->pc = 0x14af44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945376));
    // 0x14af48: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x14AF48u;
    {
        const bool branch_taken_0x14af48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF48u;
        // 0x14af4c: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af48) {
            ctx->pc = 0x14AEECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14aeec;
        }
    }
    ctx->pc = 0x14AF50u;
label_14af50:
    // 0x14af50: 0xb6940  sll         $t5, $t3, 5
    ctx->pc = 0x14af50u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x14af54: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x14af54u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x14af58: 0x28d6821  addu        $t5, $s4, $t5
    ctx->pc = 0x14af58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 13)));
    // 0x14af5c: 0xb7040  sll         $t6, $t3, 1
    ctx->pc = 0x14af5cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x14af60: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x14af60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x14af64: 0x258caa6c  addiu       $t4, $t4, -0x5594
    ctx->pc = 0x14af64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294945388));
    // 0x14af68: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x14af68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x14af6c: 0xc58c0000  lwc1        $f12, 0x0($t4)
    ctx->pc = 0x14af6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14af70: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x14af70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x14af74: 0x25c60006  addiu       $a2, $t6, 0x6
    ctx->pc = 0x14af74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 6));
    // 0x14af78: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x14af78u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x14af7c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x14AF7Cu;
    {
        const bool branch_taken_0x14af7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF7Cu;
        // 0x14af80: 0x25a80014  addiu       $t0, $t5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af7c) {
            ctx->pc = 0x14AF90u;
            goto label_14af90;
        }
    }
    ctx->pc = 0x14AF84u;
    // 0x14af84: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14af84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14af88: 0x25efaa68  addiu       $t7, $t7, -0x5598
    ctx->pc = 0x14af88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945384));
    // 0x14af8c: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x14af8cu;
    { uint32_t bits = FAST_READ32(0x37AA68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_14af90:
    // 0x14af90: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x14af90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x14af94: 0x2784a2b0  addiu       $a0, $gp, -0x5D50
    ctx->pc = 0x14af94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943408));
    // 0x14af98: 0x24e7aa60  addiu       $a3, $a3, -0x55A0
    ctx->pc = 0x14af98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945376));
    // 0x14af9c: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x14AF9Cu;
    {
        const bool branch_taken_0x14af9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF9Cu;
        // 0x14afa0: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af9c) {
            ctx->pc = 0x14AEECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14aeec;
        }
    }
    ctx->pc = 0x14AFA4u;
    // 0x14afa4: 0x0  nop
    ctx->pc = 0x14afa4u;
    // NOP
label_14afa8:
    // 0x14afa8: 0x25aeffea  addiu       $t6, $t5, -0x16
    ctx->pc = 0x14afa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967274));
    // 0x14afac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14afacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14afb0: 0x11cf003b  beq         $t6, $t7, . + 4 + (0x3B << 2)
    ctx->pc = 0x14AFB0u;
    {
        const bool branch_taken_0x14afb0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x14AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AFB0u;
        // 0x14afb4: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14afb0) {
            ctx->pc = 0x14B0A0u;
            goto label_14b0a0;
        }
    }
    ctx->pc = 0x14AFB8u;
    // 0x14afb8: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x14AFB8u;
    {
        const bool branch_taken_0x14afb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AFB8u;
        // 0x14afbc: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14afb8) {
            ctx->pc = 0x14B030u;
            goto label_14b030;
        }
    }
    ctx->pc = 0x14AFC0u;
    // 0x14afc0: 0x15c0fedd  bnez        $t6, . + 4 + (-0x123 << 2)
    ctx->pc = 0x14AFC0u;
    {
        const bool branch_taken_0x14afc0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AFC0u;
        // 0x14afc4: 0x3c0c0038  lui         $t4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14afc0) {
            ctx->pc = 0x14AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab38;
        }
    }
    ctx->pc = 0x14AFC8u;
    // 0x14afc8: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x14afc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x14afcc: 0x258caa68  addiu       $t4, $t4, -0x5598
    ctx->pc = 0x14afccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294945384));
    // 0x14afd0: 0x26880068  addiu       $t0, $s4, 0x68
    ctx->pc = 0x14afd0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 104));
    // 0x14afd4: 0xc58c0000  lwc1        $f12, 0x0($t4)
    ctx->pc = 0x14afd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14afd8: 0x24e7aa58  addiu       $a3, $a3, -0x55A8
    ctx->pc = 0x14afd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945368));
    // 0x14afdc: 0x2784a2b0  addiu       $a0, $gp, -0x5D50
    ctx->pc = 0x14afdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943408));
    // 0x14afe0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x14afe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x14afe4: 0xc05a108  jal         func_168420
    ctx->pc = 0x14AFE4u;
    SET_GPR_U32(ctx, 31, 0x14AFECu);
    ctx->pc = 0x14AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AFE4u;
    // 0x14afe8: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168420u, 0x14AFE4u, 0x14AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AFECu;
label_14afec:
    // 0x14afec: 0xc6800068  lwc1        $f0, 0x68($s4)
    ctx->pc = 0x14afecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14aff0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x14aff0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14aff4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x14aff4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14aff8: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x14AFF8u;
    {
        const bool branch_taken_0x14aff8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x14AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AFF8u;
        // 0x14affc: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aff8) {
            ctx->pc = 0x14B028u;
            goto label_14b028;
        }
    }
    ctx->pc = 0x14B000u;
    // 0x14b000: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b000u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b004: 0x25efaa6c  addiu       $t7, $t7, -0x5594
    ctx->pc = 0x14b004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945388));
    // 0x14b008: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14b008u;
    { uint32_t bits = FAST_READ32(0x37AA6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b00c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x14b00cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b010: 0x4502fedd  bc1fl       . + 4 + (-0x123 << 2)
    ctx->pc = 0x14B010u;
    {
        const bool branch_taken_0x14b010 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b010) {
            ctx->pc = 0x14B014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B010u;
            // 0x14b014: 0xe6810068  swc1        $f1, 0x68($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 104), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab88;
        }
    }
    ctx->pc = 0x14B018u;
    // 0x14b018: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x14b018u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b01c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x14B01Cu;
    {
        const bool branch_taken_0x14b01c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B01Cu;
        // 0x14b020: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b01c) {
            ctx->pc = 0x14B028u;
            goto label_14b028;
        }
    }
    ctx->pc = 0x14B024u;
    // 0x14b024: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x14b024u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_14b028:
    // 0x14b028: 0x1000fed7  b           . + 4 + (-0x129 << 2)
    ctx->pc = 0x14B028u;
    {
        const bool branch_taken_0x14b028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B028u;
        // 0x14b02c: 0xe6810068  swc1        $f1, 0x68($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b028) {
            ctx->pc = 0x14AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab88;
        }
    }
    ctx->pc = 0x14B030u;
label_14b030:
    // 0x14b030: 0x15cffec1  bne         $t6, $t7, . + 4 + (-0x13F << 2)
    ctx->pc = 0x14B030u;
    {
        const bool branch_taken_0x14b030 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x14B034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B030u;
        // 0x14b034: 0x3c0c0038  lui         $t4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b030) {
            ctx->pc = 0x14AB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab38;
        }
    }
    ctx->pc = 0x14B038u;
    // 0x14b038: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x14b038u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x14b03c: 0x258caa68  addiu       $t4, $t4, -0x5598
    ctx->pc = 0x14b03cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294945384));
    // 0x14b040: 0x26880070  addiu       $t0, $s4, 0x70
    ctx->pc = 0x14b040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
    // 0x14b044: 0xc58c0000  lwc1        $f12, 0x0($t4)
    ctx->pc = 0x14b044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b048: 0x24e7aa58  addiu       $a3, $a3, -0x55A8
    ctx->pc = 0x14b048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945368));
    // 0x14b04c: 0x2784a2b0  addiu       $a0, $gp, -0x5D50
    ctx->pc = 0x14b04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943408));
    // 0x14b050: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x14b050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x14b054: 0xc05a108  jal         func_168420
    ctx->pc = 0x14B054u;
    SET_GPR_U32(ctx, 31, 0x14B05Cu);
    ctx->pc = 0x14B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B054u;
    // 0x14b058: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168420u, 0x14B054u, 0x14B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B05Cu;
label_14b05c:
    // 0x14b05c: 0xc6800070  lwc1        $f0, 0x70($s4)
    ctx->pc = 0x14b05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b060: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x14b060u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14b064: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x14b064u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b068: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x14B068u;
    {
        const bool branch_taken_0x14b068 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x14B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B068u;
        // 0x14b06c: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b068) {
            ctx->pc = 0x14B098u;
            goto label_14b098;
        }
    }
    ctx->pc = 0x14B070u;
    // 0x14b070: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b070u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b074: 0x25efaa6c  addiu       $t7, $t7, -0x5594
    ctx->pc = 0x14b074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945388));
    // 0x14b078: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14b078u;
    { uint32_t bits = FAST_READ32(0x37AA6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b07c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x14b07cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b080: 0x4502fec1  bc1fl       . + 4 + (-0x13F << 2)
    ctx->pc = 0x14B080u;
    {
        const bool branch_taken_0x14b080 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b080) {
            ctx->pc = 0x14B084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B080u;
            // 0x14b084: 0xe6810070  swc1        $f1, 0x70($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 112), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab88;
        }
    }
    ctx->pc = 0x14B088u;
    // 0x14b088: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x14b088u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b08c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x14B08Cu;
    {
        const bool branch_taken_0x14b08c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B08Cu;
        // 0x14b090: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b08c) {
            ctx->pc = 0x14B098u;
            goto label_14b098;
        }
    }
    ctx->pc = 0x14B094u;
    // 0x14b094: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x14b094u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_14b098:
    // 0x14b098: 0x1000febb  b           . + 4 + (-0x145 << 2)
    ctx->pc = 0x14B098u;
    {
        const bool branch_taken_0x14b098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B098u;
        // 0x14b09c: 0xe6810070  swc1        $f1, 0x70($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b098) {
            ctx->pc = 0x14AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab88;
        }
    }
    ctx->pc = 0x14B0A0u;
label_14b0a0:
    // 0x14b0a0: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x14b0a0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x14b0a4: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x14b0a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x14b0a8: 0x258caa68  addiu       $t4, $t4, -0x5598
    ctx->pc = 0x14b0a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294945384));
    // 0x14b0ac: 0x2688006c  addiu       $t0, $s4, 0x6C
    ctx->pc = 0x14b0acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 108));
    // 0x14b0b0: 0xc58c0000  lwc1        $f12, 0x0($t4)
    ctx->pc = 0x14b0b0u;
    { uint32_t bits = FAST_READ32(0x37AA68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14b0b4: 0x24e7aa58  addiu       $a3, $a3, -0x55A8
    ctx->pc = 0x14b0b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945368));
    // 0x14b0b8: 0x2784a2b0  addiu       $a0, $gp, -0x5D50
    ctx->pc = 0x14b0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943408));
    // 0x14b0bc: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x14b0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x14b0c0: 0xc05a108  jal         func_168420
    ctx->pc = 0x14B0C0u;
    SET_GPR_U32(ctx, 31, 0x14B0C8u);
    ctx->pc = 0x14B0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0C0u;
    // 0x14b0c4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168420u, 0x14B0C0u, 0x14B0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0C8u;
label_14b0c8:
    // 0x14b0c8: 0xc680006c  lwc1        $f0, 0x6C($s4)
    ctx->pc = 0x14b0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b0cc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x14b0ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14b0d0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x14b0d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b0d4: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x14B0D4u;
    {
        const bool branch_taken_0x14b0d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x14B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B0D4u;
        // 0x14b0d8: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b0d4) {
            ctx->pc = 0x14B104u;
            goto label_14b104;
        }
    }
    ctx->pc = 0x14B0DCu;
    // 0x14b0dc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14b0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14b0e0: 0x25efaa6c  addiu       $t7, $t7, -0x5594
    ctx->pc = 0x14b0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945388));
    // 0x14b0e4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x14b0e4u;
    { uint32_t bits = FAST_READ32(0x37AA6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14b0e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x14b0e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b0ec: 0x4502fea6  bc1fl       . + 4 + (-0x15A << 2)
    ctx->pc = 0x14B0ECu;
    {
        const bool branch_taken_0x14b0ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x14b0ec) {
            ctx->pc = 0x14B0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B0ECu;
            // 0x14b0f0: 0xe681006c  swc1        $f1, 0x6C($s4) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 108), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab88;
        }
    }
    ctx->pc = 0x14B0F4u;
    // 0x14b0f4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x14b0f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14b0f8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x14B0F8u;
    {
        const bool branch_taken_0x14b0f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x14B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B0F8u;
        // 0x14b0fc: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b0f8) {
            ctx->pc = 0x14B104u;
            goto label_14b104;
        }
    }
    ctx->pc = 0x14B100u;
    // 0x14b100: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x14b100u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_14b104:
    // 0x14b104: 0x1000fea0  b           . + 4 + (-0x160 << 2)
    ctx->pc = 0x14B104u;
    {
        const bool branch_taken_0x14b104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B104u;
        // 0x14b108: 0xe681006c  swc1        $f1, 0x6C($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b104) {
            ctx->pc = 0x14AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab88;
        }
    }
    ctx->pc = 0x14B10Cu;
    // 0x14b10c: 0x0  nop
    ctx->pc = 0x14b10cu;
    // NOP
label_14b110:
    // 0x14b110: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14b110u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14b114: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14b114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b118: 0x1000fe1e  b           . + 4 + (-0x1E2 << 2)
    ctx->pc = 0x14B118u;
    {
        const bool branch_taken_0x14b118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B118u;
        // 0x14b11c: 0x24840788  addiu       $a0, $a0, 0x788 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b118) {
            ctx->pc = 0x14A994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a994;
        }
    }
    ctx->pc = 0x14B120u;
label_14b120:
    // 0x14b120: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14b120u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14b124: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14b124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b128: 0x1000fe1a  b           . + 4 + (-0x1E6 << 2)
    ctx->pc = 0x14B128u;
    {
        const bool branch_taken_0x14b128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B128u;
        // 0x14b12c: 0x248407a8  addiu       $a0, $a0, 0x7A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b128) {
            ctx->pc = 0x14A994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a994;
        }
    }
    ctx->pc = 0x14B130u;
label_14b130:
    // 0x14b130: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14b130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14b134: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14b134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b138: 0x1000fe16  b           . + 4 + (-0x1EA << 2)
    ctx->pc = 0x14B138u;
    {
        const bool branch_taken_0x14b138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B138u;
        // 0x14b13c: 0x248407d0  addiu       $a0, $a0, 0x7D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b138) {
            ctx->pc = 0x14A994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a994;
        }
    }
    ctx->pc = 0x14B140u;
label_14b140:
    // 0x14b140: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14b140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14b144: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x14b144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b148: 0x1000fe12  b           . + 4 + (-0x1EE << 2)
    ctx->pc = 0x14B148u;
    {
        const bool branch_taken_0x14b148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B148u;
        // 0x14b14c: 0x248407f0  addiu       $a0, $a0, 0x7F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b148) {
            ctx->pc = 0x14A994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a994;
        }
    }
    ctx->pc = 0x14B150u;
}
