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

// Function: sub_001DFEB0
// Address: 0x1dfeb0 - 0x1e0038
void sub_001DFEB0_0x1dfeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFEB0_0x1dfeb0");
#endif

    switch (ctx->pc) {
        case 0x1dfee0u: goto label_1dfee0;
        case 0x1dff00u: goto label_1dff00;
        case 0x1dff44u: goto label_1dff44;
        case 0x1dff48u: goto label_1dff48;
        case 0x1dff58u: goto label_1dff58;
        case 0x1dffacu: goto label_1dffac;
        case 0x1dffc8u: goto label_1dffc8;
        case 0x1dffd0u: goto label_1dffd0;
        case 0x1dffe4u: goto label_1dffe4;
        case 0x1e0004u: goto label_1e0004;
        case 0x1e002cu: goto label_1e002c;
        default: break;
    }

    ctx->pc = 0x1dfeb0u;

    // 0x1dfeb0: 0x8c830184  lw          $v1, 0x184($a0)
    ctx->pc = 0x1dfeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x1dfeb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1dfeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dfeb8: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1DFEB8u;
    {
        const bool branch_taken_0x1dfeb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dfeb8) {
            ctx->pc = 0x1DFFD0u;
            goto label_1dffd0;
        }
    }
    ctx->pc = 0x1DFEC0u;
    // 0x1dfec0: 0x8c820188  lw          $v0, 0x188($a0)
    ctx->pc = 0x1dfec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 392)));
    // 0x1dfec4: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DFEC4u;
    {
        const bool branch_taken_0x1dfec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dfec4) {
            ctx->pc = 0x1DFEC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFEC4u;
            // 0x1dfec8: 0x71040  sll         $v0, $a3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFF58u;
            goto label_1dff58;
        }
    }
    ctx->pc = 0x1DFECCu;
    // 0x1dfecc: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFECCu;
    {
        const bool branch_taken_0x1dfecc = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1DFED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFECCu;
        // 0x1dfed0: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfecc) {
            ctx->pc = 0x1DFEE0u;
            goto label_1dfee0;
        }
    }
    ctx->pc = 0x1DFED4u;
    // 0x1dfed4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1dfed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1dfed8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFED8u;
    {
        const bool branch_taken_0x1dfed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFED8u;
        // 0x1dfedc: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfed8) {
            ctx->pc = 0x1DFEE4u;
            goto label_1dfee4;
        }
    }
    ctx->pc = 0x1DFEE0u;
label_1dfee0:
    // 0x1dfee0: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x1dfee0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
label_1dfee4:
    // 0x1dfee4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dfee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dfee8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1dfee8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1dfeec: 0x19000004  blez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFEECu;
    {
        const bool branch_taken_0x1dfeec = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x1DFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEECu;
        // 0x1dfef0: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfeec) {
            ctx->pc = 0x1DFF00u;
            goto label_1dff00;
        }
    }
    ctx->pc = 0x1DFEF4u;
    // 0x1dfef4: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x1dfef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1dfef8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFEF8u;
    {
        const bool branch_taken_0x1dfef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFEF8u;
        // 0x1dfefc: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfef8) {
            ctx->pc = 0x1DFF04u;
            goto label_1dff04;
        }
    }
    ctx->pc = 0x1DFF00u;
label_1dff00:
    // 0x1dff00: 0x81043  sra         $v0, $t0, 1
    ctx->pc = 0x1dff00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
label_1dff04:
    // 0x1dff04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dff04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dff08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dff08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dff0c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1dff0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1dff10: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1dff10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1dff14: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1dff14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1dff18: 0x18e00002  blez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFF18u;
    {
        const bool branch_taken_0x1dff18 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1DFF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFF18u;
        // 0x1dff1c: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dff18) {
            ctx->pc = 0x1DFF24u;
            goto label_1dff24;
        }
    }
    ctx->pc = 0x1DFF20u;
    // 0x1dff20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dff20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1dff24:
    // 0x1dff24: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1dff24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1dff28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dff28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dff2c: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x1dff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x1dff30: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x1dff30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1dff34: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1dff34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1dff38: 0x19000002  blez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFF38u;
    {
        const bool branch_taken_0x1dff38 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x1DFF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFF38u;
        // 0x1dff3c: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dff38) {
            ctx->pc = 0x1DFF44u;
            goto label_1dff44;
        }
    }
    ctx->pc = 0x1DFF40u;
    // 0x1dff40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dff40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1dff44:
    // 0x1dff44: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1dff44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_1dff48:
    // 0x1dff48: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1dff48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1dff4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dff50: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFF50u;
        // 0x1dff54: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFF58u;
