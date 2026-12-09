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

// Function: sub_0024EAA0
// Address: 0x24eaa0 - 0x24ebe0
void sub_0024EAA0_0x24eaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EAA0_0x24eaa0");
#endif

    switch (ctx->pc) {
        case 0x24eae0u: goto label_24eae0;
        case 0x24eaf4u: goto label_24eaf4;
        case 0x24eb08u: goto label_24eb08;
        case 0x24eb2cu: goto label_24eb2c;
        case 0x24eb50u: goto label_24eb50;
        case 0x24eb58u: goto label_24eb58;
        case 0x24eba0u: goto label_24eba0;
        default: break;
    }

    ctx->pc = 0x24eaa0u;

    // 0x24eaa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24eaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24eaa4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x24eaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x24eaa8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x24eaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x24eaac: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x24eaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x24eab0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24eab0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eab4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x24eab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x24eab8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x24eab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24eabc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24eabcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24eac0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x24eac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24eac4: 0x25cefff4  addiu       $t6, $t6, -0xC
    ctx->pc = 0x24eac4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967284));
    // 0x24eac8: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x24eac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x24eacc: 0x11cf0018  beq         $t6, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x24EACCu;
    {
        const bool branch_taken_0x24eacc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x24EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EACCu;
        // 0x24ead0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eacc) {
            ctx->pc = 0x24EB30u;
            goto label_24eb30;
        }
    }
    ctx->pc = 0x24EAD4u;
    // 0x24ead4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24ead4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ead8: 0xc093502  jal         func_24D408
    ctx->pc = 0x24EAD8u;
    SET_GPR_U32(ctx, 31, 0x24EAE0u);
    ctx->pc = 0x24EADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EAD8u;
    // 0x24eadc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24EAD8u, 0x24EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EAE0u;
label_24eae0:
    // 0x24eae0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x24eae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24eae4: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x24eae4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x24eae8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24eae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eaec: 0xc093502  jal         func_24D408
    ctx->pc = 0x24EAECu;
    SET_GPR_U32(ctx, 31, 0x24EAF4u);
    ctx->pc = 0x24EAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EAECu;
    // 0x24eaf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D408u, 0x24EAECu, 0x24EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EAF4u;
label_24eaf4:
    // 0x24eaf4: 0x2610fff4  addiu       $s0, $s0, -0xC
    ctx->pc = 0x24eaf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    // 0x24eaf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24eaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eafc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24eafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb00: 0xc0935d8  jal         func_24D760
    ctx->pc = 0x24EB00u;
    SET_GPR_U32(ctx, 31, 0x24EB08u);
    ctx->pc = 0x24EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB00u;
    // 0x24eb04: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D760u, 0x24EB00u, 0x24EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB08u;
label_24eb08:
    // 0x24eb08: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x24eb08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x24eb0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24eb0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb10: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x24eb10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x24eb14: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x24eb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x24eb18: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x24eb18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x24eb1c: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x24EB1Cu;
    {
        const bool branch_taken_0x24eb1c = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x24EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB1Cu;
        // 0x24eb20: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb1c) {
            ctx->pc = 0x24EB2Cu;
            goto label_24eb2c;
        }
    }
    ctx->pc = 0x24EB24u;
    // 0x24eb24: 0xc0941d8  jal         func_250760
    ctx->pc = 0x24EB24u;
    SET_GPR_U32(ctx, 31, 0x24EB2Cu);
    ctx->pc = 0x24EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB24u;
    // 0x24eb28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x24EB24u, 0x24EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB2Cu;
label_24eb2c:
    // 0x24eb2c: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x24eb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
label_24eb30:
    // 0x24eb30: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x24eb30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb34: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x24eb34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24eb38: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x24eb38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24eb3c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x24eb3cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24eb40: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x24eb40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24eb44: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x24eb44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24eb48: 0x3e00008  jr          $ra
    ctx->pc = 0x24EB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB48u;
        // 0x24eb4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EB50u;
label_24eb50:
    // 0x24eb50: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x24EB50u;
    SET_GPR_U32(ctx, 31, 0x24EB58u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x24EB50u, 0x24EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EB58u;
label_24eb58:
    // 0x24eb58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24eb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24eb5c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24eb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24eb60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24eb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24eb64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24eb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24eb68: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24eb68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb6c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x24eb6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x24eb70: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x24eb70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb74: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24eb74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24eb78: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24eb78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24eb7c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x24eb7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24eb80: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x24eb80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24eb84: 0x8cb2fff4  lw          $s2, -0xC($a1)
    ctx->pc = 0x24eb84u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x24eb88: 0x246782b  sltu        $t7, $s2, $a2
    ctx->pc = 0x24eb88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x24eb8c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24EB8Cu;
    {
        const bool branch_taken_0x24eb8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EB8Cu;
        // 0x24eb90: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24eb8c) {
            ctx->pc = 0x24EBA4u;
            goto label_24eba4;
        }
    }
    ctx->pc = 0x24EB94u;
    // 0x24eb94: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x24eb94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x24eb98: 0xc07a8d8  jal         func_1EA360
    ctx->pc = 0x24EB98u;
    SET_GPR_U32(ctx, 31, 0x24EBA0u);
    ctx->pc = 0x24EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EB98u;
    // 0x24eb9c: 0x24843758  addiu       $a0, $a0, 0x3758 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA360u, 0x24EB98u, 0x24EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EBA0u;
label_24eba0:
    // 0x24eba0: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x24eba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_24eba4:
    // 0x24eba4: 0x2507023  subu        $t6, $s2, $s0
    ctx->pc = 0x24eba4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x24eba8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24eba8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24ebac: 0x22e782b  sltu        $t7, $s1, $t6
    ctx->pc = 0x24ebacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x24ebb0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24ebb0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ebb4: 0x1cf880a  movz        $s1, $t6, $t7
    ctx->pc = 0x24ebb4u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 14));
    // 0x24ebb8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x24ebb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24ebbc: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x24ebbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x24ebc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24ebc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebc4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24ebc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ebc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24ebc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ebcc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24ebccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24ebd0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x24ebd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ebd4: 0x8093790  j           func_24DE40
    ctx->pc = 0x24EBD4u;
    ctx->pc = 0x24EBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EBD4u;
    // 0x24ebd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DE40u;
    sub_0024DE40_0x24de40(rdram, ctx, runtime); return;
    ctx->pc = 0x24EBDCu;
    // 0x24ebdc: 0x0  nop
    ctx->pc = 0x24ebdcu;
    // NOP
    ctx->pc = 0x24ebe0u;
}
