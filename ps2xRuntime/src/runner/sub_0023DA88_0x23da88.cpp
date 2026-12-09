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

// Function: sub_0023DA88
// Address: 0x23da88 - 0x23db58
void sub_0023DA88_0x23da88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DA88_0x23da88");
#endif

    switch (ctx->pc) {
        case 0x23da88u: goto label_23da88;
        case 0x23da8cu: goto label_23da8c;
        case 0x23da90u: goto label_23da90;
        case 0x23da94u: goto label_23da94;
        case 0x23da98u: goto label_23da98;
        case 0x23da9cu: goto label_23da9c;
        case 0x23daa0u: goto label_23daa0;
        case 0x23daa4u: goto label_23daa4;
        case 0x23daa8u: goto label_23daa8;
        case 0x23daacu: goto label_23daac;
        case 0x23dab0u: goto label_23dab0;
        case 0x23dab4u: goto label_23dab4;
        case 0x23dab8u: goto label_23dab8;
        case 0x23dabcu: goto label_23dabc;
        case 0x23dac0u: goto label_23dac0;
        case 0x23dac4u: goto label_23dac4;
        case 0x23dac8u: goto label_23dac8;
        case 0x23daccu: goto label_23dacc;
        case 0x23dad0u: goto label_23dad0;
        case 0x23dad4u: goto label_23dad4;
        case 0x23dad8u: goto label_23dad8;
        case 0x23dadcu: goto label_23dadc;
        case 0x23dae0u: goto label_23dae0;
        case 0x23dae4u: goto label_23dae4;
        case 0x23dae8u: goto label_23dae8;
        case 0x23daecu: goto label_23daec;
        case 0x23daf0u: goto label_23daf0;
        case 0x23daf4u: goto label_23daf4;
        case 0x23daf8u: goto label_23daf8;
        case 0x23dafcu: goto label_23dafc;
        case 0x23db00u: goto label_23db00;
        case 0x23db04u: goto label_23db04;
        case 0x23db08u: goto label_23db08;
        case 0x23db0cu: goto label_23db0c;
        case 0x23db10u: goto label_23db10;
        case 0x23db14u: goto label_23db14;
        case 0x23db18u: goto label_23db18;
        case 0x23db1cu: goto label_23db1c;
        case 0x23db20u: goto label_23db20;
        case 0x23db24u: goto label_23db24;
        case 0x23db28u: goto label_23db28;
        case 0x23db2cu: goto label_23db2c;
        case 0x23db30u: goto label_23db30;
        case 0x23db34u: goto label_23db34;
        case 0x23db38u: goto label_23db38;
        case 0x23db3cu: goto label_23db3c;
        case 0x23db40u: goto label_23db40;
        case 0x23db44u: goto label_23db44;
        case 0x23db48u: goto label_23db48;
        case 0x23db4cu: goto label_23db4c;
        case 0x23db50u: goto label_23db50;
        case 0x23db54u: goto label_23db54;
        default: break;
    }

    ctx->pc = 0x23da88u;

label_23da88:
    // 0x23da88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23da88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23da8c:
    // 0x23da8c: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x23da8cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23da90:
    // 0x23da90: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23da90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23da94:
    // 0x23da94: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x23da94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23da98:
    // 0x23da98: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23da98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_23da9c:
    // 0x23da9c: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x23da9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23daa0:
    // 0x23daa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23daa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23daa4:
    // 0x23daa4: 0x8cae0008  lw          $t6, 0x8($a1)
    ctx->pc = 0x23daa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_23daa8:
    // 0x23daa8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23daa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23daac:
    // 0x23daac: 0x11c00028  beqz        $t6, . + 4 + (0x28 << 2)
label_23dab0:
    if (ctx->pc == 0x23DAB0u) {
        ctx->pc = 0x23DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAACu;
        // 0x23dab0: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DAB4u;
        goto label_23dab4;
    }
    ctx->pc = 0x23DAACu;
    {
        const bool branch_taken_0x23daac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAACu;
        // 0x23dab0: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23daac) {
            ctx->pc = 0x23DB50u;
            goto label_23db50;
        }
    }
    ctx->pc = 0x23DAB4u;
label_23dab4:
    // 0x23dab4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x23dab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_23dab8:
    // 0x23dab8: 0x8dee00c4  lw          $t6, 0xC4($t7)
    ctx->pc = 0x23dab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
label_23dabc:
    // 0x23dabc: 0x1c0f809  jalr        $t6
label_23dac0:
    if (ctx->pc == 0x23DAC0u) {
        ctx->pc = 0x23DAC4u;
        goto label_23dac4;
    }
    ctx->pc = 0x23DABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DAC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DABCu, 0x23DAC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DAC4u;
label_23dac4:
    // 0x23dac4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23dac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dac8:
    // 0x23dac8: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
