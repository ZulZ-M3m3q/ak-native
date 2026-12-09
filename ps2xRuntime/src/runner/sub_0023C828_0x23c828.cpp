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

// Function: sub_0023C828
// Address: 0x23c828 - 0x23c9a0
void sub_0023C828_0x23c828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C828_0x23c828");
#endif

    switch (ctx->pc) {
        case 0x23c828u: goto label_23c828;
        case 0x23c82cu: goto label_23c82c;
        case 0x23c830u: goto label_23c830;
        case 0x23c834u: goto label_23c834;
        case 0x23c838u: goto label_23c838;
        case 0x23c83cu: goto label_23c83c;
        case 0x23c840u: goto label_23c840;
        case 0x23c844u: goto label_23c844;
        case 0x23c848u: goto label_23c848;
        case 0x23c84cu: goto label_23c84c;
        case 0x23c850u: goto label_23c850;
        case 0x23c854u: goto label_23c854;
        case 0x23c858u: goto label_23c858;
        case 0x23c85cu: goto label_23c85c;
        case 0x23c860u: goto label_23c860;
        case 0x23c864u: goto label_23c864;
        case 0x23c868u: goto label_23c868;
        case 0x23c86cu: goto label_23c86c;
        case 0x23c870u: goto label_23c870;
        case 0x23c874u: goto label_23c874;
        case 0x23c878u: goto label_23c878;
        case 0x23c87cu: goto label_23c87c;
        case 0x23c880u: goto label_23c880;
        case 0x23c884u: goto label_23c884;
        case 0x23c888u: goto label_23c888;
        case 0x23c88cu: goto label_23c88c;
        case 0x23c890u: goto label_23c890;
        case 0x23c894u: goto label_23c894;
        case 0x23c898u: goto label_23c898;
        case 0x23c89cu: goto label_23c89c;
        case 0x23c8a0u: goto label_23c8a0;
        case 0x23c8a4u: goto label_23c8a4;
        case 0x23c8a8u: goto label_23c8a8;
        case 0x23c8acu: goto label_23c8ac;
        case 0x23c8b0u: goto label_23c8b0;
        case 0x23c8b4u: goto label_23c8b4;
        case 0x23c8b8u: goto label_23c8b8;
        case 0x23c8bcu: goto label_23c8bc;
        case 0x23c8c0u: goto label_23c8c0;
        case 0x23c8c4u: goto label_23c8c4;
        case 0x23c8c8u: goto label_23c8c8;
        case 0x23c8ccu: goto label_23c8cc;
        case 0x23c8d0u: goto label_23c8d0;
        case 0x23c8d4u: goto label_23c8d4;
        case 0x23c8d8u: goto label_23c8d8;
        case 0x23c8dcu: goto label_23c8dc;
        case 0x23c8e0u: goto label_23c8e0;
        case 0x23c8e4u: goto label_23c8e4;
        case 0x23c8e8u: goto label_23c8e8;
        case 0x23c8ecu: goto label_23c8ec;
        case 0x23c8f0u: goto label_23c8f0;
        case 0x23c8f4u: goto label_23c8f4;
        case 0x23c8f8u: goto label_23c8f8;
        case 0x23c8fcu: goto label_23c8fc;
        case 0x23c900u: goto label_23c900;
        case 0x23c904u: goto label_23c904;
        case 0x23c908u: goto label_23c908;
        case 0x23c90cu: goto label_23c90c;
        case 0x23c910u: goto label_23c910;
        case 0x23c914u: goto label_23c914;
        case 0x23c918u: goto label_23c918;
        case 0x23c91cu: goto label_23c91c;
        case 0x23c920u: goto label_23c920;
        case 0x23c924u: goto label_23c924;
        case 0x23c928u: goto label_23c928;
        case 0x23c92cu: goto label_23c92c;
        case 0x23c930u: goto label_23c930;
        case 0x23c934u: goto label_23c934;
        case 0x23c938u: goto label_23c938;
        case 0x23c93cu: goto label_23c93c;
        case 0x23c940u: goto label_23c940;
        case 0x23c944u: goto label_23c944;
        case 0x23c948u: goto label_23c948;
        case 0x23c94cu: goto label_23c94c;
        case 0x23c950u: goto label_23c950;
        case 0x23c954u: goto label_23c954;
        case 0x23c958u: goto label_23c958;
        case 0x23c95cu: goto label_23c95c;
        case 0x23c960u: goto label_23c960;
        case 0x23c964u: goto label_23c964;
        case 0x23c968u: goto label_23c968;
        case 0x23c96cu: goto label_23c96c;
        case 0x23c970u: goto label_23c970;
        case 0x23c974u: goto label_23c974;
        case 0x23c978u: goto label_23c978;
        case 0x23c97cu: goto label_23c97c;
        case 0x23c980u: goto label_23c980;
        case 0x23c984u: goto label_23c984;
        case 0x23c988u: goto label_23c988;
        case 0x23c98cu: goto label_23c98c;
        case 0x23c990u: goto label_23c990;
        case 0x23c994u: goto label_23c994;
        case 0x23c998u: goto label_23c998;
        case 0x23c99cu: goto label_23c99c;
        default: break;
    }

    ctx->pc = 0x23c828u;