label_1dff58:
    // 0x1dff58: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1dff58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dff5c: 0x18e00002  blez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFF5Cu;
    {
        const bool branch_taken_0x1dff5c = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1DFF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFF5Cu;
        // 0x1dff60: 0x471021  addu        $v0, $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dff5c) {
            ctx->pc = 0x1DFF68u;
            goto label_1dff68;
        }
    }
    ctx->pc = 0x1DFF64u;
    // 0x1dff64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dff64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1dff68:
    // 0x1dff68: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1dff68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1dff6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dff70: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1dff70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1dff74: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x1dff74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1dff78: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1dff78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1dff7c: 0x19000002  blez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFF7Cu;
    {
        const bool branch_taken_0x1dff7c = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x1DFF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFF7Cu;
        // 0x1dff80: 0x8cc30004  lw          $v1, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dff7c) {
            ctx->pc = 0x1DFF88u;
            goto label_1dff88;
        }
    }
    ctx->pc = 0x1DFF84u;
    // 0x1dff84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dff84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1dff88:
    // 0x1dff88: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1dff88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1dff8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dff8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dff90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dff90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dff94: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x1dff94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x1dff98: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFF98u;
    {
        const bool branch_taken_0x1dff98 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1DFF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFF98u;
        // 0x1dff9c: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dff98) {
            ctx->pc = 0x1DFFACu;
            goto label_1dffac;
        }
    }
    ctx->pc = 0x1DFFA0u;
    // 0x1dffa0: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1dffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1dffa4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFFA4u;
    {
        const bool branch_taken_0x1dffa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFA4u;
        // 0x1dffa8: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffa4) {
            ctx->pc = 0x1DFFB0u;
            goto label_1dffb0;
        }
    }
    ctx->pc = 0x1DFFACu;
label_1dffac:
    // 0x1dffac: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x1dffacu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
label_1dffb0:
    // 0x1dffb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dffb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dffb4: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x1dffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
    // 0x1dffb8: 0x19000003  blez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFFB8u;
    {
        const bool branch_taken_0x1dffb8 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x1DFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFB8u;
        // 0x1dffbc: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffb8) {
            ctx->pc = 0x1DFFC8u;
            goto label_1dffc8;
        }
    }
    ctx->pc = 0x1DFFC0u;
    // 0x1dffc0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1DFFC0u;
    {
        const bool branch_taken_0x1dffc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFC0u;
        // 0x1dffc4: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffc0) {
            ctx->pc = 0x1DFF44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dff44;
        }
    }
    ctx->pc = 0x1DFFC8u;
label_1dffc8:
    // 0x1dffc8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1DFFC8u;
    {
        const bool branch_taken_0x1dffc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFC8u;
        // 0x1dffcc: 0x81043  sra         $v0, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffc8) {
            ctx->pc = 0x1DFF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dff48;
        }
    }
    ctx->pc = 0x1DFFD0u;
label_1dffd0:
    // 0x1dffd0: 0x18e00004  blez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFFD0u;
    {
        const bool branch_taken_0x1dffd0 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1DFFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFD0u;
        // 0x1dffd4: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffd0) {
            ctx->pc = 0x1DFFE4u;
            goto label_1dffe4;
        }
    }
    ctx->pc = 0x1DFFD8u;
    // 0x1dffd8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1dffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1dffdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFFDCu;
    {
        const bool branch_taken_0x1dffdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFDCu;
        // 0x1dffe0: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dffdc) {
            ctx->pc = 0x1DFFE8u;
            goto label_1dffe8;
        }
    }
    ctx->pc = 0x1DFFE4u;
label_1dffe4:
    // 0x1dffe4: 0x71043  sra         $v0, $a3, 1
    ctx->pc = 0x1dffe4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
label_1dffe8:
    // 0x1dffe8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dffec: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1dffecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1dfff0: 0x19000004  blez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFFF0u;
    {
        const bool branch_taken_0x1dfff0 = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x1DFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFF0u;
        // 0x1dfff4: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfff0) {
            ctx->pc = 0x1E0004u;
            goto label_1e0004;
        }
    }
    ctx->pc = 0x1DFFF8u;
    // 0x1dfff8: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x1dfff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1dfffc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFFFCu;
    {
        const bool branch_taken_0x1dfffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFFFCu;
        // 0x1e0000: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfffc) {
            ctx->pc = 0x1E0008u;
            goto label_1e0008;
        }
    }
    ctx->pc = 0x1E0004u;
label_1e0004:
    // 0x1e0004: 0x81043  sra         $v0, $t0, 1
    ctx->pc = 0x1e0004u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 8), 1));
label_1e0008:
    // 0x1e0008: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x1e0008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1e000c: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x1e000cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x1e0010: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e0010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0014: 0x8c820184  lw          $v0, 0x184($a0)
    ctx->pc = 0x1e0014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
    // 0x1e0018: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0018u;
    {
        const bool branch_taken_0x1e0018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0018u;
        // 0x1e001c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0018) {
            ctx->pc = 0x1E002Cu;
            goto label_1e002c;
        }
    }
    ctx->pc = 0x1E0020u;
    // 0x1e0020: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x1e0020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1e0024: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0024u;
        // 0x1e0028: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E002Cu;
label_1e002c:
    // 0x1e002c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E002Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E002Cu;
        // 0x1e0030: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E002Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0034u;
    // 0x1e0034: 0x0  nop
    ctx->pc = 0x1e0034u;
    // NOP
    ctx->pc = 0x1e0038u;
}
