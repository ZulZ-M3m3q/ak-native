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

// Function: sub_0016A808
// Address: 0x16a808 - 0x16a940
void sub_0016A808_0x16a808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A808_0x16a808");
#endif

    switch (ctx->pc) {
        case 0x16a82cu: goto label_16a82c;
        case 0x16a850u: goto label_16a850;
        case 0x16a8a4u: goto label_16a8a4;
        default: break;
    }

    ctx->pc = 0x16a808u;

    // 0x16a808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16a808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16a80c: 0x8f8e9570  lw          $t6, -0x6A90($gp)
    ctx->pc = 0x16a80cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940016)));
    // 0x16a810: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a814: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x16a814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x16a818: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16a818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16a81c: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x16A81Cu;
    {
        const bool branch_taken_0x16a81c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A81Cu;
        // 0x16a820: 0x25f0f5d0  addiu       $s0, $t7, -0xA30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a81c) {
            ctx->pc = 0x16A82Cu;
            goto label_16a82c;
        }
    }
    ctx->pc = 0x16A824u;
    // 0x16a824: 0xc05a9e4  jal         func_16A790
    ctx->pc = 0x16A824u;
    SET_GPR_U32(ctx, 31, 0x16A82Cu);
    ctx->pc = 0x16A828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A824u;
    // 0x16a828: 0x24041571  addiu       $a0, $zero, 0x1571 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5489));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A790u, 0x16A824u, 0x16A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A82Cu;
label_16a82c:
    // 0x16a82c: 0x240f0270  addiu       $t7, $zero, 0x270
    ctx->pc = 0x16a82cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    // 0x16a830: 0xaf90a2bc  sw          $s0, -0x5D44($gp)
    ctx->pc = 0x16a830u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943420), GPR_U32(ctx, 16));
    // 0x16a834: 0x3c097fff  lui         $t1, 0x7FFF
    ctx->pc = 0x16a834u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32767 << 16));
    // 0x16a838: 0xaf8f956c  sw          $t7, -0x6A94($gp)
    ctx->pc = 0x16a838u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940012), GPR_U32(ctx, 15));
    // 0x16a83c: 0x3c0a9908  lui         $t2, 0x9908
    ctx->pc = 0x16a83cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)39176 << 16));
    // 0x16a840: 0x240b00e3  addiu       $t3, $zero, 0xE3
    ctx->pc = 0x16a840u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    // 0x16a844: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x16a844u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x16a848: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x16a848u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x16a84c: 0x354ab0df  ori         $t2, $t2, 0xB0DF
    ctx->pc = 0x16a84cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)45279);
label_16a850:
    // 0x16a850: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16a850u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a854: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x16a854u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x16a858: 0x8e0c0004  lw          $t4, 0x4($s0)
    ctx->pc = 0x16a858u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16a85c: 0x1e87824  and         $t7, $t7, $t0
    ctx->pc = 0x16a85cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 8));
    // 0x16a860: 0x8e0d0634  lw          $t5, 0x634($s0)
    ctx->pc = 0x16a860u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1588)));
    // 0x16a864: 0x1897024  and         $t6, $t4, $t1
    ctx->pc = 0x16a864u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 9));
    // 0x16a868: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x16a868u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x16a86c: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x16a86cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x16a870: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x16a870u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x16a874: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x16a874u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x16a878: 0x1aa7026  xor         $t6, $t5, $t2
    ctx->pc = 0x16a878u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 10));
    // 0x16a87c: 0x1cc680b  movn        $t5, $t6, $t4
    ctx->pc = 0x16a87cu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x16a880: 0xae0d0000  sw          $t5, 0x0($s0)
    ctx->pc = 0x16a880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 13));
    // 0x16a884: 0x1560fff2  bnez        $t3, . + 4 + (-0xE << 2)
    ctx->pc = 0x16A884u;
    {
        const bool branch_taken_0x16a884 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A884u;
        // 0x16a888: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a884) {
            ctx->pc = 0x16A850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a850;
        }
    }
    ctx->pc = 0x16A88Cu;
    // 0x16a88c: 0x3c097fff  lui         $t1, 0x7FFF
    ctx->pc = 0x16a88cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32767 << 16));
    // 0x16a890: 0x3c0a9908  lui         $t2, 0x9908
    ctx->pc = 0x16a890u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)39176 << 16));
    // 0x16a894: 0x240b018c  addiu       $t3, $zero, 0x18C
    ctx->pc = 0x16a894u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
    // 0x16a898: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x16a898u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x16a89c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x16a89cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x16a8a0: 0x354ab0df  ori         $t2, $t2, 0xB0DF
    ctx->pc = 0x16a8a0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)45279);