label_23c828:
    // 0x23c828: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x23c828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_23c82c:
    // 0x23c82c: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x23c82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
label_23c830:
    // 0x23c830: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x23c830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
label_23c834:
    // 0x23c834: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23c834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23c838:
    // 0x23c838: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x23c838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
label_23c83c:
    // 0x23c83c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23c83cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23c840:
    // 0x23c840: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x23c840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
label_23c844:
    // 0x23c844: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x23c844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
label_23c848:
    // 0x23c848: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23c848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23c84c:
    // 0x23c84c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23c84cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23c850:
    // 0x23c850: 0xc08d320  jal         func_234C80
label_23c854:
    if (ctx->pc == 0x23C854u) {
        ctx->pc = 0x23C854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C850u;
        // 0x23c854: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C858u;
        goto label_23c858;
    }
    ctx->pc = 0x23C850u;
    SET_GPR_U32(ctx, 31, 0x23C858u);
    ctx->pc = 0x23C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C850u;
    // 0x23c854: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234C80u, 0x23C850u, 0x23C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C858u;
label_23c858:
    // 0x23c858: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x23c858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_23c85c:
    // 0x23c85c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x23c85cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23c860:
    // 0x23c860: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23c860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23c864:
    // 0x23c864: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x23c864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_23c868:
    // 0x23c868: 0x104f0007  beq         $v0, $t7, . + 4 + (0x7 << 2)
label_23c86c:
    if (ctx->pc == 0x23C86Cu) {
        ctx->pc = 0x23C86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C868u;
        // 0x23c86c: 0x40602d  daddu       $t4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C870u;
        goto label_23c870;
    }
    ctx->pc = 0x23C868u;
    {
        const bool branch_taken_0x23c868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x23C86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C868u;
        // 0x23c86c: 0x40602d  daddu       $t4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c868) {
            ctx->pc = 0x23C888u;
            goto label_23c888;
        }
    }
    ctx->pc = 0x23C870u;
label_23c870:
    // 0x23c870: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x23c870u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23c874:
    // 0x23c874: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x23c874u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_23c878:
    // 0x23c878: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x23c878u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_23c87c:
    // 0x23c87c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x23c87cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_23c880:
    // 0x23c880: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_23c884:
    if (ctx->pc == 0x23C884u) {
        ctx->pc = 0x23C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C880u;
        // 0x23c884: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C888u;
        goto label_23c888;
    }
    ctx->pc = 0x23C880u;
    {
        const bool branch_taken_0x23c880 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C880u;
        // 0x23c884: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c880) {
            ctx->pc = 0x23C890u;
            goto label_23c890;
        }
    }
    ctx->pc = 0x23C888u;
label_23c888:
    // 0x23c888: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x23c888u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23c88c:
    // 0x23c88c: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x23c88cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_23c890:
    // 0x23c890: 0x11e0003a  beqz        $t7, . + 4 + (0x3A << 2)
label_23c894:
    if (ctx->pc == 0x23C894u) {
        ctx->pc = 0x23C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C890u;
        // 0x23c894: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C898u;
        goto label_23c898;
    }
    ctx->pc = 0x23C890u;
    {
        const bool branch_taken_0x23c890 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C890u;
        // 0x23c894: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c890) {
            ctx->pc = 0x23C97Cu;
            goto label_23c97c;
        }
    }
    ctx->pc = 0x23C898u;
