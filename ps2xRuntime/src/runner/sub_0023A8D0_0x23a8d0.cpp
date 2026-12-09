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

// Function: sub_0023A8D0
// Address: 0x23a8d0 - 0x23aca8
void sub_0023A8D0_0x23a8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A8D0_0x23a8d0");
#endif

    switch (ctx->pc) {
        case 0x23a900u: goto label_23a900;
        case 0x23a93cu: goto label_23a93c;
        case 0x23a950u: goto label_23a950;
        case 0x23a968u: goto label_23a968;
        case 0x23a96cu: goto label_23a96c;
        case 0x23a99cu: goto label_23a99c;
        case 0x23a9ccu: goto label_23a9cc;
        case 0x23aa00u: goto label_23aa00;
        case 0x23aa04u: goto label_23aa04;
        case 0x23aa2cu: goto label_23aa2c;
        case 0x23aa58u: goto label_23aa58;
        case 0x23aa88u: goto label_23aa88;
        case 0x23aab4u: goto label_23aab4;
        case 0x23aae0u: goto label_23aae0;
        case 0x23ab44u: goto label_23ab44;
        case 0x23ab70u: goto label_23ab70;
        case 0x23ab78u: goto label_23ab78;
        case 0x23ab8cu: goto label_23ab8c;
        case 0x23ab94u: goto label_23ab94;
        case 0x23abb0u: goto label_23abb0;
        case 0x23abd0u: goto label_23abd0;
        case 0x23abf4u: goto label_23abf4;
        case 0x23ac00u: goto label_23ac00;
        case 0x23ac24u: goto label_23ac24;
        case 0x23ac30u: goto label_23ac30;
        case 0x23ac54u: goto label_23ac54;
        case 0x23ac68u: goto label_23ac68;
        case 0x23ac80u: goto label_23ac80;
        default: break;
    }

    ctx->pc = 0x23a8d0u;

    // 0x23a8d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23a8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23a8d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x23a8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x23a8d8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x23a8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x23a8dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23a8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23a8e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23a8e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a8e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x23a8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x23a8e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23a8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23a8ec: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x23a8ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23a8f0: 0x15c000dd  bnez        $t6, . + 4 + (0xDD << 2)
    ctx->pc = 0x23A8F0u;
    {
        const bool branch_taken_0x23a8f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8F0u;
        // 0x23a8f4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a8f0) {
            ctx->pc = 0x23AC68u;
            goto label_23ac68;
        }
    }
    ctx->pc = 0x23A8F8u;
    // 0x23a8f8: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x23a8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x23a8fc: 0x200602d  daddu       $t4, $s0, $zero
    ctx->pc = 0x23a8fcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23a900:
    // 0x23a900: 0x124400a4  beq         $s2, $a0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x23A900u;
    {
        const bool branch_taken_0x23a900 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        if (branch_taken_0x23a900) {
            ctx->pc = 0x23AB94u;
            goto label_23ab94;
        }
    }
    ctx->pc = 0x23A908u;
    // 0x23a908: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x23a908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23a90c: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x23a90cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    // 0x23a910: 0x124c009e  beq         $s2, $t4, . + 4 + (0x9E << 2)
    ctx->pc = 0x23A910u;
    {
        const bool branch_taken_0x23a910 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 12));
        ctx->pc = 0x23A914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A910u;
        // 0x23a914: 0xadf20004  sw          $s2, 0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a910) {
            ctx->pc = 0x23AB8Cu;
            goto label_23ab8c;
        }
    }
    ctx->pc = 0x23A918u;
    // 0x23a918: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x23a918u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x23a91c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A91Cu;
    {
        const bool branch_taken_0x23a91c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A91Cu;
        // 0x23a920: 0x220782d  daddu       $t7, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a91c) {
            ctx->pc = 0x23A92Cu;
            goto label_23a92c;
        }
    }
    ctx->pc = 0x23A924u;
    // 0x23a924: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x23a924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x23a928: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x23a928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_23a92c:
    // 0x23a92c: 0xae4c000c  sw          $t4, 0xC($s2)
    ctx->pc = 0x23a92cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 12));
    // 0x23a930: 0xadf00008  sw          $s0, 0x8($t7)
    ctx->pc = 0x23a930u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 16));
    // 0x23a934: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x23a934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x23a938: 0xadf20004  sw          $s2, 0x4($t7)
    ctx->pc = 0x23a938u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 18));
