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

// Function: sub_001BF820
// Address: 0x1bf820 - 0x1bfac0
void sub_001BF820_0x1bf820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF820_0x1bf820");
#endif

    switch (ctx->pc) {
        case 0x1bf858u: goto label_1bf858;
        case 0x1bf8dcu: goto label_1bf8dc;
        case 0x1bf8ecu: goto label_1bf8ec;
        case 0x1bf8fcu: goto label_1bf8fc;
        case 0x1bf9e8u: goto label_1bf9e8;
        case 0x1bf9f4u: goto label_1bf9f4;
        case 0x1bfa3cu: goto label_1bfa3c;
        case 0x1bfa54u: goto label_1bfa54;
        case 0x1bfa60u: goto label_1bfa60;
        case 0x1bfa70u: goto label_1bfa70;
        case 0x1bfa78u: goto label_1bfa78;
        case 0x1bfab0u: goto label_1bfab0;
        default: break;
    }

    ctx->pc = 0x1bf820u;

    // 0x1bf820: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1bf820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1bf824: 0x248e001c  addiu       $t6, $a0, 0x1C
    ctx->pc = 0x1bf824u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x1bf828: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x1bf828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
    // 0x1bf82c: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x1bf82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x1bf830: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x1bf830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x1bf834: 0x24930004  addiu       $s3, $a0, 0x4
    ctx->pc = 0x1bf834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1bf838: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x1bf838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x1bf83c: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x1bf83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf840: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1bf840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1bf844: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bf844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf848: 0x8e6d001c  lw          $t5, 0x1C($s3)
    ctx->pc = 0x1bf848u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x1bf84c: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x1bf84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x1bf850: 0x11ae0079  beq         $t5, $t6, . + 4 + (0x79 << 2)
    ctx->pc = 0x1BF850u;
    {
        const bool branch_taken_0x1bf850 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x1BF854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF850u;
        // 0x1bf854: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf850) {
            ctx->pc = 0x1BFA38u;
            goto label_1bfa38;
        }
    }
    ctx->pc = 0x1BF858u;
label_1bf858:
    // 0x1bf858: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1bf858u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf85c: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1bf85cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1bf860: 0x15e5008b  bne         $t7, $a1, . + 4 + (0x8B << 2)
    ctx->pc = 0x1BF860u;
    {
        const bool branch_taken_0x1bf860 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x1BF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF860u;
        // 0x1bf864: 0x1a0602d  daddu       $t4, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf860) {
            ctx->pc = 0x1BFA90u;
            goto label_1bfa90;
        }
    }
    ctx->pc = 0x1BF868u;
    // 0x1bf868: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1bf868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1bf86c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1bf86cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf870: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1bf870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1bf874: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1bf874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1bf878: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x1bf878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x1bf87c: 0x11ee0004  beq         $t7, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF87Cu;
    {
        const bool branch_taken_0x1bf87c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1BF880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF87Cu;
        // 0x1bf880: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf87c) {
            ctx->pc = 0x1BF890u;
            goto label_1bf890;
        }
    }
    ctx->pc = 0x1BF884u;
    // 0x1bf884: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1bf884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1bf888: 0x5e30001  bgezl       $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BF888u;
    {
        const bool branch_taken_0x1bf888 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1bf888) {
            ctx->pc = 0x1BF88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF888u;
            // 0x1bf88c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF890u;
            goto label_1bf890;
        }
    }
    ctx->pc = 0x1BF890u;