label_23c898:
    // 0x23c898: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x23c898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_23c89c:
    // 0x23c89c: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x23c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
label_23c8a0:
    // 0x23c8a0: 0x27b30070  addiu       $s3, $sp, 0x70
    ctx->pc = 0x23c8a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_23c8a4:
    // 0x23c8a4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x23c8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_23c8a8:
    // 0x23c8a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23c8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23c8ac:
    // 0x23c8ac: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x23c8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
label_23c8b0:
    // 0x23c8b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23c8b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23c8b4:
    // 0x23c8b4: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x23c8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
label_23c8b8:
    // 0x23c8b8: 0xc08ef5e  jal         func_23BD78
label_23c8bc:
    if (ctx->pc == 0x23C8BCu) {
        ctx->pc = 0x23C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C8B8u;
        // 0x23c8bc: 0x27b00054  addiu       $s0, $sp, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C8C0u;
        goto label_23c8c0;
    }
    ctx->pc = 0x23C8B8u;
    SET_GPR_U32(ctx, 31, 0x23C8C0u);
    ctx->pc = 0x23C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C8B8u;
    // 0x23c8bc: 0x27b00054  addiu       $s0, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x23C8B8u, 0x23C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C8C0u;
label_23c8c0:
    // 0x23c8c0: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x23c8c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23c8c4:
    // 0x23c8c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23c8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23c8c8:
    // 0x23c8c8: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x23c8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_23c8cc:
    // 0x23c8cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23c8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23c8d0:
    // 0x23c8d0: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x23c8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_23c8d4:
    // 0x23c8d4: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x23c8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
label_23c8d8:
    // 0x23c8d8: 0x8fae0064  lw          $t6, 0x64($sp)
    ctx->pc = 0x23c8d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_23c8dc:
    // 0x23c8dc: 0x8faf0068  lw          $t7, 0x68($sp)
    ctx->pc = 0x23c8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_23c8e0:
    // 0x23c8e0: 0xafae0048  sw          $t6, 0x48($sp)
    ctx->pc = 0x23c8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
label_23c8e4:
    // 0x23c8e4: 0xafaf004c  sw          $t7, 0x4C($sp)
    ctx->pc = 0x23c8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 15));
label_23c8e8:
    // 0x23c8e8: 0x8fae006c  lw          $t6, 0x6C($sp)
    ctx->pc = 0x23c8e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_23c8ec:
    // 0x23c8ec: 0xc089e34  jal         func_2278D0
label_23c8f0:
    if (ctx->pc == 0x23C8F0u) {
        ctx->pc = 0x23C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C8ECu;
        // 0x23c8f0: 0xafae0050  sw          $t6, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C8F4u;
        goto label_23c8f4;
    }
    ctx->pc = 0x23C8ECu;
    SET_GPR_U32(ctx, 31, 0x23C8F4u);
    ctx->pc = 0x23C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C8ECu;
    // 0x23c8f0: 0xafae0050  sw          $t6, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x23C8ECu, 0x23C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C8F4u;
label_23c8f4:
    // 0x23c8f4: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x23c8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_23c8f8:
    // 0x23c8f8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x23c8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_23c8fc:
    // 0x23c8fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23c8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23c900:
    // 0x23c900: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x23c900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_23c904:
    // 0x23c904: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x23c904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
label_23c908:
    // 0x23c908: 0xc08d330  jal         func_234CC0
label_23c90c:
    if (ctx->pc == 0x23C90Cu) {
        ctx->pc = 0x23C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C908u;
        // 0x23c90c: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C910u;
        goto label_23c910;
    }
    ctx->pc = 0x23C908u;
    SET_GPR_U32(ctx, 31, 0x23C910u);
    ctx->pc = 0x23C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C908u;
    // 0x23c90c: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234CC0u, 0x23C908u, 0x23C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C910u;
label_23c910:
    // 0x23c910: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x23c910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23c914:
    // 0x23c914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23c914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23c918:
    // 0x23c918: 0xc08eed0  jal         func_23BB40