label_23a93c:
    // 0x23a93c: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x23a93cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23a940: 0x55e4008d  bnel        $t7, $a0, . + 4 + (0x8D << 2)
    ctx->pc = 0x23A940u;
    {
        const bool branch_taken_0x23a940 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x23a940) {
            ctx->pc = 0x23A944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A940u;
            // 0x23a944: 0x8c8e0004  lw          $t6, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AB78u;
            goto label_23ab78;
        }
    }
    ctx->pc = 0x23A948u;
    // 0x23a948: 0xae720000  sw          $s2, 0x0($s3)
    ctx->pc = 0x23a948u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    // 0x23a94c: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x23a94cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_23a950:
    // 0x23a950: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x23a950u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
    // 0x23a954: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x23a954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23a958: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23a958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x23a95c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x23a95cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x23a960: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x23a960u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x23a964: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23a964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23a968:
    // 0x23a968: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x23a968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23a96c:
    // 0x23a96c: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x23A96Cu;
    {
        const bool branch_taken_0x23a96c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A96Cu;
        // 0x23a970: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a96c) {
            ctx->pc = 0x23AA3Cu;
            goto label_23aa3c;
        }
    }
    ctx->pc = 0x23A974u;
    // 0x23a974: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x23a974u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23a978: 0x120f002c  beq         $s0, $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x23A978u;
    {
        const bool branch_taken_0x23a978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x23a978) {
            ctx->pc = 0x23AA2Cu;
            goto label_23aa2c;
        }
    }
    ctx->pc = 0x23A980u;
    // 0x23a980: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x23A980u;
    {
        const bool branch_taken_0x23a980 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a980) {
            ctx->pc = 0x23A984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A980u;
            // 0x23a984: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A99Cu;
            goto label_23a99c;
        }
    }
    ctx->pc = 0x23A988u;
    // 0x23a988: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x23a988u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23a98c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x23a98cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a990: 0x15cf0026  bne         $t6, $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x23A990u;
    {
        const bool branch_taken_0x23a990 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x23a990) {
            ctx->pc = 0x23AA2Cu;
            goto label_23aa2c;
        }
    }
    ctx->pc = 0x23A998u;
    // 0x23a998: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x23a998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23a99c:
    // 0x23a99c: 0x56040048  bnel        $s0, $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x23A99Cu;
    {
        const bool branch_taken_0x23a99c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x23a99c) {
            ctx->pc = 0x23A9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A99Cu;
            // 0x23a9a0: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AAC0u;
            goto label_23aac0;
        }
    }
    ctx->pc = 0x23A9A4u;
    // 0x23a9a4: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x23a9a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23a9a8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x23a9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x23a9ac: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x23A9ACu;
    {
        const bool branch_taken_0x23a9ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a9ac) {
            ctx->pc = 0x23A9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A9ACu;
            // 0x23a9b0: 0x8dab0008  lw          $t3, 0x8($t5) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A9D4u;
            goto label_23a9d4;
        }
    }
    ctx->pc = 0x23A9B4u;
    // 0x23a9b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x23a9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a9b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23a9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a9bc: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x23a9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x23a9c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23a9c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a9c4: 0xc085d04  jal         func_217410
    ctx->pc = 0x23A9C4u;
    SET_GPR_U32(ctx, 31, 0x23A9CCu);
    ctx->pc = 0x23A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A9C4u;
    // 0x23a9c8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217410u, 0x23A9C4u, 0x23A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A9CCu;
label_23a9cc:
    // 0x23a9cc: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x23a9ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23a9d0: 0x8dab0008  lw          $t3, 0x8($t5)
    ctx->pc = 0x23a9d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_23a9d4:
    // 0x23a9d4: 0x11600004  beqz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A9D4u;
    {
        const bool branch_taken_0x23a9d4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9D4u;
        // 0x23a9d8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a9d4) {
            ctx->pc = 0x23A9E8u;
            goto label_23a9e8;
        }
    }
    ctx->pc = 0x23A9DCu;
    // 0x23a9dc: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x23a9dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x23a9e0: 0x55cf001d  bnel        $t6, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x23A9E0u;
    {
        const bool branch_taken_0x23a9e0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x23a9e0) {
            ctx->pc = 0x23A9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A9E0u;
            // 0x23a9e4: 0x8dac000c  lw          $t4, 0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AA58u;
            goto label_23aa58;
        }
    }
    ctx->pc = 0x23A9E8u;
