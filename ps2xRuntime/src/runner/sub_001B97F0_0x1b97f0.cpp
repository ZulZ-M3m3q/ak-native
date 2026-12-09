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

// Function: sub_001B97F0
// Address: 0x1b97f0 - 0x1b9b58
void sub_001B97F0_0x1b97f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B97F0_0x1b97f0");
#endif

    switch (ctx->pc) {
        case 0x1b9844u: goto label_1b9844;
        case 0x1b9860u: goto label_1b9860;
        case 0x1b987cu: goto label_1b987c;
        case 0x1b98b4u: goto label_1b98b4;
        case 0x1b98e0u: goto label_1b98e0;
        case 0x1b9944u: goto label_1b9944;
        case 0x1b9970u: goto label_1b9970;
        case 0x1b99c4u: goto label_1b99c4;
        case 0x1b9a14u: goto label_1b9a14;
        case 0x1b9a40u: goto label_1b9a40;
        case 0x1b9a4cu: goto label_1b9a4c;
        case 0x1b9a58u: goto label_1b9a58;
        case 0x1b9aa0u: goto label_1b9aa0;
        case 0x1b9ae0u: goto label_1b9ae0;
        default: break;
    }

    ctx->pc = 0x1b97f0u;

    // 0x1b97f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b97f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b97f4: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1b97f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1b97f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b97f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b97fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b97fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9800: 0x8cf10064  lw          $s1, 0x64($a3)
    ctx->pc = 0x1b9800u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x1b9804: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b9804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b9808: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b9808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b980c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b980cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1b9810: 0x322f0001  andi        $t7, $s1, 0x1
    ctx->pc = 0x1b9810u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1b9814: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1b9814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1b9818: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b9818u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b981c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b981cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b9820: 0x25d44580  addiu       $s4, $t6, 0x4580
    ctx->pc = 0x1b9820u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1b9824: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b9824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b9828: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1b9828u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1b982c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B982Cu;
    {
        const bool branch_taken_0x1b982c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B982Cu;
        // 0x1b9830: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b982c) {
            ctx->pc = 0x1B9848u;
            goto label_1b9848;
        }
    }
    ctx->pc = 0x1B9834u;
    // 0x1b9834: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b9834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9838: 0x26840068  addiu       $a0, $s4, 0x68
    ctx->pc = 0x1b9838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 104));
    // 0x1b983c: 0xc06615c  jal         func_198570
    ctx->pc = 0x1B983Cu;
    SET_GPR_U32(ctx, 31, 0x1B9844u);
    ctx->pc = 0x1B9840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B983Cu;
    // 0x1b9840: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198570u, 0x1B983Cu, 0x1B9844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9844u;
label_1b9844:
    // 0x1b9844: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b9848:
    // 0x1b9848: 0x322f0002  andi        $t7, $s1, 0x2
    ctx->pc = 0x1b9848u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x1b984c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B984Cu;
    {
        const bool branch_taken_0x1b984c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B984Cu;
        // 0x1b9850: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b984c) {
            ctx->pc = 0x1B9864u;
            goto label_1b9864;
        }
    }
    ctx->pc = 0x1B9854u;
    // 0x1b9854: 0x26840068  addiu       $a0, $s4, 0x68
    ctx->pc = 0x1b9854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 104));
    // 0x1b9858: 0xc06612c  jal         func_1984B0
    ctx->pc = 0x1B9858u;
    SET_GPR_U32(ctx, 31, 0x1B9860u);
    ctx->pc = 0x1B985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9858u;
    // 0x1b985c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1984B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1984B0u, 0x1B9858u, 0x1B9860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9860u;