label_23c91c:
    if (ctx->pc == 0x23C91Cu) {
        ctx->pc = 0x23C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C918u;
        // 0x23c91c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C920u;
        goto label_23c920;
    }
    ctx->pc = 0x23C918u;
    SET_GPR_U32(ctx, 31, 0x23C920u);
    ctx->pc = 0x23C91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C918u;
    // 0x23c91c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x23C918u, 0x23C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C920u;
label_23c920:
    // 0x23c920: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x23c920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_23c924:
    // 0x23c924: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_23c928:
    if (ctx->pc == 0x23C928u) {
        ctx->pc = 0x23C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C924u;
        // 0x23c928: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C92Cu;
        goto label_23c92c;
    }
    ctx->pc = 0x23C924u;
    {
        const bool branch_taken_0x23c924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C924u;
        // 0x23c928: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c924) {
            ctx->pc = 0x23C97Cu;
            goto label_23c97c;
        }
    }
    ctx->pc = 0x23C92Cu;
label_23c92c:
    // 0x23c92c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23c92cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23c930:
    // 0x23c930: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23c930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23c934:
    // 0x23c934: 0x1e0f809  jalr        $t7
label_23c938:
    if (ctx->pc == 0x23C938u) {
        ctx->pc = 0x23C93Cu;
        goto label_23c93c;
    }
    ctx->pc = 0x23C934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23C93Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C934u, 0x23C93Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23C93Cu;
label_23c93c:
    // 0x23c93c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x23c93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_23c940:
    // 0x23c940: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23c940u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23c944:
    // 0x23c944: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23c944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23c948:
    // 0x23c948: 0x40f809  jalr        $v0
label_23c94c:
    if (ctx->pc == 0x23C94Cu) {
        ctx->pc = 0x23C950u;
        goto label_23c950;
    }
    ctx->pc = 0x23C948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23C950u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C948u, 0x23C950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23C950u;
label_23c950:
    // 0x23c950: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23c954:
    if (ctx->pc == 0x23C954u) {
        ctx->pc = 0x23C954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C950u;
        // 0x23c954: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C958u;
        goto label_23c958;
    }
    ctx->pc = 0x23C950u;
    {
        const bool branch_taken_0x23c950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c950) {
            ctx->pc = 0x23C954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C950u;
            // 0x23c954: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C978u;
            goto label_23c978;
        }
    }
    ctx->pc = 0x23C958u;
label_23c958:
    // 0x23c958: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x23c958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_23c95c:
    // 0x23c95c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23c960:
    if (ctx->pc == 0x23C960u) {
        ctx->pc = 0x23C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C95Cu;
        // 0x23c960: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C964u;
        goto label_23c964;
    }
    ctx->pc = 0x23C95Cu;
    {
        const bool branch_taken_0x23c95c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c95c) {
            ctx->pc = 0x23C960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C95Cu;
            // 0x23c960: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C978u;
            goto label_23c978;
        }
    }
    ctx->pc = 0x23C964u;
label_23c964:
    // 0x23c964: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23c964u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23c968:
    // 0x23c968: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23c968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23c96c:
    // 0x23c96c: 0x1e0f809  jalr        $t7
label_23c970:
    if (ctx->pc == 0x23C970u) {
        ctx->pc = 0x23C974u;
        goto label_23c974;
    }
    ctx->pc = 0x23C96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23C974u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C96Cu, 0x23C974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23C974u;
label_23c974:
    // 0x23c974: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x23c974u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_23c978:
    // 0x23c978: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23c978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23c97c:
    // 0x23c97c: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x23c97cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_23c980:
    // 0x23c980: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x23c980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
label_23c984:
    // 0x23c984: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x23c984u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_23c988:
    // 0x23c988: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x23c988u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_23c98c:
    // 0x23c98c: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x23c98cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_23c990:
    // 0x23c990: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x23c990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_23c994:
    // 0x23c994: 0x3e00008  jr          $ra
label_23c998:
    if (ctx->pc == 0x23C998u) {
        ctx->pc = 0x23C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C994u;
        // 0x23c998: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23C99Cu;
        goto label_23c99c;
    }
    ctx->pc = 0x23C994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C994u;
        // 0x23c998: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C99Cu;
label_23c99c:
    // 0x23c99c: 0x0  nop
    ctx->pc = 0x23c99cu;
    // NOP
    ctx->pc = 0x23c9a0u;
}