label_1bf890:
    // 0x1bf890: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x1bf890u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x1bf894: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1BF894u;
    {
        const bool branch_taken_0x1bf894 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF894u;
        // 0x1bf898: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf894) {
            ctx->pc = 0x1BF918u;
            goto label_1bf918;
        }
    }
    ctx->pc = 0x1BF89Cu;
    // 0x1bf89c: 0x8d8d000c  lw          $t5, 0xC($t4)
    ctx->pc = 0x1bf89cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1bf8a0: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x1bf8a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
    // 0x1bf8a4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1bf8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1bf8a8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1bf8a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1bf8ac: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1bf8acu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x1bf8b0: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x1bf8b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf8b4: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x1bf8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x1bf8b8: 0xafb10040  sw          $s1, 0x40($sp)
    ctx->pc = 0x1bf8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    // 0x1bf8bc: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1bf8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bf8c0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x1bf8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x1bf8c4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1bf8c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bf8c8: 0x562e0065  bnel        $s1, $t6, . + 4 + (0x65 << 2)
    ctx->pc = 0x1BF8C8u;
    {
        const bool branch_taken_0x1bf8c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 14));
        if (branch_taken_0x1bf8c8) {
            ctx->pc = 0x1BF8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF8C8u;
            // 0x1bf8cc: 0x8e4f001c  lw          $t7, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFA60u;
            goto label_1bfa60;
        }
    }
    ctx->pc = 0x1BF8D0u;
    // 0x1bf8d0: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x1bf8d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bf8d4: 0xadd00000  sw          $s0, 0x0($t6)
    ctx->pc = 0x1bf8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
    // 0x1bf8d8: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1bf8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
label_1bf8dc:
    // 0x1bf8dc: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x1bf8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1bf8e0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bf8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1bf8e4: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x1bf8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    // 0x1bf8e8: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x1bf8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_1bf8ec:
    // 0x1bf8ec: 0x55e00059  bnel        $t7, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x1BF8ECu;
    {
        const bool branch_taken_0x1bf8ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf8ec) {
            ctx->pc = 0x1BF8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF8ECu;
            // 0x1bf8f0: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFA54u;
            goto label_1bfa54;
        }
    }
    ctx->pc = 0x1BF8F4u;
    // 0x1bf8f4: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x1bf8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x1bf8f8: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x1bf8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
label_1bf8fc:
    // 0x1bf8fc: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x1bf8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
    // 0x1bf900: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1bf900u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1bf904: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x1bf904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1bf908: 0x8fad0010  lw          $t5, 0x10($sp)
    ctx->pc = 0x1bf908u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bf90c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bf90cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1bf910: 0xae6f0014  sw          $t7, 0x14($s3)
    ctx->pc = 0x1bf910u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 15));
    // 0x1bf914: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x1bf914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_1bf918:
    // 0x1bf918: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1bf918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1bf91c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1bf91cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf920: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1bf920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1bf924: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1bf924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1bf928: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x1bf928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
    // 0x1bf92c: 0x11f00004  beq         $t7, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BF92Cu;
    {
        const bool branch_taken_0x1bf92c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x1BF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF92Cu;
        // 0x1bf930: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf92c) {
            ctx->pc = 0x1BF940u;
            goto label_1bf940;
        }
    }
    ctx->pc = 0x1BF934u;
    // 0x1bf934: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1bf934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1bf938: 0x5e30001  bgezl       $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BF938u;
    {
        const bool branch_taken_0x1bf938 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1bf938) {
            ctx->pc = 0x1BF93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF938u;
            // 0x1bf93c: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF940u;
            goto label_1bf940;
        }
    }
    ctx->pc = 0x1BF940u;
