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

// Function: sub_0010FE60
// Address: 0x10fe60 - 0x10ff50
void sub_0010FE60_0x10fe60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FE60_0x10fe60");
#endif

    switch (ctx->pc) {
        case 0x10fea8u: goto label_10fea8;
        case 0x10feb8u: goto label_10feb8;
        case 0x10fed0u: goto label_10fed0;
        case 0x10fedcu: goto label_10fedc;
        case 0x10feecu: goto label_10feec;
        case 0x10ff00u: goto label_10ff00;
        case 0x10ff08u: goto label_10ff08;
        case 0x10ff20u: goto label_10ff20;
        default: break;
    }

    ctx->pc = 0x10fe60u;

    // 0x10fe60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10fe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10fe64: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x10fe64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
    // 0x10fe68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10fe68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10fe6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10fe6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10fe70: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10fe70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10fe74: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10fe74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10fe78: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x10fe78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10fe7c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x10fe7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x10fe80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10fe80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10fe84: 0x8dcf2098  lw          $t7, 0x2098($t6)
    ctx->pc = 0x10fe84u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x3D2098u));
    // 0x10fe88: 0x15e00029  bnez        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x10FE88u;
    {
        const bool branch_taken_0x10fe88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FE88u;
        // 0x10fe8c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fe88) {
            ctx->pc = 0x10FF30u;
            goto label_10ff30;
        }
    }
    ctx->pc = 0x10FE90u;
    // 0x10fe90: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x10fe90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x10fe94: 0x25d52098  addiu       $s5, $t6, 0x2098
    ctx->pc = 0x10fe94u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 14), 8344));
    // 0x10fe98: 0x25f49f40  addiu       $s4, $t7, -0x60C0
    ctx->pc = 0x10fe98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942528));
    // 0x10fe9c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10fe9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fea0: 0x3c130035  lui         $s3, 0x35
    ctx->pc = 0x10fea0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)53 << 16));
    // 0x10fea4: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x10fea4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_10fea8:
    // 0x10fea8: 0x2347821  addu        $t7, $s1, $s4
    ctx->pc = 0x10fea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x10feac: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x10feacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10feb0: 0xc0500da  jal         func_140368
    ctx->pc = 0x10FEB0u;
    SET_GPR_U32(ctx, 31, 0x10FEB8u);
    ctx->pc = 0x10FEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEB0u;
    // 0x10feb4: 0x2358821  addu        $s1, $s1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x10FEB0u, 0x10FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FEB8u;
label_10feb8:
    // 0x10feb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10feb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10febc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10febcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fec0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10fec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10fec4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x10fec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10fec8: 0xc071336  jal         func_1C4CD8
    ctx->pc = 0x10FEC8u;
    SET_GPR_U32(ctx, 31, 0x10FED0u);
    ctx->pc = 0x10FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEC8u;
    // 0x10fecc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x10FEC8u, 0x10FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FED0u;
label_10fed0:
    // 0x10fed0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10fed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fed4: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x10FED4u;
    SET_GPR_U32(ctx, 31, 0x10FEDCu);
    ctx->pc = 0x10FED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FED4u;
    // 0x10fed8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x10FED4u, 0x10FEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FEDCu;
label_10fedc:
    // 0x10fedc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10fedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fee0: 0x266453e8  addiu       $a0, $s3, 0x53E8
    ctx->pc = 0x10fee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 21480));
    // 0x10fee4: 0xc059838  jal         func_1660E0
    ctx->pc = 0x10FEE4u;
    SET_GPR_U32(ctx, 31, 0x10FEECu);
    ctx->pc = 0x10FEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEE4u;
    // 0x10fee8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x10FEE4u, 0x10FEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FEECu;
label_10feec:
    // 0x10feec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x10feecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x10fef0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10fef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10fef4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x10fef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x10fef8: 0xc07139f  jal         func_1C4E7C
    ctx->pc = 0x10FEF8u;
    SET_GPR_U32(ctx, 31, 0x10FF00u);
    ctx->pc = 0x10FEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FEF8u;
    // 0x10fefc: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4E7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E7Cu, 0x10FEF8u, 0x10FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FF00u;
label_10ff00:
    // 0x10ff00: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x10FF00u;
    SET_GPR_U32(ctx, 31, 0x10FF08u);
    ctx->pc = 0x10FF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FF00u;
    // 0x10ff04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x10FF00u, 0x10FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FF08u;
label_10ff08:
    // 0x10ff08: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x10ff08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x10ff0c: 0x2645000e  addiu       $a1, $s2, 0xE
    ctx->pc = 0x10ff0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 14));
    // 0x10ff10: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x10ff10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10ff14: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x10ff14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x10ff18: 0xc065a48  jal         func_196920
    ctx->pc = 0x10FF18u;
    SET_GPR_U32(ctx, 31, 0x10FF20u);
    ctx->pc = 0x10FF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FF18u;
    // 0x10ff1c: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196920u, 0x10FF18u, 0x10FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FF20u;
label_10ff20:
    // 0x10ff20: 0x2e4f000e  sltiu       $t7, $s2, 0xE
    ctx->pc = 0x10ff20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x10ff24: 0x15e0ffe0  bnez        $t7, . + 4 + (-0x20 << 2)
    ctx->pc = 0x10FF24u;
    {
        const bool branch_taken_0x10ff24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10FF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF24u;
        // 0x10ff28: 0x128880  sll         $s1, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ff24) {
            ctx->pc = 0x10FEA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10fea8;
        }
    }
    ctx->pc = 0x10FF2Cu;
    // 0x10ff2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10ff2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10ff30:
    // 0x10ff30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10ff30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10ff34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10ff34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10ff38: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10ff38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10ff3c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10ff3cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10ff40: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x10ff40u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10ff44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10ff44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10ff48: 0x3e00008  jr          $ra
    ctx->pc = 0x10FF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FF48u;
        // 0x10ff4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FF50u;
}