label_23dacc:
    if (ctx->pc == 0x23DACCu) {
        ctx->pc = 0x23DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAC8u;
        // 0x23dacc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DAD0u;
        goto label_23dad0;
    }
    ctx->pc = 0x23DAC8u;
    {
        const bool branch_taken_0x23dac8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAC8u;
        // 0x23dacc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dac8) {
            ctx->pc = 0x23DB50u;
            goto label_23db50;
        }
    }
    ctx->pc = 0x23DAD0u;
label_23dad0:
    // 0x23dad0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23dad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_23dad4:
    // 0x23dad4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23dad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23dad8:
    // 0x23dad8: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23dad8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23dadc:
    // 0x23dadc: 0x1c0f809  jalr        $t6
label_23dae0:
    if (ctx->pc == 0x23DAE0u) {
        ctx->pc = 0x23DAE4u;
        goto label_23dae4;
    }
    ctx->pc = 0x23DADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DAE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DADCu, 0x23DAE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DAE4u;
label_23dae4:
    // 0x23dae4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23dae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23dae8:
    // 0x23dae8: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_23daec:
    if (ctx->pc == 0x23DAECu) {
        ctx->pc = 0x23DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAE8u;
        // 0x23daec: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DAF0u;
        goto label_23daf0;
    }
    ctx->pc = 0x23DAE8u;
    {
        const bool branch_taken_0x23dae8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DAE8u;
        // 0x23daec: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dae8) {
            ctx->pc = 0x23DB3Cu;
            goto label_23db3c;
        }
    }
    ctx->pc = 0x23DAF0u;
label_23daf0:
    // 0x23daf0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23daf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23daf4:
    // 0x23daf4: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23daf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23daf8:
    // 0x23daf8: 0x1c0f809  jalr        $t6
label_23dafc:
    if (ctx->pc == 0x23DAFCu) {
        ctx->pc = 0x23DB00u;
        goto label_23db00;
    }
    ctx->pc = 0x23DAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DB00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DAF8u, 0x23DB00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DB00u;
label_23db00:
    // 0x23db00: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23db00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23db04:
    // 0x23db04: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23db04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23db08:
    // 0x23db08: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23db08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23db0c:
    // 0x23db0c: 0x40f809  jalr        $v0
label_23db10:
    if (ctx->pc == 0x23DB10u) {
        ctx->pc = 0x23DB14u;
        goto label_23db14;
    }
    ctx->pc = 0x23DB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23DB14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DB0Cu, 0x23DB14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DB14u;
label_23db14:
    // 0x23db14: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23db18:
    if (ctx->pc == 0x23DB18u) {
        ctx->pc = 0x23DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB14u;
        // 0x23db18: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DB1Cu;
        goto label_23db1c;
    }
    ctx->pc = 0x23DB14u;
    {
        const bool branch_taken_0x23db14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23db14) {
            ctx->pc = 0x23DB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23DB14u;
            // 0x23db18: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23DB3Cu;
            goto label_23db3c;
        }
    }
    ctx->pc = 0x23DB1Cu;
label_23db1c:
    // 0x23db1c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23db1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23db20:
    // 0x23db20: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23db24:
    if (ctx->pc == 0x23DB24u) {
        ctx->pc = 0x23DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB20u;
        // 0x23db24: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DB28u;
        goto label_23db28;
    }
    ctx->pc = 0x23DB20u;
    {
        const bool branch_taken_0x23db20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB20u;
        // 0x23db24: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db20) {
            ctx->pc = 0x23DB38u;
            goto label_23db38;
        }
    }
    ctx->pc = 0x23DB28u;
label_23db28:
    // 0x23db28: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23db28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23db2c:
    // 0x23db2c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23db2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23db30:
    // 0x23db30: 0x1c0f809  jalr        $t6
label_23db34:
    if (ctx->pc == 0x23DB34u) {
        ctx->pc = 0x23DB38u;
        goto label_23db38;
    }
    ctx->pc = 0x23DB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23DB38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DB30u, 0x23DB38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23DB38u;
label_23db38:
    // 0x23db38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23db38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23db3c:
    // 0x23db3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23db3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23db40:
    // 0x23db40: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23db40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23db44:
    // 0x23db44: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23db44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23db48:
    // 0x23db48: 0x3e00008  jr          $ra
label_23db4c:
    if (ctx->pc == 0x23DB4Cu) {
        ctx->pc = 0x23DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB48u;
        // 0x23db4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DB50u;
        goto label_23db50;
    }
    ctx->pc = 0x23DB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB48u;
        // 0x23db4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DB50u;
label_23db50:
    // 0x23db50: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_23db54:
    if (ctx->pc == 0x23DB54u) {
        ctx->pc = 0x23DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB50u;
        // 0x23db54: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23DB58u;
        goto label_fallthrough_0x23db50;
    }
    ctx->pc = 0x23DB50u;
    {
        const bool branch_taken_0x23db50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DB50u;
        // 0x23db54: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23db50) {
            ctx->pc = 0x23DB3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23db3c;
        }
    }
label_fallthrough_0x23db50:
    ctx->pc = 0x23DB58u;
}
