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

// Function: sub_002613C8
// Address: 0x2613c8 - 0x261588
void sub_002613C8_0x2613c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002613C8_0x2613c8");
#endif

    switch (ctx->pc) {
        case 0x261424u: goto label_261424;
        case 0x261504u: goto label_261504;
        case 0x261514u: goto label_261514;
        default: break;
    }

    ctx->pc = 0x2613c8u;

    // 0x2613c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2613c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2613cc: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2613ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x2613d0: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2613d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x2613d4: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x2613d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x2613d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2613d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2613dc: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x2613dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x2613e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2613e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2613e4: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2613e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x2613e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2613e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2613ec: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x2613ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x2613f0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2613f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2613f4: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x2613f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2613f8: 0xdcce0008  ld          $t6, 0x8($a2)
    ctx->pc = 0x2613f8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2613fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2613fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261400: 0xdccd0010  ld          $t5, 0x10($a2)
    ctx->pc = 0x261400u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x261404: 0xdccc0018  ld          $t4, 0x18($a2)
    ctx->pc = 0x261404u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x261408: 0xdccf0000  ld          $t7, 0x0($a2)
    ctx->pc = 0x261408u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26140c: 0xffad0010  sd          $t5, 0x10($sp)
    ctx->pc = 0x26140cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 13));
    // 0x261410: 0xffaf0000  sd          $t7, 0x0($sp)
    ctx->pc = 0x261410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 15));
    // 0x261414: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x261414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x261418: 0xffae0008  sd          $t6, 0x8($sp)
    ctx->pc = 0x261418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 14));
    // 0x26141c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x26141Cu;
    SET_GPR_U32(ctx, 31, 0x261424u);
    ctx->pc = 0x261420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26141Cu;
    // 0x261420: 0xffac0018  sd          $t4, 0x18($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x26141Cu, 0x261424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261424u;
label_261424:
    // 0x261424: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x261424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x261428: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x261428u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x26142c: 0x8faa0028  lw          $t2, 0x28($sp)
    ctx->pc = 0x26142cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x261430: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x261430u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261434: 0x8fab002c  lw          $t3, 0x2C($sp)
    ctx->pc = 0x261434u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x261438: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x261438u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26143c: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x26143cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x261440: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x261440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261444: 0x8fac0034  lw          $t4, 0x34($sp)
    ctx->pc = 0x261444u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x261448: 0x32680008  andi        $t0, $s3, 0x8
    ctx->pc = 0x261448u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x26144c: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x26144cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261450: 0xfe0f0000  sd          $t7, 0x0($s0)
    ctx->pc = 0x261450u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 15));
    // 0x261454: 0xae0e0008  sw          $t6, 0x8($s0)
    ctx->pc = 0x261454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 14));
    // 0x261458: 0xae09000c  sw          $t1, 0xC($s0)
    ctx->pc = 0x261458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 9));
    // 0x26145c: 0xae0a0010  sw          $t2, 0x10($s0)
    ctx->pc = 0x26145cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 10));
    // 0x261460: 0xae0b0014  sw          $t3, 0x14($s0)
    ctx->pc = 0x261460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 11));
    // 0x261464: 0xae0d0018  sw          $t5, 0x18($s0)
    ctx->pc = 0x261464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 13));
    // 0x261468: 0xae0c001c  sw          $t4, 0x1C($s0)
    ctx->pc = 0x261468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 12));
    // 0x26146c: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26146Cu;
    {
        const bool branch_taken_0x26146c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x261470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26146Cu;
        // 0x261470: 0xdfb20000  ld          $s2, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26146c) {
            ctx->pc = 0x261480u;
            goto label_261480;
        }
    }
    ctx->pc = 0x261474u;
    // 0x261474: 0x8e2f002c  lw          $t7, 0x2C($s1)
    ctx->pc = 0x261474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x261478: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x261478u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x26147c: 0xf302b  sltu        $a2, $zero, $t7
    ctx->pc = 0x26147cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_261480:
    // 0x261480: 0x326f0010  andi        $t7, $s3, 0x10
    ctx->pc = 0x261480u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16);
    // 0x261484: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x261484u;
    {
        const bool branch_taken_0x261484 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x261488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261484u;
        // 0x261488: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261484) {
            ctx->pc = 0x261498u;
            goto label_261498;
        }
    }
    ctx->pc = 0x26148Cu;
    // 0x26148c: 0x8e2f002c  lw          $t7, 0x2C($s1)
    ctx->pc = 0x26148cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x261490: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x261490u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x261494: 0xf682b  sltu        $t5, $zero, $t7
    ctx->pc = 0x261494u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_261498:
    // 0x261498: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x261498u;
    {
        const bool branch_taken_0x261498 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x261498) {
            ctx->pc = 0x2614A8u;
            goto label_2614a8;
        }
    }
    ctx->pc = 0x2614A0u;
    // 0x2614a0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x2614a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2614a4: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x2614a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2614a8:
    // 0x2614a8: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x2614A8u;
    {
        const bool branch_taken_0x2614a8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x2614a8) {
            ctx->pc = 0x2614C0u;
            goto label_2614c0;
        }
    }
    ctx->pc = 0x2614B0u;
    // 0x2614b0: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x2614b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2614b4: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x2614b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2614b8: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x2614b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2614bc: 0x1cf3821  addu        $a3, $t6, $t7
    ctx->pc = 0x2614bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_2614c0:
    // 0x2614c0: 0x6400028  bltz        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x2614C0u;
    {
        const bool branch_taken_0x2614c0 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x2614C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614C0u;
        // 0x2614c4: 0xe37823  subu        $t7, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614c0) {
            ctx->pc = 0x261564u;
            goto label_261564;
        }
    }
    ctx->pc = 0x2614C8u;
    // 0x2614c8: 0x1f2782a  slt         $t7, $t7, $s2
    ctx->pc = 0x2614c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2614cc: 0x15e00026  bnez        $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x2614CCu;
    {
        const bool branch_taken_0x2614cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2614D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614CCu;
        // 0x2614d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614cc) {
            ctx->pc = 0x261568u;
            goto label_261568;
        }
    }
    ctx->pc = 0x2614D4u;
    // 0x2614d4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2614D4u;
    {
        const bool branch_taken_0x2614d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2614D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614D4u;
        // 0x2614d8: 0x12703c  dsll32      $t6, $s2, 0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614d4) {
            ctx->pc = 0x2614ECu;
            goto label_2614ec;
        }
    }
    ctx->pc = 0x2614DCu;
    // 0x2614dc: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x2614dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2614e0: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x2614e0u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x2614e4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2614e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x2614e8: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x2614e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