label_1bf940:
    // 0x1bf940: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x1bf940u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1bf944: 0x11e0002d  beqz        $t7, . + 4 + (0x2D << 2)
    ctx->pc = 0x1BF944u;
    {
        const bool branch_taken_0x1bf944 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF944u;
        // 0x1bf948: 0x8faf0020  lw          $t7, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf944) {
            ctx->pc = 0x1BF9FCu;
            goto label_1bf9fc;
        }
    }
    ctx->pc = 0x1BF94Cu;
    // 0x1bf94c: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1bf94cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1bf950: 0xadee0008  sw          $t6, 0x8($t7)
    ctx->pc = 0x1bf950u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
    // 0x1bf954: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x1bf954u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf958: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1bf958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf95c: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x1bf95cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1bf960: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x1bf960u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1bf964: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1bf964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1bf968: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1bf968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1bf96c: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1bf96cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1bf970: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1bf970u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf974: 0x25ae0008  addiu       $t6, $t5, 0x8
    ctx->pc = 0x1bf974u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1bf978: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x1bf978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1bf97c: 0x5e20014  bltzl       $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BF97Cu;
    {
        const bool branch_taken_0x1bf97c = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1bf97c) {
            ctx->pc = 0x1BF980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BF97Cu;
            // 0x1bf980: 0xafad0060  sw          $t5, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BF9D0u;
            goto label_1bf9d0;
        }
    }
    ctx->pc = 0x1BF984u;
    // 0x1bf984: 0x8e4f01b8  lw          $t7, 0x1B8($s2)
    ctx->pc = 0x1bf984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x1bf988: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1bf988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1bf98c: 0xae4f01b8  sw          $t7, 0x1B8($s2)
    ctx->pc = 0x1bf98cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 440), GPR_U32(ctx, 15));
    // 0x1bf990: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1bf990u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1bf994: 0x8dce0008  lw          $t6, 0x8($t6)
    ctx->pc = 0x1bf994u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1bf998: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x1bf998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1bf99c: 0x8ded0178  lw          $t5, 0x178($t7)
    ctx->pc = 0x1bf99cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x1bf9a0: 0xadae0010  sw          $t6, 0x10($t5)
    ctx->pc = 0x1bf9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 14));
    // 0x1bf9a4: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1bf9a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf9a8: 0x8e4f01b8  lw          $t7, 0x1B8($s2)
    ctx->pc = 0x1bf9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x1bf9ac: 0x8dcd0010  lw          $t5, 0x10($t6)
    ctx->pc = 0x1bf9acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1bf9b0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1bf9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1bf9b4: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1bf9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1bf9b8: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1bf9b8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1bf9bc: 0x8dee0178  lw          $t6, 0x178($t7)
    ctx->pc = 0x1bf9bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x1bf9c0: 0x24d6821  addu        $t5, $s2, $t5
    ctx->pc = 0x1bf9c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
    // 0x1bf9c4: 0xadae0178  sw          $t6, 0x178($t5)
    ctx->pc = 0x1bf9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 376), GPR_U32(ctx, 14));
    // 0x1bf9c8: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1bf9c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bf9cc: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x1bf9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
label_1bf9d0:
    // 0x1bf9d0: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x1bf9d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf9d4: 0xafad0070  sw          $t5, 0x70($sp)
    ctx->pc = 0x1bf9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 13));
    // 0x1bf9d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bf9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf9dc: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1bf9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1bf9e0: 0xc093392  jal         func_24CE48
    ctx->pc = 0x1BF9E0u;
    SET_GPR_U32(ctx, 31, 0x1BF9E8u);
    ctx->pc = 0x1BF9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF9E0u;
    // 0x1bf9e4: 0xafaf0060  sw          $t7, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CE48u, 0x1BF9E0u, 0x1BF9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF9E8u;
label_1bf9e8:
    // 0x1bf9e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1bf9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf9ec: 0xc093384  jal         func_24CE10
    ctx->pc = 0x1BF9ECu;
    SET_GPR_U32(ctx, 31, 0x1BF9F4u);
    ctx->pc = 0x1BF9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF9ECu;
    // 0x1bf9f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CE10u, 0x1BF9ECu, 0x1BF9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF9F4u;
label_1bf9f4:
    // 0x1bf9f4: 0x8fad0020  lw          $t5, 0x20($sp)
    ctx->pc = 0x1bf9f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bf9f8: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x1bf9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_1bf9fc:
    // 0x1bf9fc: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x1bf9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1bfa00: 0x5e1000e  bgez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1BFA00u;
    {
        const bool branch_taken_0x1bfa00 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1BFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFA00u;
        // 0x1bfa04: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfa00) {
            ctx->pc = 0x1BFA3Cu;
            goto label_1bfa3c;
        }
    }
    ctx->pc = 0x1BFA08u;
    // 0x1bfa08: 0x8e4f01b8  lw          $t7, 0x1B8($s2)
    ctx->pc = 0x1bfa08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x1bfa0c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1bfa0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1bfa10: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1bfa10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1bfa14: 0xaded0178  sw          $t5, 0x178($t7)
    ctx->pc = 0x1bfa14u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 376), GPR_U32(ctx, 13));
    // 0x1bfa18: 0x8e4d01b8  lw          $t5, 0x1B8($s2)
    ctx->pc = 0x1bfa18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x1bfa1c: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1bfa1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1bfa20: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x1bfa20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1bfa24: 0x8dee0178  lw          $t6, 0x178($t7)
    ctx->pc = 0x1bfa24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x1bfa28: 0xadcd0010  sw          $t5, 0x10($t6)
    ctx->pc = 0x1bfa28u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 13));
    // 0x1bfa2c: 0x8e4f01b8  lw          $t7, 0x1B8($s2)
    ctx->pc = 0x1bfa2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x1bfa30: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1bfa30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1bfa34: 0xae4f01b8  sw          $t7, 0x1B8($s2)
    ctx->pc = 0x1bfa34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 440), GPR_U32(ctx, 15));