label_23a9e8:
    // 0x23a9e8: 0x8dac000c  lw          $t4, 0xC($t5)
    ctx->pc = 0x23a9e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x23a9ec: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A9ECu;
    {
        const bool branch_taken_0x23a9ec = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A9ECu;
        // 0x23a9f0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a9ec) {
            ctx->pc = 0x23AA00u;
            goto label_23aa00;
        }
    }
    ctx->pc = 0x23A9F4u;
    // 0x23a9f4: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x23a9f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23a9f8: 0x15cf0017  bne         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x23A9F8u;
    {
        const bool branch_taken_0x23a9f8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x23a9f8) {
            ctx->pc = 0x23AA58u;
            goto label_23aa58;
        }
    }
    ctx->pc = 0x23AA00u;
label_23aa00:
    // 0x23aa00: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x23aa00u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
label_23aa04:
    // 0x23aa04: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x23aa04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa08: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x23aa08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23aa0c: 0x120f0007  beq         $s0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x23AA0Cu;
    {
        const bool branch_taken_0x23aa0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        ctx->pc = 0x23AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA0Cu;
        // 0x23aa10: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa0c) {
            ctx->pc = 0x23AA2Cu;
            goto label_23aa2c;
        }
    }
    ctx->pc = 0x23AA14u;
    // 0x23aa14: 0x5200ffe1  beql        $s0, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x23AA14u;
    {
        const bool branch_taken_0x23aa14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aa14) {
            ctx->pc = 0x23AA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AA14u;
            // 0x23aa18: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A99Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a99c;
        }
    }
    ctx->pc = 0x23AA1Cu;
    // 0x23aa1c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x23aa1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23aa20: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x23aa20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23aa24: 0x51cfffdd  beql        $t6, $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x23AA24u;
    {
        const bool branch_taken_0x23aa24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x23aa24) {
            ctx->pc = 0x23AA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AA24u;
            // 0x23aa28: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A99Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a99c;
        }
    }
    ctx->pc = 0x23AA2Cu;
label_23aa2c:
    // 0x23aa2c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AA2Cu;
    {
        const bool branch_taken_0x23aa2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA2Cu;
        // 0x23aa30: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa2c) {
            ctx->pc = 0x23AA38u;
            goto label_23aa38;
        }
    }
    ctx->pc = 0x23AA34u;
    // 0x23aa34: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23aa34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_23aa38:
    // 0x23aa38: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x23aa38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23aa3c:
    // 0x23aa3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23aa3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23aa40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x23aa40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23aa44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x23aa44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23aa48: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x23aa48u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23aa4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23aa4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23aa50: 0x3e00008  jr          $ra
    ctx->pc = 0x23AA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA50u;
        // 0x23aa54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23AA58u;
label_23aa58:
    // 0x23aa58: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AA58u;
    {
        const bool branch_taken_0x23aa58 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA58u;
        // 0x23aa5c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa58) {
            ctx->pc = 0x23AA6Cu;
            goto label_23aa6c;
        }
    }
    ctx->pc = 0x23AA60u;
    // 0x23aa60: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x23aa60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23aa64: 0x55cf000b  bnel        $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x23AA64u;
    {
        const bool branch_taken_0x23aa64 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x23aa64) {
            ctx->pc = 0x23AA68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AA64u;
            // 0x23aa68: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AA94u;
            goto label_23aa94;
        }
    }
    ctx->pc = 0x23AA6Cu;
label_23aa6c:
    // 0x23aa6c: 0x11600002  beqz        $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AA6Cu;
    {
        const bool branch_taken_0x23aa6c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA6Cu;
        // 0x23aa70: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa6c) {
            ctx->pc = 0x23AA78u;
            goto label_23aa78;
        }
    }
    ctx->pc = 0x23AA74u;
    // 0x23aa74: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x23aa74u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
label_23aa78:
    // 0x23aa78: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x23aa78u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x23aa7c: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x23aa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aa80: 0xc085d18  jal         func_217460
    ctx->pc = 0x23AA80u;
    SET_GPR_U32(ctx, 31, 0x23AA88u);
    ctx->pc = 0x23AA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AA80u;
    // 0x23aa84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217460u, 0x23AA80u, 0x23AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AA88u;
