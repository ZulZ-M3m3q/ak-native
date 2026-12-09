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

// Function: sub_001986F0
// Address: 0x1986f0 - 0x198860
void sub_001986F0_0x1986f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001986F0_0x1986f0");
#endif

    switch (ctx->pc) {
        case 0x198718u: goto label_198718;
        case 0x1987a0u: goto label_1987a0;
        case 0x1987dcu: goto label_1987dc;
        case 0x1987fcu: goto label_1987fc;
        case 0x198854u: goto label_198854;
        default: break;
    }

    ctx->pc = 0x1986f0u;

    // 0x1986f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1986f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1986f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1986f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1986f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1986f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1986fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1986fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x198700: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x198700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198704: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x198704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x198708: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x198708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x19870c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19870cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198710: 0xc0662ca  jal         func_198B28
    ctx->pc = 0x198710u;
    SET_GPR_U32(ctx, 31, 0x198718u);
    ctx->pc = 0x198714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198710u;
    // 0x198714: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198B28u, 0x198710u, 0x198718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198718u;
label_198718:
    // 0x198718: 0x8e0c0024  lw          $t4, 0x24($s0)
    ctx->pc = 0x198718u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x19871c: 0x3c0d0fff  lui         $t5, 0xFFF
    ctx->pc = 0x19871cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4095 << 16));
    // 0x198720: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x198720u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x198724: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x198724u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x198728: 0x18f7825  or          $t7, $t4, $t7
    ctx->pc = 0x198728u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x19872c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x19872cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x198730: 0x18d6824  and         $t5, $t4, $t5
    ctx->pc = 0x198730u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x198734: 0x3c0b7000  lui         $t3, 0x7000
    ctx->pc = 0x198734u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)28672 << 16));
    // 0x198738: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x198738u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x19873c: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x19873cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x198740: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x198740u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x198744: 0x18b6024  and         $t4, $t4, $t3
    ctx->pc = 0x198744u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x198748: 0x118b0004  beq         $t4, $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x198748u;
    {
        const bool branch_taken_0x198748 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 11));
        ctx->pc = 0x19874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198748u;
        // 0x19874c: 0x1ee5025  or          $t2, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198748) {
            ctx->pc = 0x19875Cu;
            goto label_19875c;
        }
    }
    ctx->pc = 0x198750u;
    // 0x198750: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x198750u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x198754: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x198754u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x198758: 0x1af5025  or          $t2, $t5, $t7
    ctx->pc = 0x198758u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_19875c:
    // 0x19875c: 0x9e2e0000  lwu         $t6, 0x0($s1)
    ctx->pc = 0x19875cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x198760: 0x3c0f6c03  lui         $t7, 0x6C03
    ctx->pc = 0x198760u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27651 << 16));
    // 0x198764: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x198764u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x198768: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x198768u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x19876c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x19876cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x198770: 0x71ca5389  pcpyld      $t2, $t6, $t2
    ctx->pc = 0x198770u;
    SET_GPR_VEC(ctx, 10, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 10)));
    // 0x198774: 0x7e4a0000  sq          $t2, 0x0($s2)
    ctx->pc = 0x198774u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), GPR_VEC(ctx, 10));
    // 0x198778: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x198778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19877c: 0x26420010  addiu       $v0, $s2, 0x10
    ctx->pc = 0x19877cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x198780: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198780u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198784: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x198784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x198788: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x198788u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19878c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x19878cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x198790: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x198790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x198794: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x198794u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198798: 0x3e00008  jr          $ra
    ctx->pc = 0x198798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19879Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198798u;
        // 0x19879c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1987A0u;
label_1987a0:
    // 0x1987a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1987a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1987a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1987a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1987a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1987a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1987ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1987acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1987b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1987b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987b4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1987b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1987b8: 0x24910040  addiu       $s1, $a0, 0x40
    ctx->pc = 0x1987b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1987bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1987bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1987c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1987c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987c4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1987c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1987c8: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x1987c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1987cc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1987CCu;
    {
        const bool branch_taken_0x1987cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1987D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1987CCu;
        // 0x1987d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1987cc) {
            ctx->pc = 0x1987E0u;
            goto label_1987e0;
        }
    }
    ctx->pc = 0x1987D4u;
    // 0x1987d4: 0xc066506  jal         func_199418
    ctx->pc = 0x1987D4u;
    SET_GPR_U32(ctx, 31, 0x1987DCu);
    ctx->pc = 0x199418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199418u, 0x1987D4u, 0x1987DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1987DCu;
label_1987dc:
    // 0x1987dc: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x1987dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_1987e0:
    // 0x1987e0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1987e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1987e4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1987e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1987e8: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1987e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1987ec: 0x15ee0019  bne         $t7, $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1987ECu;
    {
        const bool branch_taken_0x1987ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1987F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1987ECu;
        // 0x1987f0: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1987ec) {
            ctx->pc = 0x198854u;
            goto label_198854;
        }
    }
    ctx->pc = 0x1987F4u;
    // 0x1987f4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1987f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1987f8: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1987f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1987fc:
    // 0x1987fc: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1987fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x198800: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x198800u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x198804: 0x35ce0005  ori         $t6, $t6, 0x5
    ctx->pc = 0x198804u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)5);
    // 0x198808: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x198808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x19880c: 0x9e4e0000  lwu         $t6, 0x0($s2)
    ctx->pc = 0x19880cu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x198810: 0x3c0f6c05  lui         $t7, 0x6C05
    ctx->pc = 0x198810u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27653 << 16));
    // 0x198814: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x198814u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x198818: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x198818u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x19881c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x19881cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x198820: 0x71c42389  pcpyld      $a0, $t6, $a0
    ctx->pc = 0x198820u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 4)));
    // 0x198824: 0x7e640000  sq          $a0, 0x0($s3)
    ctx->pc = 0x198824u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 4));
    // 0x198828: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x198828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19882c: 0x26620010  addiu       $v0, $s3, 0x10
    ctx->pc = 0x19882cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x198830: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198830u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198834: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x198834u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x198838: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x198838u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19883c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x19883cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x198840: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x198840u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x198844: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x198844u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198848: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x198848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19884c: 0x3e00008  jr          $ra
    ctx->pc = 0x19884Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19884Cu;
        // 0x198850: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19884Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198854u;
label_198854:
    // 0x198854: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x198854u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x198858: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x198858u;
    {
        const bool branch_taken_0x198858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198858u;
        // 0x19885c: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198858) {
            ctx->pc = 0x1987FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1987fc;
        }
    }
    ctx->pc = 0x198860u;
}
