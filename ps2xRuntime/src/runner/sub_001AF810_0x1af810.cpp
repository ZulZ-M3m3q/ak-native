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

// Function: sub_001AF810
// Address: 0x1af810 - 0x1af978
void sub_001AF810_0x1af810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF810_0x1af810");
#endif

    switch (ctx->pc) {
        case 0x1af840u: goto label_1af840;
        case 0x1af874u: goto label_1af874;
        case 0x1af8ccu: goto label_1af8cc;
        case 0x1af8fcu: goto label_1af8fc;
        case 0x1af910u: goto label_1af910;
        default: break;
    }

    ctx->pc = 0x1af810u;

    // 0x1af810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1af810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1af814: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1af814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1af818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1af818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1af81c: 0x25ec3800  addiu       $t4, $t7, 0x3800
    ctx->pc = 0x1af81cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 14336));
    // 0x1af820: 0x8d8e0408  lw          $t6, 0x408($t4)
    ctx->pc = 0x1af820u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x323C08u));
    // 0x1af824: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AF824u;
    {
        const bool branch_taken_0x1af824 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF824u;
        // 0x1af828: 0x3c0e1000  lui         $t6, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af824) {
            ctx->pc = 0x1AF840u;
            goto label_1af840;
        }
    }
    ctx->pc = 0x1AF82Cu;
    // 0x1af82c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af82cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1af830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af834: 0x2484c890  addiu       $a0, $a0, -0x3770
    ctx->pc = 0x1af834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953104));
    // 0x1af838: 0x80833b4  j           func_20CED0
    ctx->pc = 0x1AF838u;
    ctx->pc = 0x1AF83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF838u;
    // 0x1af83c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    sub_0020CED0_0x20ced0(rdram, ctx, runtime); return;
    ctx->pc = 0x1AF840u;
label_1af840:
    // 0x1af840: 0x35cea000  ori         $t6, $t6, 0xA000
    ctx->pc = 0x1af840u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)40960);
    // 0x1af844: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1af844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1af848: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1af848u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1af84c: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AF84Cu;
    {
        const bool branch_taken_0x1af84c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF84Cu;
        // 0x1af850: 0x3c0e1000  lui         $t6, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af84c) {
            ctx->pc = 0x1AF8A0u;
            goto label_1af8a0;
        }
    }
    ctx->pc = 0x1AF854u;
    // 0x1af854: 0x240dfc00  addiu       $t5, $zero, -0x400
    ctx->pc = 0x1af854u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x1af858: 0x35cee020  ori         $t6, $t6, 0xE020
    ctx->pc = 0x1af858u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57376);
    // 0x1af85c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1af85cu;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0))); // MMIO: 0x1000e020
    // 0x1af860: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1af860u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1af864: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x1af864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x1af868: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1af868u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1af86c: 0x40f  sync.p
    ctx->pc = 0x1af86cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1af870: 0xf  sync
    ctx->pc = 0x1af870u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1af874:
    // 0x1af874: 0x0  nop
    ctx->pc = 0x1af874u;
    // NOP
    // 0x1af878: 0x0  nop
    ctx->pc = 0x1af878u;
    // NOP
    // 0x1af87c: 0x0  nop
    ctx->pc = 0x1af87cu;
    // NOP
    // 0x1af880: 0x0  nop
    ctx->pc = 0x1af880u;
    // NOP
    // 0x1af884: 0x0  nop
    ctx->pc = 0x1af884u;
    // NOP
    // 0x1af888: 0x4100fffa  bc0f        . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AF888u;
    {
        const bool branch_taken_0x1af888 = (false);
        if (branch_taken_0x1af888) {
            ctx->pc = 0x1AF874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af874;
        }
    }
    ctx->pc = 0x1AF890u;
    // 0x1af890: 0x0  nop
    ctx->pc = 0x1af890u;
    // NOP
    // 0x1af894: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1af894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1af898: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1af898u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1af89c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1af89cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1af8a0:
    // 0x1af8a0: 0x8d8c0204  lw          $t4, 0x204($t4)
    ctx->pc = 0x1af8a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 516)));
    // 0x1af8a4: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1af8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1af8a8: 0x35efa020  ori         $t7, $t7, 0xA020
    ctx->pc = 0x1af8a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)40992);
    // 0x1af8ac: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1af8acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x1af8b0: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x1af8b0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x1af8b4: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1af8b4u;
    runtime->Store32(rdram, ctx, 0x1000A020u, GPR_U32(ctx, 0)); // MMIO: 0x1000a020
    // 0x1af8b8: 0x18d7024  and         $t6, $t4, $t5
    ctx->pc = 0x1af8b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x1af8bc: 0x15cd000f  bne         $t6, $t5, . + 4 + (0xF << 2)
    ctx->pc = 0x1AF8BCu;
    {
        const bool branch_taken_0x1af8bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1AF8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF8BCu;
        // 0x1af8c0: 0x356ba030  ori         $t3, $t3, 0xA030 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)41008);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af8bc) {
            ctx->pc = 0x1AF8FCu;
            goto label_1af8fc;
        }
    }
    ctx->pc = 0x1AF8C4u;
    // 0x1af8c4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1af8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1af8c8: 0x18f7025  or          $t6, $t4, $t7
    ctx->pc = 0x1af8c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1af8cc:
    // 0x1af8cc: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x1af8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x1af8d0: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1af8d0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1af8d4: 0x35ade010  ori         $t5, $t5, 0xE010
    ctx->pc = 0x1af8d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)57360);
    // 0x1af8d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af8dc: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1af8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1af8e0: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1af8e0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1af8e4: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1af8e4u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 15)); // MMIO: 0x1000e010
    // 0x1af8e8: 0x358ca000  ori         $t4, $t4, 0xA000
    ctx->pc = 0x1af8e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)40960);
    // 0x1af8ec: 0x240e0185  addiu       $t6, $zero, 0x185
    ctx->pc = 0x1af8ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 389));
    // 0x1af8f0: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x1af8f0u;
    runtime->Store32(rdram, ctx, 0x1000A000u, GPR_U32(ctx, 14)); // MMIO: 0x1000a000
    // 0x1af8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF8F4u;
        // 0x1af8f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF8FCu;