label_23aa88:
    // 0x23aa88: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x23aa88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x23aa8c: 0x8dac000c  lw          $t4, 0xC($t5)
    ctx->pc = 0x23aa8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x23aa90: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23aa90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23aa94:
    // 0x23aa94: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x23aa94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23aa98: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x23aa98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x23aa9c: 0x11800002  beqz        $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AA9Cu;
    {
        const bool branch_taken_0x23aa9c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AA9Cu;
        // 0x23aaa0: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aa9c) {
            ctx->pc = 0x23AAA8u;
            goto label_23aaa8;
        }
    }
    ctx->pc = 0x23AAA4u;
    // 0x23aaa4: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x23aaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
label_23aaa8:
    // 0x23aaa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23aaa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aaac: 0xc085d04  jal         func_217410
    ctx->pc = 0x23AAACu;
    SET_GPR_U32(ctx, 31, 0x23AAB4u);
    ctx->pc = 0x23AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AAACu;
    // 0x23aab0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217410u, 0x23AAACu, 0x23AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AAB4u;
label_23aab4:
    // 0x23aab4: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x23AAB4u;
    {
        const bool branch_taken_0x23aab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aab4) {
            ctx->pc = 0x23AA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23aa2c;
        }
    }
    ctx->pc = 0x23AABCu;
    // 0x23aabc: 0x0  nop
    ctx->pc = 0x23aabcu;
    // NOP
label_23aac0:
    // 0x23aac0: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x23AAC0u;
    {
        const bool branch_taken_0x23aac0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23AAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AAC0u;
        // 0x23aac4: 0x80682d  daddu       $t5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aac0) {
            ctx->pc = 0x23AAE4u;
            goto label_23aae4;
        }
    }
    ctx->pc = 0x23AAC8u;
    // 0x23aac8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x23aac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23aacc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23aaccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aad0: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x23aad0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x23aad4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23aad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23aad8: 0xc085d18  jal         func_217460
    ctx->pc = 0x23AAD8u;
    SET_GPR_U32(ctx, 31, 0x23AAE0u);
    ctx->pc = 0x23AADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AAD8u;
    // 0x23aadc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217460u, 0x23AAD8u, 0x23AAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AAE0u;
label_23aae0:
    // 0x23aae0: 0x8e2d0008  lw          $t5, 0x8($s1)
    ctx->pc = 0x23aae0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23aae4:
    // 0x23aae4: 0x8dab000c  lw          $t3, 0xC($t5)
    ctx->pc = 0x23aae4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x23aae8: 0x11600004  beqz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AAE8u;
    {
        const bool branch_taken_0x23aae8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AAE8u;
        // 0x23aaec: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aae8) {
            ctx->pc = 0x23AAFCu;
            goto label_23aafc;
        }
    }
    ctx->pc = 0x23AAF0u;
    // 0x23aaf0: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x23aaf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x23aaf4: 0x55cf0007  bnel        $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x23AAF4u;
    {
        const bool branch_taken_0x23aaf4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x23aaf4) {
            ctx->pc = 0x23AAF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AAF4u;
            // 0x23aaf8: 0x8dac0008  lw          $t4, 0x8($t5) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AB14u;
            goto label_23ab14;
        }
    }
    ctx->pc = 0x23AAFCu;
label_23aafc:
    // 0x23aafc: 0x8dac0008  lw          $t4, 0x8($t5)
    ctx->pc = 0x23aafcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x23ab00: 0x1180ffbf  beqz        $t4, . + 4 + (-0x41 << 2)
    ctx->pc = 0x23AB00u;
    {
        const bool branch_taken_0x23ab00 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB00u;
        // 0x23ab04: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab00) {
            ctx->pc = 0x23AA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23aa00;
        }
    }
    ctx->pc = 0x23AB08u;
    // 0x23ab08: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x23ab08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23ab0c: 0x51cfffbd  beql        $t6, $t7, . + 4 + (-0x43 << 2)
    ctx->pc = 0x23AB0Cu;
    {
        const bool branch_taken_0x23ab0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x23ab0c) {
            ctx->pc = 0x23AB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AB0Cu;
            // 0x23ab10: 0xada00000  sw          $zero, 0x0($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AA04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23aa04;
        }
    }
    ctx->pc = 0x23AB14u;