label_1b9860:
    // 0x1b9860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b9864:
    // 0x1b9864: 0x322f000c  andi        $t7, $s1, 0xC
    ctx->pc = 0x1b9864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)12);
    // 0x1b9868: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9868u;
    {
        const bool branch_taken_0x1b9868 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9868u;
        // 0x1b986c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9868) {
            ctx->pc = 0x1B9880u;
            goto label_1b9880;
        }
    }
    ctx->pc = 0x1B9870u;
    // 0x1b9870: 0x26840040  addiu       $a0, $s4, 0x40
    ctx->pc = 0x1b9870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x1b9874: 0xc0931aa  jal         func_24C6A8
    ctx->pc = 0x1B9874u;
    SET_GPR_U32(ctx, 31, 0x1B987Cu);
    ctx->pc = 0x1B9878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9874u;
    // 0x1b9878: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C6A8u, 0x1B9874u, 0x1B987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B987Cu;
label_1b987c:
    // 0x1b987c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b987cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b9880:
    // 0x1b9880: 0x322f0008  andi        $t7, $s1, 0x8
    ctx->pc = 0x1b9880u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)8);
    // 0x1b9884: 0x11e00026  beqz        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B9884u;
    {
        const bool branch_taken_0x1b9884 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9884u;
        // 0x1b9888: 0x26920040  addiu       $s2, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9884) {
            ctx->pc = 0x1B9920u;
            goto label_1b9920;
        }
    }
    ctx->pc = 0x1B988Cu;
    // 0x1b988c: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x1b988cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b9890: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b9890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9894: 0x15cf0021  bne         $t6, $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B9894u;
    {
        const bool branch_taken_0x1b9894 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B9898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9894u;
        // 0x1b9898: 0x200682d  daddu       $t5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9894) {
            ctx->pc = 0x1B991Cu;
            goto label_1b991c;
        }
    }
    ctx->pc = 0x1B989Cu;
    // 0x1b989c: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x1b989cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b98a0: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1b98a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1b98a4: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B98A4u;
    {
        const bool branch_taken_0x1b98a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b98a4) {
            ctx->pc = 0x1B98A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B98A4u;
            // 0x1b98a8: 0x8e440024  lw          $a0, 0x24($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B98C8u;
            goto label_1b98c8;
        }
    }
    ctx->pc = 0x1B98ACu;
    // 0x1b98ac: 0xc0664b2  jal         func_1992C8
    ctx->pc = 0x1B98ACu;
    SET_GPR_U32(ctx, 31, 0x1B98B4u);
    ctx->pc = 0x1B98B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B98ACu;
    // 0x1b98b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1992C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1992C8u, 0x1B98ACu, 0x1B98B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B98B4u;
label_1b98b4:
    // 0x1b98b4: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x1b98b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b98b8: 0x240efffb  addiu       $t6, $zero, -0x5
    ctx->pc = 0x1b98b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b98bc: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b98bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b98c0: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x1b98c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
    // 0x1b98c4: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x1b98c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1b98c8:
    // 0x1b98c8: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b98c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b98cc: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1b98ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1b98d0: 0x15ee005e  bne         $t7, $t6, . + 4 + (0x5E << 2)
    ctx->pc = 0x1B98D0u;
    {
        const bool branch_taken_0x1b98d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B98D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B98D0u;
        // 0x1b98d4: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b98d0) {
            ctx->pc = 0x1B9A4Cu;
            goto label_1b9a4c;
        }
    }
    ctx->pc = 0x1B98D8u;
    // 0x1b98d8: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b98d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1b98dc: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1b98dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1b98e0:
    // 0x1b98e0: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1b98e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1b98e4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b98e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b98e8: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1b98e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1b98ec: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1b98ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b98f0: 0x9e6f0000  lwu         $t7, 0x0($s3)
    ctx->pc = 0x1b98f0u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b98f4: 0x3c0e600a  lui         $t6, 0x600A
    ctx->pc = 0x1b98f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24586 << 16));
    // 0x1b98f8: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1b98f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1b98fc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b98fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b9900: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b9900u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b9904: 0x71e42389  pcpyld      $a0, $t7, $a0
    ctx->pc = 0x1b9904u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 4)));
    // 0x1b9908: 0x7e040000  sq          $a0, 0x0($s0)
    ctx->pc = 0x1b9908u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 4));
    // 0x1b990c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1b990cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b9910: 0x260d0010  addiu       $t5, $s0, 0x10
    ctx->pc = 0x1b9910u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b9914: 0x25ce000a  addiu       $t6, $t6, 0xA
    ctx->pc = 0x1b9914u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 10));
    // 0x1b9918: 0xae6e0000  sw          $t6, 0x0($s3)
    ctx->pc = 0x1b9918u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
