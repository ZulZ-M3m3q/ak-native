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

// Function: sub_001BD3D0
// Address: 0x1bd3d0 - 0x1bd4c0
void sub_001BD3D0_0x1bd3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD3D0_0x1bd3d0");
#endif

    switch (ctx->pc) {
        case 0x1bd3d0u: goto label_1bd3d0;
        case 0x1bd3d4u: goto label_1bd3d4;
        case 0x1bd3d8u: goto label_1bd3d8;
        case 0x1bd3dcu: goto label_1bd3dc;
        case 0x1bd3e0u: goto label_1bd3e0;
        case 0x1bd3e4u: goto label_1bd3e4;
        case 0x1bd3e8u: goto label_1bd3e8;
        case 0x1bd3ecu: goto label_1bd3ec;
        case 0x1bd3f0u: goto label_1bd3f0;
        case 0x1bd3f4u: goto label_1bd3f4;
        case 0x1bd3f8u: goto label_1bd3f8;
        case 0x1bd3fcu: goto label_1bd3fc;
        case 0x1bd400u: goto label_1bd400;
        case 0x1bd404u: goto label_1bd404;
        case 0x1bd408u: goto label_1bd408;
        case 0x1bd40cu: goto label_1bd40c;
        case 0x1bd410u: goto label_1bd410;
        case 0x1bd414u: goto label_1bd414;
        case 0x1bd418u: goto label_1bd418;
        case 0x1bd41cu: goto label_1bd41c;
        case 0x1bd420u: goto label_1bd420;
        case 0x1bd424u: goto label_1bd424;
        case 0x1bd428u: goto label_1bd428;
        case 0x1bd42cu: goto label_1bd42c;
        case 0x1bd430u: goto label_1bd430;
        case 0x1bd434u: goto label_1bd434;
        case 0x1bd438u: goto label_1bd438;
        case 0x1bd43cu: goto label_1bd43c;
        case 0x1bd440u: goto label_1bd440;
        case 0x1bd444u: goto label_1bd444;
        case 0x1bd448u: goto label_1bd448;
        case 0x1bd44cu: goto label_1bd44c;
        case 0x1bd450u: goto label_1bd450;
        case 0x1bd454u: goto label_1bd454;
        case 0x1bd458u: goto label_1bd458;
        case 0x1bd45cu: goto label_1bd45c;
        case 0x1bd460u: goto label_1bd460;
        case 0x1bd464u: goto label_1bd464;
        case 0x1bd468u: goto label_1bd468;
        case 0x1bd46cu: goto label_1bd46c;
        case 0x1bd470u: goto label_1bd470;
        case 0x1bd474u: goto label_1bd474;
        case 0x1bd478u: goto label_1bd478;
        case 0x1bd47cu: goto label_1bd47c;
        case 0x1bd480u: goto label_1bd480;
        case 0x1bd484u: goto label_1bd484;
        case 0x1bd488u: goto label_1bd488;
        case 0x1bd48cu: goto label_1bd48c;
        case 0x1bd490u: goto label_1bd490;
        case 0x1bd494u: goto label_1bd494;
        case 0x1bd498u: goto label_1bd498;
        case 0x1bd49cu: goto label_1bd49c;
        case 0x1bd4a0u: goto label_1bd4a0;
        case 0x1bd4a4u: goto label_1bd4a4;
        case 0x1bd4a8u: goto label_1bd4a8;
        case 0x1bd4acu: goto label_1bd4ac;
        case 0x1bd4b0u: goto label_1bd4b0;
        case 0x1bd4b4u: goto label_1bd4b4;
        case 0x1bd4b8u: goto label_1bd4b8;
        case 0x1bd4bcu: goto label_1bd4bc;
        default: break;
    }

    ctx->pc = 0x1bd3d0u;

label_1bd3d0:
    // 0x1bd3d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bd3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1bd3d4:
    // 0x1bd3d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bd3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bd3d8:
    // 0x1bd3d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bd3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bd3dc:
    // 0x1bd3dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bd3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bd3e0:
    // 0x1bd3e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bd3e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bd3e4:
    // 0x1bd3e4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1bd3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1bd3e8:
    // 0x1bd3e8: 0x3c048100  lui         $a0, 0x8100
    ctx->pc = 0x1bd3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33024 << 16));
label_1bd3ec:
    // 0x1bd3ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bd3ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bd3f0:
    // 0x1bd3f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1bd3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1bd3f4:
    // 0x1bd3f4: 0xc066b8e  jal         func_19AE38
label_1bd3f8:
    if (ctx->pc == 0x1BD3F8u) {
        ctx->pc = 0x1BD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3F4u;
        // 0x1bd3f8: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD3FCu;
        goto label_1bd3fc;
    }
    ctx->pc = 0x1BD3F4u;
    SET_GPR_U32(ctx, 31, 0x1BD3FCu);
    ctx->pc = 0x1BD3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD3F4u;
    // 0x1bd3f8: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AE38u, 0x1BD3F4u, 0x1BD3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD3FCu;
label_1bd3fc:
    // 0x1bd3fc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1bd3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_1bd400:
    // 0x1bd400: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x1bd400u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
label_1bd404:
    // 0x1bd404: 0x25ad4580  addiu       $t5, $t5, 0x4580
    ctx->pc = 0x1bd404u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17792));
label_1bd408:
    // 0x1bd408: 0x3c0b6c02  lui         $t3, 0x6C02
    ctx->pc = 0x1bd408u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)27650 << 16));