label_23ab14:
    // 0x23ab14: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x23AB14u;
    {
        const bool branch_taken_0x23ab14 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB14u;
        // 0x23ab18: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab14) {
            ctx->pc = 0x23AB28u;
            goto label_23ab28;
        }
    }
    ctx->pc = 0x23AB1Cu;
    // 0x23ab1c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x23ab1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x23ab20: 0x55cf000b  bnel        $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x23AB20u;
    {
        const bool branch_taken_0x23ab20 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x23ab20) {
            ctx->pc = 0x23AB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AB20u;
            // 0x23ab24: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AB50u;
            goto label_23ab50;
        }
    }
    ctx->pc = 0x23AB28u;
label_23ab28:
    // 0x23ab28: 0x11600002  beqz        $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AB28u;
    {
        const bool branch_taken_0x23ab28 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB28u;
        // 0x23ab2c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab28) {
            ctx->pc = 0x23AB34u;
            goto label_23ab34;
        }
    }
    ctx->pc = 0x23AB30u;
    // 0x23ab30: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x23ab30u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
label_23ab34:
    // 0x23ab34: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x23ab34u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x23ab38: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x23ab38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ab3c: 0xc085d04  jal         func_217410
    ctx->pc = 0x23AB3Cu;
    SET_GPR_U32(ctx, 31, 0x23AB44u);
    ctx->pc = 0x23AB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AB3Cu;
    // 0x23ab40: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217410u, 0x23AB3Cu, 0x23AB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB44u;
label_23ab44:
    // 0x23ab44: 0x8e2d0008  lw          $t5, 0x8($s1)
    ctx->pc = 0x23ab44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23ab48: 0x8dac0008  lw          $t4, 0x8($t5)
    ctx->pc = 0x23ab48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x23ab4c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23ab4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23ab50:
    // 0x23ab50: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x23ab50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ab54: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x23ab54u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x23ab58: 0x11800002  beqz        $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AB58u;
    {
        const bool branch_taken_0x23ab58 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB58u;
        // 0x23ab5c: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab58) {
            ctx->pc = 0x23AB64u;
            goto label_23ab64;
        }
    }
    ctx->pc = 0x23AB60u;
    // 0x23ab60: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x23ab60u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
label_23ab64:
    // 0x23ab64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23ab64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ab68: 0xc085d18  jal         func_217460
    ctx->pc = 0x23AB68u;
    SET_GPR_U32(ctx, 31, 0x23AB70u);
    ctx->pc = 0x23AB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AB68u;
    // 0x23ab6c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217460u, 0x23AB68u, 0x23AB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AB70u;
label_23ab70:
    // 0x23ab70: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x23AB70u;
    {
        const bool branch_taken_0x23ab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ab70) {
            ctx->pc = 0x23AA2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23aa2c;
        }
    }
    ctx->pc = 0x23AB78u;
label_23ab78:
    // 0x23ab78: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x23ab78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x23ab7c: 0x55e4ff74  bnel        $t7, $a0, . + 4 + (-0x8C << 2)
    ctx->pc = 0x23AB7Cu;
    {
        const bool branch_taken_0x23ab7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x23ab7c) {
            ctx->pc = 0x23AB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AB7Cu;
            // 0x23ab80: 0xadd2000c  sw          $s2, 0xC($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a950;
        }
    }
    ctx->pc = 0x23AB84u;
    // 0x23ab84: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x23AB84u;
    {
        const bool branch_taken_0x23ab84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB84u;
        // 0x23ab88: 0xadd20008  sw          $s2, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab84) {
            ctx->pc = 0x23A950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a950;
        }
    }
    ctx->pc = 0x23AB8Cu;
label_23ab8c:
    // 0x23ab8c: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x23AB8Cu;
    {
        const bool branch_taken_0x23ab8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB8Cu;
        // 0x23ab90: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab8c) {
            ctx->pc = 0x23A93Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a93c;
        }
    }
    ctx->pc = 0x23AB94u;
label_23ab94:
    // 0x23ab94: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23AB94u;
    {
        const bool branch_taken_0x23ab94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AB94u;
        // 0x23ab98: 0x8e510004  lw          $s1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ab94) {
            ctx->pc = 0x23ABA0u;
            goto label_23aba0;
        }
    }
    ctx->pc = 0x23AB9Cu;
    // 0x23ab9c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x23ab9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_23aba0:
    // 0x23aba0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x23aba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x23aba4: 0x55f2002b  bnel        $t7, $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x23ABA4u;
    {
        const bool branch_taken_0x23aba4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        if (branch_taken_0x23aba4) {
            ctx->pc = 0x23ABA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ABA4u;
            // 0x23aba8: 0x8e4e0004  lw          $t6, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AC54u;
            goto label_23ac54;
        }
    }
    ctx->pc = 0x23ABACu;
    // 0x23abac: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x23abacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
