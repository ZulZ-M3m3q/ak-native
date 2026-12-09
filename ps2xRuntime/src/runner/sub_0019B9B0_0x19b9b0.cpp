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

// Function: sub_0019B9B0
// Address: 0x19b9b0 - 0x19baa8
void sub_0019B9B0_0x19b9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B9B0_0x19b9b0");
#endif

    switch (ctx->pc) {
        case 0x19b9b0u: goto label_19b9b0;
        case 0x19b9b4u: goto label_19b9b4;
        case 0x19b9b8u: goto label_19b9b8;
        case 0x19b9bcu: goto label_19b9bc;
        case 0x19b9c0u: goto label_19b9c0;
        case 0x19b9c4u: goto label_19b9c4;
        case 0x19b9c8u: goto label_19b9c8;
        case 0x19b9ccu: goto label_19b9cc;
        case 0x19b9d0u: goto label_19b9d0;
        case 0x19b9d4u: goto label_19b9d4;
        case 0x19b9d8u: goto label_19b9d8;
        case 0x19b9dcu: goto label_19b9dc;
        case 0x19b9e0u: goto label_19b9e0;
        case 0x19b9e4u: goto label_19b9e4;
        case 0x19b9e8u: goto label_19b9e8;
        case 0x19b9ecu: goto label_19b9ec;
        case 0x19b9f0u: goto label_19b9f0;
        case 0x19b9f4u: goto label_19b9f4;
        case 0x19b9f8u: goto label_19b9f8;
        case 0x19b9fcu: goto label_19b9fc;
        case 0x19ba00u: goto label_19ba00;
        case 0x19ba04u: goto label_19ba04;
        case 0x19ba08u: goto label_19ba08;
        case 0x19ba0cu: goto label_19ba0c;
        case 0x19ba10u: goto label_19ba10;
        case 0x19ba14u: goto label_19ba14;
        case 0x19ba18u: goto label_19ba18;
        case 0x19ba1cu: goto label_19ba1c;
        case 0x19ba20u: goto label_19ba20;
        case 0x19ba24u: goto label_19ba24;
        case 0x19ba28u: goto label_19ba28;
        case 0x19ba2cu: goto label_19ba2c;
        case 0x19ba30u: goto label_19ba30;
        case 0x19ba34u: goto label_19ba34;
        case 0x19ba38u: goto label_19ba38;
        case 0x19ba3cu: goto label_19ba3c;
        case 0x19ba40u: goto label_19ba40;
        case 0x19ba44u: goto label_19ba44;
        case 0x19ba48u: goto label_19ba48;
        case 0x19ba4cu: goto label_19ba4c;
        case 0x19ba50u: goto label_19ba50;
        case 0x19ba54u: goto label_19ba54;
        case 0x19ba58u: goto label_19ba58;
        case 0x19ba5cu: goto label_19ba5c;
        case 0x19ba60u: goto label_19ba60;
        case 0x19ba64u: goto label_19ba64;
        case 0x19ba68u: goto label_19ba68;
        case 0x19ba6cu: goto label_19ba6c;
        case 0x19ba70u: goto label_19ba70;
        case 0x19ba74u: goto label_19ba74;
        case 0x19ba78u: goto label_19ba78;
        case 0x19ba7cu: goto label_19ba7c;
        case 0x19ba80u: goto label_19ba80;
        case 0x19ba84u: goto label_19ba84;
        case 0x19ba88u: goto label_19ba88;
        case 0x19ba8cu: goto label_19ba8c;
        case 0x19ba90u: goto label_19ba90;
        case 0x19ba94u: goto label_19ba94;
        case 0x19ba98u: goto label_19ba98;
        case 0x19ba9cu: goto label_19ba9c;
        case 0x19baa0u: goto label_19baa0;
        case 0x19baa4u: goto label_19baa4;
        default: break;
    }

    ctx->pc = 0x19b9b0u;