label_1bd40c:
    // 0x1bd40c: 0x944f0002  lhu         $t7, 0x2($v0)
    ctx->pc = 0x1bd40cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_1bd410:
    // 0x1bd410: 0x25ad00d8  addiu       $t5, $t5, 0xD8
    ctx->pc = 0x1bd410u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 216));
label_1bd414:
    // 0x1bd414: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x1bd414u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
label_1bd418:
    // 0x1bd418: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x1bd418u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
label_1bd41c:
    // 0x1bd41c: 0xae4f0020  sw          $t7, 0x20($s2)
    ctx->pc = 0x1bd41cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 15));
label_1bd420:
    // 0x1bd420: 0x354a0002  ori         $t2, $t2, 0x2
    ctx->pc = 0x1bd420u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)2);
label_1bd424:
    // 0x1bd424: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x1bd424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1bd428:
    // 0x1bd428: 0xae4f0024  sw          $t7, 0x24($s2)
    ctx->pc = 0x1bd428u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 15));
label_1bd42c:
    // 0x1bd42c: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x1bd42cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_1bd430:
    // 0x1bd430: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1bd430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1bd434:
    // 0x1bd434: 0xae4e0028  sw          $t6, 0x28($s2)
    ctx->pc = 0x1bd434u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 14));
label_1bd438:
    // 0x1bd438: 0x8dac0008  lw          $t4, 0x8($t5)
    ctx->pc = 0x1bd438u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1bd43c:
    // 0x1bd43c: 0xae4f0014  sw          $t7, 0x14($s2)
    ctx->pc = 0x1bd43cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 15));
label_1bd440:
    // 0x1bd440: 0xae4c002c  sw          $t4, 0x2C($s2)
    ctx->pc = 0x1bd440u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 12));
label_1bd444:
    // 0x1bd444: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1bd444u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_1bd448:
    // 0x1bd448: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x1bd448u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
label_1bd44c:
    // 0x1bd44c: 0xae4f0018  sw          $t7, 0x18($s2)
    ctx->pc = 0x1bd44cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 15));
label_1bd450:
    // 0x1bd450: 0x944e0004  lhu         $t6, 0x4($v0)
    ctx->pc = 0x1bd450u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1bd454:
    // 0x1bd454: 0xae4e0010  sw          $t6, 0x10($s2)
    ctx->pc = 0x1bd454u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 14));
label_1bd458:
    // 0x1bd458: 0x9e2f0000  lwu         $t7, 0x0($s1)
    ctx->pc = 0x1bd458u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bd45c:
    // 0x1bd45c: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1bd45cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
label_1bd460:
    // 0x1bd460: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bd460u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bd464:
    // 0x1bd464: 0x71ea5389  pcpyld      $t2, $t7, $t2
    ctx->pc = 0x1bd464u;
    SET_GPR_VEC(ctx, 10, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10)));
label_1bd468:
    // 0x1bd468: 0x7e4a0000  sq          $t2, 0x0($s2)
    ctx->pc = 0x1bd468u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), GPR_VEC(ctx, 10));
label_1bd46c:
    // 0x1bd46c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1bd46cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1bd470:
    // 0x1bd470: 0x264f0030  addiu       $t7, $s2, 0x30
    ctx->pc = 0x1bd470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
label_1bd474:
    // 0x1bd474: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bd474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1bd478:
    // 0x1bd478: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bd478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bd47c:
    // 0x1bd47c: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x1bd47cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
label_1bd480:
    // 0x1bd480: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bd480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bd484:
    // 0x1bd484: 0xae2e0000  sw          $t6, 0x0($s1)
    ctx->pc = 0x1bd484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
label_1bd488:
    // 0x1bd488: 0x8c4e000c  lw          $t6, 0xC($v0)
    ctx->pc = 0x1bd488u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1bd48c:
    // 0x1bd48c: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
label_1bd490:
    if (ctx->pc == 0x1BD490u) {
        ctx->pc = 0x1BD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD48Cu;
        // 0x1bd490: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD494u;
        goto label_1bd494;
    }
    ctx->pc = 0x1BD48Cu;
    {
        const bool branch_taken_0x1bd48c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD48Cu;
        // 0x1bd490: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd48c) {
            ctx->pc = 0x1BD4A0u;
            goto label_1bd4a0;
        }
    }
    ctx->pc = 0x1BD494u;
label_1bd494:
    // 0x1bd494: 0x1c0f809  jalr        $t6
label_1bd498:
    if (ctx->pc == 0x1BD498u) {
        ctx->pc = 0x1BD49Cu;
        goto label_1bd49c;
    }
    ctx->pc = 0x1BD494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1BD49Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD494u, 0x1BD49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BD49Cu;
label_1bd49c:
    // 0x1bd49c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1bd49cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bd4a0:
    // 0x1bd4a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bd4a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bd4a4:
    // 0x1bd4a4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1bd4a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1bd4a8:
    // 0x1bd4a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bd4a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bd4ac:
    // 0x1bd4ac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bd4acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bd4b0:
    // 0x1bd4b0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1bd4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bd4b4:
    // 0x1bd4b4: 0x3e00008  jr          $ra
label_1bd4b8:
    if (ctx->pc == 0x1BD4B8u) {
        ctx->pc = 0x1BD4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4B4u;
        // 0x1bd4b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BD4BCu;
        goto label_1bd4bc;
    }
    ctx->pc = 0x1BD4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4B4u;
        // 0x1bd4b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD4BCu;
label_1bd4bc:
    // 0x1bd4bc: 0x0  nop
    ctx->pc = 0x1bd4bcu;
    // NOP
    ctx->pc = 0x1bd4c0u;
}