label_1b991c:
    // 0x1b991c: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x1b991cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1b9920:
    // 0x1b9920: 0x322f0010  andi        $t7, $s1, 0x10
    ctx->pc = 0x1b9920u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)16);
    // 0x1b9924: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B9924u;
    {
        const bool branch_taken_0x1b9924 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9924u;
        // 0x1b9928: 0x26920040  addiu       $s2, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9924) {
            ctx->pc = 0x1B99ACu;
            goto label_1b99ac;
        }
    }
    ctx->pc = 0x1B992Cu;
    // 0x1b992c: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x1b992cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b9930: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1b9930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x1b9934: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9934u;
    {
        const bool branch_taken_0x1b9934 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9934) {
            ctx->pc = 0x1B9938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9934u;
            // 0x1b9938: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9958u;
            goto label_1b9958;
        }
    }
    ctx->pc = 0x1B993Cu;
    // 0x1b993c: 0xc06646a  jal         func_1991A8
    ctx->pc = 0x1B993Cu;
    SET_GPR_U32(ctx, 31, 0x1B9944u);
    ctx->pc = 0x1B9940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B993Cu;
    // 0x1b9940: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1991A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1991A8u, 0x1B993Cu, 0x1B9944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9944u;
label_1b9944:
    // 0x1b9944: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x1b9944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b9948: 0x240effdf  addiu       $t6, $zero, -0x21
    ctx->pc = 0x1b9948u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b994c: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b994cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b9950: 0xae4f0010  sw          $t7, 0x10($s2)
    ctx->pc = 0x1b9950u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 15));
    // 0x1b9954: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x1b9954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1b9958:
    // 0x1b9958: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b9958u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b995c: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1b995cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1b9960: 0x15ee0037  bne         $t7, $t6, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B9960u;
    {
        const bool branch_taken_0x1b9960 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B9964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9960u;
        // 0x1b9964: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9960) {
            ctx->pc = 0x1B9A40u;
            goto label_1b9a40;
        }
    }
    ctx->pc = 0x1B9968u;
    // 0x1b9968: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b9968u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1b996c: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1b996cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1b9970:
    // 0x1b9970: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1b9970u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1b9974: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b9974u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b9978: 0x35ce0006  ori         $t6, $t6, 0x6
    ctx->pc = 0x1b9978u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)6);
    // 0x1b997c: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1b997cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b9980: 0x9e6f0000  lwu         $t7, 0x0($s3)
    ctx->pc = 0x1b9980u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b9984: 0x3c0e6808  lui         $t6, 0x6808
    ctx->pc = 0x1b9984u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)26632 << 16));
    // 0x1b9988: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1b9988u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1b998c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b998cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b9990: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b9990u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b9994: 0x71e42389  pcpyld      $a0, $t7, $a0
    ctx->pc = 0x1b9994u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 4)));
    // 0x1b9998: 0x7e040000  sq          $a0, 0x0($s0)
    ctx->pc = 0x1b9998u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 4));
    // 0x1b999c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1b999cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b99a0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1b99a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b99a4: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x1b99a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1b99a8: 0xae6e0000  sw          $t6, 0x0($s3)
    ctx->pc = 0x1b99a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