label_19b9b0:
    // 0x19b9b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19b9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19b9b4:
    // 0x19b9b4: 0x2cef0009  sltiu       $t7, $a3, 0x9
    ctx->pc = 0x19b9b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_19b9b8:
    // 0x19b9b8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19b9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_19b9bc:
    // 0x19b9bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19b9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19b9c0:
    // 0x19b9c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19b9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19b9c4:
    // 0x19b9c4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x19b9c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19b9c8:
    // 0x19b9c8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19b9c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19b9cc:
    // 0x19b9cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19b9ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19b9d0:
    // 0x19b9d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19b9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_19b9d4:
    // 0x19b9d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19b9d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19b9d8:
    // 0x19b9d8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x19b9d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_19b9dc:
    // 0x19b9dc: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
label_19b9e0:
    if (ctx->pc == 0x19B9E0u) {
        ctx->pc = 0x19B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9DCu;
        // 0x19b9e0: 0x2406009f  addiu       $a2, $zero, 0x9F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B9E4u;
        goto label_19b9e4;
    }
    ctx->pc = 0x19B9DCu;
    {
        const bool branch_taken_0x19b9dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9DCu;
        // 0x19b9e0: 0x2406009f  addiu       $a2, $zero, 0x9F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b9dc) {
            ctx->pc = 0x19BA0Cu;
            goto label_19ba0c;
        }
    }
    ctx->pc = 0x19B9E4u;
label_19b9e4:
    // 0x19b9e4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19b9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_19b9e8:
    // 0x19b9e8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x19b9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_19b9ec:
    // 0x19b9ec: 0x24a5c000  addiu       $a1, $a1, -0x4000
    ctx->pc = 0x19b9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950912));
label_19b9f0:
    // 0x19b9f0: 0xc0833b4  jal         func_20CED0
label_19b9f4:
    if (ctx->pc == 0x19B9F4u) {
        ctx->pc = 0x19B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9F0u;
        // 0x19b9f4: 0x2484bff0  addiu       $a0, $a0, -0x4010 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950896));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B9F8u;
        goto label_19b9f8;
    }
    ctx->pc = 0x19B9F0u;
    SET_GPR_U32(ctx, 31, 0x19B9F8u);
    ctx->pc = 0x19B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B9F0u;
    // 0x19b9f4: 0x2484bff0  addiu       $a0, $a0, -0x4010 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19B9F0u, 0x19B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B9F8u;
label_19b9f8:
    // 0x19b9f8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19b9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_19b9fc:
    // 0x19b9fc: 0xc0833b4  jal         func_20CED0
label_19ba00:
    if (ctx->pc == 0x19BA00u) {
        ctx->pc = 0x19BA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9FCu;
        // 0x19ba00: 0x2484c030  addiu       $a0, $a0, -0x3FD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BA04u;
        goto label_19ba04;
    }
    ctx->pc = 0x19B9FCu;
    SET_GPR_U32(ctx, 31, 0x19BA04u);
    ctx->pc = 0x19BA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B9FCu;
    // 0x19ba00: 0x2484c030  addiu       $a0, $a0, -0x3FD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19B9FCu, 0x19BA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BA04u;
label_19ba04:
    // 0x19ba04: 0x0  nop
    ctx->pc = 0x19ba04u;
    // NOP
label_19ba08:
    // 0x19ba08: 0xd  break       0
    ctx->pc = 0x19ba08u;
    runtime->handleBreak(rdram, ctx);
label_19ba0c:
    // 0x19ba0c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x19ba0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19ba10:
    // 0x19ba10: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x19ba10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_19ba14:
    // 0x19ba14: 0x40f809  jalr        $v0
label_19ba18:
    if (ctx->pc == 0x19BA18u) {
        ctx->pc = 0x19BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA14u;
        // 0x19ba18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BA1Cu;
        goto label_19ba1c;
    }
    ctx->pc = 0x19BA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19BA1Cu);
        ctx->pc = 0x19BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA14u;
        // 0x19ba18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BA14u, 0x19BA1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19BA1Cu;
label_19ba1c:
    // 0x19ba1c: 0x127940  sll         $t7, $s2, 5
    ctx->pc = 0x19ba1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