label_16a8a4:
    // 0x16a8a4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16a8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a8a8: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x16a8a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x16a8ac: 0x8e0c0004  lw          $t4, 0x4($s0)
    ctx->pc = 0x16a8acu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16a8b0: 0x1e87824  and         $t7, $t7, $t0
    ctx->pc = 0x16a8b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 8));
    // 0x16a8b4: 0x8e0dfc74  lw          $t5, -0x38C($s0)
    ctx->pc = 0x16a8b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294966388)));
    // 0x16a8b8: 0x1897024  and         $t6, $t4, $t1
    ctx->pc = 0x16a8b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 9));
    // 0x16a8bc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x16a8bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x16a8c0: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x16a8c0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x16a8c4: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x16a8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x16a8c8: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x16a8c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x16a8cc: 0x1aa7026  xor         $t6, $t5, $t2
    ctx->pc = 0x16a8ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 10));
    // 0x16a8d0: 0x1cc680b  movn        $t5, $t6, $t4
    ctx->pc = 0x16a8d0u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x16a8d4: 0xae0d0000  sw          $t5, 0x0($s0)
    ctx->pc = 0x16a8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 13));
    // 0x16a8d8: 0x1560fff2  bnez        $t3, . + 4 + (-0xE << 2)
    ctx->pc = 0x16A8D8u;
    {
        const bool branch_taken_0x16a8d8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x16A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A8D8u;
        // 0x16a8dc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a8d8) {
            ctx->pc = 0x16A8A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16a8a4;
        }
    }
    ctx->pc = 0x16A8E0u;
    // 0x16a8e0: 0x3c0d003f  lui         $t5, 0x3F
    ctx->pc = 0x16a8e0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)63 << 16));
    // 0x16a8e4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x16a8e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a8e8: 0x8dacf5d0  lw          $t4, -0xA30($t5)
    ctx->pc = 0x16a8e8u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x3EF5D0u));
    // 0x16a8ec: 0x3c0f7fff  lui         $t7, 0x7FFF
    ctx->pc = 0x16a8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32767 << 16));
    // 0x16a8f0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x16a8f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x16a8f4: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x16a8f4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x16a8f8: 0x18f7824  and         $t7, $t4, $t7
    ctx->pc = 0x16a8f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x16a8fc: 0x1cd7024  and         $t6, $t6, $t5
    ctx->pc = 0x16a8fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 13));
    // 0x16a900: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x16a900u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x16a904: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x16a904u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x16a908: 0x8e0dfc74  lw          $t5, -0x38C($s0)
    ctx->pc = 0x16a908u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294966388)));
    // 0x16a90c: 0xe7042  srl         $t6, $t6, 1
    ctx->pc = 0x16a90cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x16a910: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x16a910u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x16a914: 0x11800004  beqz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x16A914u;
    {
        const bool branch_taken_0x16a914 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x16A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A914u;
        // 0x16a918: 0x1ae6826  xor         $t5, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a914) {
            ctx->pc = 0x16A928u;
            goto label_16a928;
        }
    }
    ctx->pc = 0x16A91Cu;
    // 0x16a91c: 0x3c0f9908  lui         $t7, 0x9908
    ctx->pc = 0x16a91cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39176 << 16));
    // 0x16a920: 0x35efb0df  ori         $t7, $t7, 0xB0DF
    ctx->pc = 0x16a920u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)45279);
    // 0x16a924: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x16a924u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
label_16a928:
    // 0x16a928: 0xae0d0000  sw          $t5, 0x0($s0)
    ctx->pc = 0x16a928u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 13));
    // 0x16a92c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16a92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16a930: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16a930u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16a934: 0x3e00008  jr          $ra
    ctx->pc = 0x16A934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A934u;
        // 0x16a938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16A934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16A93Cu;
    // 0x16a93c: 0x0  nop
    ctx->pc = 0x16a93cu;
    // NOP
    ctx->pc = 0x16a940u;
}