label_2614ec:
    // 0x2614ec: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x2614ECu;
    {
        const bool branch_taken_0x2614ec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2614F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614ECu;
        // 0x2614f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614ec) {
            ctx->pc = 0x261504u;
            goto label_261504;
        }
    }
    ctx->pc = 0x2614F4u;
    // 0x2614f4: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x2614f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2614f8: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x2614f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2614fc: 0xc097ef8  jal         func_25FBE0
    ctx->pc = 0x2614FCu;
    SET_GPR_U32(ctx, 31, 0x261504u);
    ctx->pc = 0x261500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2614FCu;
    // 0x261500: 0x245282f  dsubu       $a1, $s2, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) - GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FBE0u, 0x2614FCu, 0x261504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261504u;
label_261504:
    // 0x261504: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x261504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26150c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x26150Cu;
    SET_GPR_U32(ctx, 31, 0x261514u);
    ctx->pc = 0x261510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26150Cu;
    // 0x261510: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x26150Cu, 0x261514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261514u;
label_261514:
    // 0x261514: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x261514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261518: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x261518u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x26151c: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x26151cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x261520: 0xafae004c  sw          $t6, 0x4C($sp)
    ctx->pc = 0x261520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 14));
    // 0x261524: 0x8faf0028  lw          $t7, 0x28($sp)
    ctx->pc = 0x261524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x261528: 0x8fae002c  lw          $t6, 0x2C($sp)
    ctx->pc = 0x261528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x26152c: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x26152cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x261530: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x261530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x261534: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x261534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x261538: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x261538u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x26153c: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x26153cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x261540: 0xafae005c  sw          $t6, 0x5C($sp)
    ctx->pc = 0x261540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
    // 0x261544: 0xdfaf0048  ld          $t7, 0x48($sp)
    ctx->pc = 0x261544u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x261548: 0xdfae0050  ld          $t6, 0x50($sp)
    ctx->pc = 0x261548u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26154c: 0xdfad0058  ld          $t5, 0x58($sp)
    ctx->pc = 0x26154cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x261550: 0xfe120000  sd          $s2, 0x0($s0)
    ctx->pc = 0x261550u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 18));
    // 0x261554: 0xfe0f0008  sd          $t7, 0x8($s0)
    ctx->pc = 0x261554u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 15));
    // 0x261558: 0xfe0e0010  sd          $t6, 0x10($s0)
    ctx->pc = 0x261558u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 14));
    // 0x26155c: 0xfe0d0018  sd          $t5, 0x18($s0)
    ctx->pc = 0x26155cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 13));
    // 0x261560: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x261560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_261564:
    // 0x261564: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x261564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_261568:
    // 0x261568: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x261568u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x26156c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x26156cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x261570: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x261570u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x261574: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x261574u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x261578: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x261578u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26157c: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x26157cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x261580: 0x3e00008  jr          $ra
    ctx->pc = 0x261580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261580u;
        // 0x261584: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261588u;
}