label_19ba20:
    // 0x19ba20: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x19ba20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
label_19ba24:
    // 0x19ba24: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x19ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_19ba28:
    // 0x19ba28: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x19ba28u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_19ba2c:
    // 0x19ba2c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x19ba2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_19ba30:
    // 0x19ba30: 0x3c0b3000  lui         $t3, 0x3000
    ctx->pc = 0x19ba30u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)12288 << 16));
label_19ba34:
    // 0x19ba34: 0x4f7825  or          $t7, $v0, $t7
    ctx->pc = 0x19ba34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
label_19ba38:
    // 0x19ba38: 0x4e7024  and         $t6, $v0, $t6
    ctx->pc = 0x19ba38u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
label_19ba3c:
    // 0x19ba3c: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x19ba3cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
label_19ba40:
    // 0x19ba40: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19ba40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_19ba44:
    // 0x19ba44: 0x356b0002  ori         $t3, $t3, 0x2
    ctx->pc = 0x19ba44u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)2);
label_19ba48:
    // 0x19ba48: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x19ba48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
label_19ba4c:
    // 0x19ba4c: 0x4d1024  and         $v0, $v0, $t5
    ctx->pc = 0x19ba4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 13));
label_19ba50:
    // 0x19ba50: 0x104d0002  beq         $v0, $t5, . + 4 + (0x2 << 2)
label_19ba54:
    if (ctx->pc == 0x19BA54u) {
        ctx->pc = 0x19BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA50u;
        // 0x19ba54: 0x1eb6025  or          $t4, $t7, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BA58u;
        goto label_19ba58;
    }
    ctx->pc = 0x19BA50u;
    {
        const bool branch_taken_0x19ba50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 13));
        ctx->pc = 0x19BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA50u;
        // 0x19ba54: 0x1eb6025  or          $t4, $t7, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ba50) {
            ctx->pc = 0x19BA5Cu;
            goto label_19ba5c;
        }
    }
    ctx->pc = 0x19BA58u;
label_19ba58:
    // 0x19ba58: 0x1cb6025  or          $t4, $t6, $t3
    ctx->pc = 0x19ba58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
label_19ba5c:
    // 0x19ba5c: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x19ba5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_19ba60:
    // 0x19ba60: 0x3c0e0004  lui         $t6, 0x4
    ctx->pc = 0x19ba60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4 << 16));
label_19ba64:
    // 0x19ba64: 0x3c0d6400  lui         $t5, 0x6400
    ctx->pc = 0x19ba64u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)25600 << 16));
label_19ba68:
    // 0x19ba68: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x19ba68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_19ba6c:
    // 0x19ba6c: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x19ba6cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
label_19ba70:
    // 0x19ba70: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x19ba70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_19ba74:
    // 0x19ba74: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x19ba74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_19ba78:
    // 0x19ba78: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x19ba78u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
label_19ba7c:
    // 0x19ba7c: 0x7e0c0000  sq          $t4, 0x0($s0)
    ctx->pc = 0x19ba7cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 12));
label_19ba80:
    // 0x19ba80: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x19ba80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_19ba84:
    // 0x19ba84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19ba84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19ba88:
    // 0x19ba88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19ba88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19ba8c:
    // 0x19ba8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19ba8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19ba90:
    // 0x19ba90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19ba90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19ba94:
    // 0x19ba94: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19ba94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19ba98:
    // 0x19ba98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19ba98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19ba9c:
    // 0x19ba9c: 0x3e00008  jr          $ra
label_19baa0:
    if (ctx->pc == 0x19BAA0u) {
        ctx->pc = 0x19BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA9Cu;
        // 0x19baa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19BAA4u;
        goto label_19baa4;
    }
    ctx->pc = 0x19BA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BA9Cu;
        // 0x19baa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BAA4u;
label_19baa4:
    // 0x19baa4: 0x0  nop
    ctx->pc = 0x19baa4u;
    // NOP
    ctx->pc = 0x19baa8u;
}