label_1bfa38:
    // 0x1bfa38: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x1bfa38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_1bfa3c:
    // 0x1bfa3c: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x1bfa3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1bfa40: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x1bfa40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1bfa44: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x1bfa44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1bfa48: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1bfa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1bfa4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFA4Cu;
        // 0x1bfa50: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFA54u;
label_1bfa54:
    // 0x1bfa54: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1bfa54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1bfa58: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x1BFA58u;
    {
        const bool branch_taken_0x1bfa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFA58u;
        // 0x1bfa5c: 0xadf10004  sw          $s1, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfa58) {
            ctx->pc = 0x1BF8FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf8fc;
        }
    }
    ctx->pc = 0x1BFA60u;
label_1bfa60:
    // 0x1bfa60: 0x562f0005  bnel        $s1, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BFA60u;
    {
        const bool branch_taken_0x1bfa60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x1bfa60) {
            ctx->pc = 0x1BFA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFA60u;
            // 0x1bfa64: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFA78u;
            goto label_1bfa78;
        }
    }
    ctx->pc = 0x1BFA68u;
    // 0x1bfa68: 0xc09336e  jal         func_24CDB8
    ctx->pc = 0x1BFA68u;
    SET_GPR_U32(ctx, 31, 0x1BFA70u);
    ctx->pc = 0x1BFA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFA68u;
    // 0x1bfa6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CDB8u, 0x1BFA68u, 0x1BFA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFA70u;
label_1bfa70:
    // 0x1bfa70: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x1BFA70u;
    {
        const bool branch_taken_0x1bfa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFA70u;
        // 0x1bfa74: 0x8e6f0014  lw          $t7, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfa70) {
            ctx->pc = 0x1BF8ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf8ec;
        }
    }
    ctx->pc = 0x1BFA78u;
label_1bfa78:
    // 0x1bfa78: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1bfa78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bfa7c: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1bfa7cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1bfa80: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x1bfa80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1bfa84: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x1BFA84u;
    {
        const bool branch_taken_0x1bfa84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFA84u;
        // 0x1bfa88: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfa84) {
            ctx->pc = 0x1BF8DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf8dc;
        }
    }
    ctx->pc = 0x1BFA8Cu;
    // 0x1bfa8c: 0x0  nop
    ctx->pc = 0x1bfa8cu;
    // NOP
label_1bfa90:
    // 0x1bfa90: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1bfa90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1bfa94: 0x200702d  daddu       $t6, $s0, $zero
    ctx->pc = 0x1bfa94u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa98: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1bfa98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1bfa9c: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x1bfa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x1bfaa0: 0x15f0ff6d  bne         $t7, $s0, . + 4 + (-0x93 << 2)
    ctx->pc = 0x1BFAA0u;
    {
        const bool branch_taken_0x1bfaa0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        ctx->pc = 0x1BFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAA0u;
        // 0x1bfaa4: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfaa0) {
            ctx->pc = 0x1BF858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bf858;
        }
    }
    ctx->pc = 0x1BFAA8u;
    // 0x1bfaa8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1BFAA8u;
    {
        const bool branch_taken_0x1bfaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAA8u;
        // 0x1bfaac: 0xdfb00080  ld          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfaa8) {
            ctx->pc = 0x1BFA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfa3c;
        }
    }
    ctx->pc = 0x1BFAB0u;
label_1bfab0:
    // 0x1bfab0: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1bfab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1bfab4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAB4u;
        // 0x1bfab8: 0xac860008  sw          $a2, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFABCu;
    // 0x1bfabc: 0x0  nop
    ctx->pc = 0x1bfabcu;
    // NOP
    ctx->pc = 0x1bfac0u;
}