label_1b99ac:
    // 0x1b99ac: 0x322f0020  andi        $t7, $s1, 0x20
    ctx->pc = 0x1b99acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)32);
    // 0x1b99b0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B99B0u;
    {
        const bool branch_taken_0x1b99b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B99B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99B0u;
        // 0x1b99b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99b0) {
            ctx->pc = 0x1B99C8u;
            goto label_1b99c8;
        }
    }
    ctx->pc = 0x1B99B8u;
    // 0x1b99b8: 0x26840068  addiu       $a0, $s4, 0x68
    ctx->pc = 0x1b99b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 104));
    // 0x1b99bc: 0xc06618c  jal         func_198630
    ctx->pc = 0x1B99BCu;
    SET_GPR_U32(ctx, 31, 0x1B99C4u);
    ctx->pc = 0x1B99C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B99BCu;
    // 0x1b99c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198630u, 0x1B99BCu, 0x1B99C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B99C4u;
label_1b99c4:
    // 0x1b99c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b99c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b99c8:
    // 0x1b99c8: 0x322f0040  andi        $t7, $s1, 0x40
    ctx->pc = 0x1b99c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)64);
    // 0x1b99cc: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B99CCu;
    {
        const bool branch_taken_0x1b99cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99CCu;
        // 0x1b99d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99cc) {
            ctx->pc = 0x1B9A1Cu;
            goto label_1b9a1c;
        }
    }
    ctx->pc = 0x1B99D4u;
    // 0x1b99d4: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x1B99D4u;
    {
        const bool branch_taken_0x1b99d4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B99D4u;
        // 0x1b99d8: 0x26840068  addiu       $a0, $s4, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b99d4) {
            ctx->pc = 0x1B9A08u;
            goto label_1b9a08;
        }
    }
    ctx->pc = 0x1B99DCu;
    // 0x1b99dc: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1b99dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b99e0: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x1b99e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1b99e4: 0x70621488  pextlw      $v0, $v1, $v0
    ctx->pc = 0x1b99e4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1b99e8: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1b99e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1b99ec: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1b99ecu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1b99f0: 0x48a2a800  qmtc2.ni    $v0, $vf21
    ctx->pc = 0x1b99f0u;
    ctx->vu0_vf[21] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1b99f4: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x1b99f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x1b99f8: 0x268e00b0  addiu       $t6, $s4, 0xB0
    ctx->pc = 0x1b99f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), 176));
    // 0x1b99fc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1b99fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1b9a00: 0x35ef000c  ori         $t7, $t7, 0xC
    ctx->pc = 0x1b9a00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12);
    // 0x1b9a04: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1b9a04u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1b9a08:
    // 0x1b9a08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b9a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a0c: 0xc0661bc  jal         func_1986F0
    ctx->pc = 0x1B9A0Cu;
    SET_GPR_U32(ctx, 31, 0x1B9A14u);
    ctx->pc = 0x1B9A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A0Cu;
    // 0x1b9a10: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1986F0u, 0x1B9A0Cu, 0x1B9A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9A14u;
label_1b9a14:
    // 0x1b9a14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b9a18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b9a1c:
    // 0x1b9a1c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b9a1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9a20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9a20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9a24: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b9a24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9a28: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b9a28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b9a2c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b9a2cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9a30: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1b9a30u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b9a34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b9a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9a38: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A38u;
        // 0x1b9a3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9A40u;
label_1b9a40:
    // 0x1b9a40: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b9a40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1b9a44: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1B9A44u;
    {
        const bool branch_taken_0x1b9a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A44u;
        // 0x1b9a48: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a44) {
            ctx->pc = 0x1B9970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9970;
        }
    }
    ctx->pc = 0x1B9A4Cu;
label_1b9a4c:
    // 0x1b9a4c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b9a4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1b9a50: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1B9A50u;
    {
        const bool branch_taken_0x1b9a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A50u;
        // 0x1b9a54: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a50) {
            ctx->pc = 0x1B98E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b98e0;
        }
    }
    ctx->pc = 0x1B9A58u;