label_1af8fc:
    // 0x1af8fc: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1af8fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1af900: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1af900u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1af904: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1AF904u;
    {
        const bool branch_taken_0x1af904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF904u;
        // 0x1af908: 0x18f7024  and         $t6, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af904) {
            ctx->pc = 0x1AF8CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af8cc;
        }
    }
    ctx->pc = 0x1AF90Cu;
    // 0x1af90c: 0x0  nop
    ctx->pc = 0x1af90cu;
    // NOP
label_1af910:
    // 0x1af910: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1af910u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1af914: 0xdc8b0408  ld          $t3, 0x408($a0)
    ctx->pc = 0x1af914u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 1032)));
    // 0x1af918: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1af918u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1af91c: 0x16e7824  and         $t7, $t3, $t6
    ctx->pc = 0x1af91cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 14));
    // 0x1af920: 0x15ee0012  bne         $t7, $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AF920u;
    {
        const bool branch_taken_0x1af920 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1AF924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF920u;
        // 0x1af924: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af920) {
            ctx->pc = 0x1AF96Cu;
            goto label_1af96c;
        }
    }
    ctx->pc = 0x1AF928u;
    // 0x1af928: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1af928u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af92c: 0xf787c  dsll32      $t7, $t7, 1
    ctx->pc = 0x1af92cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 1));
    // 0x1af930: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1af930u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1af934: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1af934u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1af938: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x1af938u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x1af93c: 0x16f7824  and         $t7, $t3, $t7
    ctx->pc = 0x1af93cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1af940: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1af940u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1af944: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1af944u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1af948: 0x358c3c10  ori         $t4, $t4, 0x3C10
    ctx->pc = 0x1af948u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)15376);
    // 0x1af94c: 0xfc8f0408  sd          $t7, 0x408($a0)
    ctx->pc = 0x1af94cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 1032), GPR_U64(ctx, 15));
    // 0x1af950: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x1af950u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1af954: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1af954u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1af958: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x1af958u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
    // 0x1af95c: 0x35ada000  ori         $t5, $t5, 0xA000
    ctx->pc = 0x1af95cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)40960);
    // 0x1af960: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1af960u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, 0x1000A000u)); // MMIO: 0x1000a000
    // 0x1af964: 0x35ef0100  ori         $t7, $t7, 0x100
    ctx->pc = 0x1af964u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
    // 0x1af968: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1af968u;
    runtime->Store32(rdram, ctx, 0x1000A000u, GPR_U32(ctx, 15)); // MMIO: 0x1000a000
label_1af96c:
    // 0x1af96c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF974u;
    // 0x1af974: 0x0  nop
    ctx->pc = 0x1af974u;
    // NOP
    ctx->pc = 0x1af978u;
}