label_23abb0:
    // 0x23abb0: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x23abb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23abb4: 0x55e40007  bnel        $t7, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23ABB4u;
    {
        const bool branch_taken_0x23abb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x23abb4) {
            ctx->pc = 0x23ABB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ABB4u;
            // 0x23abb8: 0x8cef0000  lw          $t7, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ABD4u;
            goto label_23abd4;
        }
    }
    ctx->pc = 0x23ABBCu;
    // 0x23abbc: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x23abbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x23abc0: 0x55e00018  bnel        $t7, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x23ABC0u;
    {
        const bool branch_taken_0x23abc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23abc0) {
            ctx->pc = 0x23ABC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ABC0u;
            // 0x23abc4: 0x8e0f0008  lw          $t7, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AC24u;
            goto label_23ac24;
        }
    }
    ctx->pc = 0x23ABC8u;
    // 0x23abc8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23abc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23abcc: 0xaccf0000  sw          $t7, 0x0($a2)
    ctx->pc = 0x23abccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
label_23abd0:
    // 0x23abd0: 0x8cef0000  lw          $t7, 0x0($a3)
    ctx->pc = 0x23abd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_23abd4:
    // 0x23abd4: 0x55e4ff65  bnel        $t7, $a0, . + 4 + (-0x9B << 2)
    ctx->pc = 0x23ABD4u;
    {
        const bool branch_taken_0x23abd4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        if (branch_taken_0x23abd4) {
            ctx->pc = 0x23ABD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ABD4u;
            // 0x23abd8: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A96Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a96c;
        }
    }
    ctx->pc = 0x23ABDCu;
    // 0x23abdc: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x23abdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23abe0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x23ABE0u;
    {
        const bool branch_taken_0x23abe0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x23abe0) {
            ctx->pc = 0x23ABE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ABE0u;
            // 0x23abe4: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ABF4u;
            goto label_23abf4;
        }
    }
    ctx->pc = 0x23ABE8u;
    // 0x23abe8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23abe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23abec: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x23ABECu;
    {
        const bool branch_taken_0x23abec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABECu;
        // 0x23abf0: 0xacef0000  sw          $t7, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abec) {
            ctx->pc = 0x23A968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a968;
        }
    }
    ctx->pc = 0x23ABF4u;
label_23abf4:
    // 0x23abf4: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x23ABF4u;
    {
        const bool branch_taken_0x23abf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ABF4u;
        // 0x23abf8: 0x200702d  daddu       $t6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23abf4) {
            ctx->pc = 0x23AC1Cu;
            goto label_23ac1c;
        }
    }
    ctx->pc = 0x23ABFCu;
    // 0x23abfc: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x23abfcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23ac00:
    // 0x23ac00: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x23ac00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x23ac04: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x23ac04u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac08: 0x0  nop
    ctx->pc = 0x23ac08u;
    // NOP
    // 0x23ac0c: 0x0  nop
    ctx->pc = 0x23ac0cu;
    // NOP
    // 0x23ac10: 0x0  nop
    ctx->pc = 0x23ac10u;
    // NOP
    // 0x23ac14: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23AC14u;
    {
        const bool branch_taken_0x23ac14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC14u;
        // 0x23ac18: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac14) {
            ctx->pc = 0x23AC00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ac00;
        }
    }
    ctx->pc = 0x23AC1Cu;
label_23ac1c:
    // 0x23ac1c: 0x1000ff52  b           . + 4 + (-0xAE << 2)
    ctx->pc = 0x23AC1Cu;
    {
        const bool branch_taken_0x23ac1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC1Cu;
        // 0x23ac20: 0xacee0000  sw          $t6, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac1c) {
            ctx->pc = 0x23A968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a968;
        }
    }
    ctx->pc = 0x23AC24u;