label_1b9a58:
    // 0x1b9a58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9a5c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1b9a5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9a64: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1b9a64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1b9a68: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1b9a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1b9a6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a70: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1b9a70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9a74: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1B9A74u;
    {
        const bool branch_taken_0x1b9a74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9A74u;
        // 0x1b9a78: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9a74) {
            ctx->pc = 0x1B9AA0u;
            goto label_1b9aa0;
        }
    }
    ctx->pc = 0x1B9A7Cu;
    // 0x1b9a7c: 0x3c080027  lui         $t0, 0x27
    ctx->pc = 0x1b9a7cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)39 << 16));
    // 0x1b9a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9a84: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1b9a84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1b9a88: 0x2508e0c0  addiu       $t0, $t0, -0x1F40
    ctx->pc = 0x1b9a88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959296));
    // 0x1b9a8c: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1b9a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1b9a90: 0x10f4023  subu        $t0, $t0, $t7
    ctx->pc = 0x1b9a90u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x1b9a94: 0x840c3  sra         $t0, $t0, 3
    ctx->pc = 0x1b9a94u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 3));
    // 0x1b9a98: 0x806e6ac  j           func_1B9AB0
    ctx->pc = 0x1B9A98u;
    ctx->pc = 0x1B9A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9A98u;
    // 0x1b9a9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9AB0u;
    goto label_1b9ab0;
    ctx->pc = 0x1B9AA0u;
label_1b9aa0:
    // 0x1b9aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9AA4u;
        // 0x1b9aa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9AACu;
    // 0x1b9aac: 0x0  nop
    ctx->pc = 0x1b9aacu;
    // NOP
label_1b9ab0:
    // 0x1b9ab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9ab4: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x1b9ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x1b9ab8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9abc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b9abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b9ac0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b9ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b9ac4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b9ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ac8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b9ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b9acc: 0x24910020  addiu       $s1, $a0, 0x20
    ctx->pc = 0x1b9accu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1b9ad0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b9ad0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ad4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b9ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ad8: 0xc06e6d6  jal         func_1B9B58
    ctx->pc = 0x1B9AD8u;
    SET_GPR_U32(ctx, 31, 0x1B9AE0u);
    ctx->pc = 0x1B9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9AD8u;
    // 0x1b9adc: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9B58u, 0x1B9AD8u, 0x1B9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9AE0u;
label_1b9ae0:
    // 0x1b9ae0: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x1b9ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x1b9ae4: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1b9ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1b9ae8: 0x3c0c6c00  lui         $t4, 0x6C00
    ctx->pc = 0x1b9ae8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)27648 << 16));
    // 0x1b9aec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b9aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b9af0: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x1b9af0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b9af4: 0x244d0001  addiu       $t5, $v0, 0x1
    ctx->pc = 0x1b9af4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b9af8: 0x358c8000  ori         $t4, $t4, 0x8000
    ctx->pc = 0x1b9af8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)32768);
    // 0x1b9afc: 0xd5c00  sll         $t3, $t5, 16
    ctx->pc = 0x1b9afcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1b9b00: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1b9b00u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1b9b04: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x1b9b04u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x1b9b08: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1b9b08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1b9b0c: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1b9b0cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1b9b10: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1b9b10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1b9b14: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1b9b14u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x1b9b18: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1b9b18u;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x1b9b1c: 0x7e0d0000  sq          $t5, 0x0($s0)
    ctx->pc = 0x1b9b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 13));
    // 0x1b9b20: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1b9b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b9b24: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b9b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b9b28: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1b9b28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1b9b2c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b9b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b9b30: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1b9b30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x1b9b34: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x1b9b34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b9b38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b9b38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9b3c: 0xe7180  sll         $t6, $t6, 6
    ctx->pc = 0x1b9b3cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1b9b40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9b40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9b44: 0x22e8821  addu        $s1, $s1, $t6
    ctx->pc = 0x1b9b44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 14)));
    // 0x1b9b48: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b9b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9b4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b9b4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9b50: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9B50u;
        // 0x1b9b54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9B58u;
}