label_23ac24:
    // 0x23ac24: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x23AC24u;
    {
        const bool branch_taken_0x23ac24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC24u;
        // 0x23ac28: 0x200702d  daddu       $t6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac24) {
            ctx->pc = 0x23AC4Cu;
            goto label_23ac4c;
        }
    }
    ctx->pc = 0x23AC2Cu;
    // 0x23ac2c: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x23ac2cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23ac30:
    // 0x23ac30: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x23ac30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x23ac34: 0x1a0702d  daddu       $t6, $t5, $zero
    ctx->pc = 0x23ac34u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac38: 0x0  nop
    ctx->pc = 0x23ac38u;
    // NOP
    // 0x23ac3c: 0x0  nop
    ctx->pc = 0x23ac3cu;
    // NOP
    // 0x23ac40: 0x0  nop
    ctx->pc = 0x23ac40u;
    // NOP
    // 0x23ac44: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23AC44u;
    {
        const bool branch_taken_0x23ac44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC44u;
        // 0x23ac48: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac44) {
            ctx->pc = 0x23AC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ac30;
        }
    }
    ctx->pc = 0x23AC4Cu;
label_23ac4c:
    // 0x23ac4c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x23AC4Cu;
    {
        const bool branch_taken_0x23ac4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC4Cu;
        // 0x23ac50: 0xacce0000  sw          $t6, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac4c) {
            ctx->pc = 0x23ABD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23abd0;
        }
    }
    ctx->pc = 0x23AC54u;
label_23ac54:
    // 0x23ac54: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x23ac54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x23ac58: 0x55f2ffd5  bnel        $t7, $s2, . + 4 + (-0x2B << 2)
    ctx->pc = 0x23AC58u;
    {
        const bool branch_taken_0x23ac58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 18));
        if (branch_taken_0x23ac58) {
            ctx->pc = 0x23AC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AC58u;
            // 0x23ac5c: 0xadd0000c  sw          $s0, 0xC($t6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ABB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23abb0;
        }
    }
    ctx->pc = 0x23AC60u;
    // 0x23ac60: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x23AC60u;
    {
        const bool branch_taken_0x23ac60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC60u;
        // 0x23ac64: 0xadd00008  sw          $s0, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac60) {
            ctx->pc = 0x23ABB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23abb0;
        }
    }
    ctx->pc = 0x23AC68u;
label_23ac68:
    // 0x23ac68: 0x8c8c000c  lw          $t4, 0xC($a0)
    ctx->pc = 0x23ac68u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x23ac6c: 0x1180ff24  beqz        $t4, . + 4 + (-0xDC << 2)
    ctx->pc = 0x23AC6Cu;
    {
        const bool branch_taken_0x23ac6c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC6Cu;
        // 0x23ac70: 0x1c0802d  daddu       $s0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac6c) {
            ctx->pc = 0x23A900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a900;
        }
    }
    ctx->pc = 0x23AC74u;
    // 0x23ac74: 0x8d8d0008  lw          $t5, 0x8($t4)
    ctx->pc = 0x23ac74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23ac78: 0x11a00009  beqz        $t5, . + 4 + (0x9 << 2)
    ctx->pc = 0x23AC78u;
    {
        const bool branch_taken_0x23ac78 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC78u;
        // 0x23ac7c: 0x180902d  daddu       $s2, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac78) {
            ctx->pc = 0x23ACA0u;
            goto label_23aca0;
        }
    }
    ctx->pc = 0x23AC80u;
label_23ac80:
    // 0x23ac80: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x23ac80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x23ac84: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x23ac84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ac88: 0x0  nop
    ctx->pc = 0x23ac88u;
    // NOP
    // 0x23ac8c: 0x0  nop
    ctx->pc = 0x23ac8cu;
    // NOP
    // 0x23ac90: 0x0  nop
    ctx->pc = 0x23ac90u;
    // NOP
    // 0x23ac94: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23AC94u;
    {
        const bool branch_taken_0x23ac94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AC94u;
        // 0x23ac98: 0x1e0682d  daddu       $t5, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ac94) {
            ctx->pc = 0x23AC80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ac80;
        }
    }
    ctx->pc = 0x23AC9Cu;
    // 0x23ac9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x23ac9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23aca0:
    // 0x23aca0: 0x1000ff17  b           . + 4 + (-0xE9 << 2)
    ctx->pc = 0x23ACA0u;
    {
        const bool branch_taken_0x23aca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACA0u;
        // 0x23aca4: 0x8e50000c  lw          $s0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aca0) {
            ctx->pc = 0x23A900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a900;
        }
    }
    ctx->pc = 0x23ACA8u;
}
