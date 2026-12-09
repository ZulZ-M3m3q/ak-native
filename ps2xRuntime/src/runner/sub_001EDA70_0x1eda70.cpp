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

// Function: sub_001EDA70
// Address: 0x1eda70 - 0x1edc58
void sub_001EDA70_0x1eda70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDA70_0x1eda70");
#endif

    switch (ctx->pc) {
        case 0x1edaacu: goto label_1edaac;
        case 0x1edabcu: goto label_1edabc;
        case 0x1edad0u: goto label_1edad0;
        case 0x1edaecu: goto label_1edaec;
        case 0x1edaf0u: goto label_1edaf0;
        case 0x1edb08u: goto label_1edb08;
        case 0x1edb14u: goto label_1edb14;
        case 0x1edb24u: goto label_1edb24;
        case 0x1edb34u: goto label_1edb34;
        case 0x1edb44u: goto label_1edb44;
        case 0x1edb54u: goto label_1edb54;
        case 0x1edb78u: goto label_1edb78;
        case 0x1edb80u: goto label_1edb80;
        case 0x1edb88u: goto label_1edb88;
        case 0x1edb9cu: goto label_1edb9c;
        case 0x1edbacu: goto label_1edbac;
        case 0x1edbc4u: goto label_1edbc4;
        case 0x1edbdcu: goto label_1edbdc;
        case 0x1edbe4u: goto label_1edbe4;
        case 0x1edc08u: goto label_1edc08;
        case 0x1edc10u: goto label_1edc10;
        case 0x1edc18u: goto label_1edc18;
        case 0x1edc20u: goto label_1edc20;
        case 0x1edc34u: goto label_1edc34;
        case 0x1edc48u: goto label_1edc48;
        case 0x1edc50u: goto label_1edc50;
        default: break;
    }

    ctx->pc = 0x1eda70u;

    // 0x1eda70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1eda70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1eda74: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1eda74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1eda78: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1eda78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1eda7c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1eda7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1eda80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eda80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eda84: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1eda84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1eda88: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1eda88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1eda8c: 0x10a00050  beqz        $a1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1EDA8Cu;
    {
        const bool branch_taken_0x1eda8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA8Cu;
        // 0x1eda90: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eda8c) {
            ctx->pc = 0x1EDBD0u;
            goto label_1edbd0;
        }
    }
    ctx->pc = 0x1EDA94u;
    // 0x1eda94: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x1eda94u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    // 0x1eda98: 0x8e2f1380  lw          $t7, 0x1380($s1)
    ctx->pc = 0x1eda98u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x341380u));
    // 0x1eda9c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDA9Cu;
    {
        const bool branch_taken_0x1eda9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eda9c) {
            ctx->pc = 0x1EDAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDA9Cu;
            // 0x1edaa0: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDAB0u;
            goto label_1edab0;
        }
    }
    ctx->pc = 0x1EDAA4u;
    // 0x1edaa4: 0xc07b8fc  jal         func_1EE3F0
    ctx->pc = 0x1EDAA4u;
    SET_GPR_U32(ctx, 31, 0x1EDAACu);
    ctx->pc = 0x1EE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE3F0u, 0x1EDAA4u, 0x1EDAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDAACu;
label_1edaac:
    // 0x1edaac: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1edaacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1edab0:
    // 0x1edab0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1edab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edab4: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1EDAB4u;
    SET_GPR_U32(ctx, 31, 0x1EDABCu);
    ctx->pc = 0x1EDAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDAB4u;
    // 0x1edab8: 0x24a53a60  addiu       $a1, $a1, 0x3A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1EDAB4u, 0x1EDABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDABCu;
label_1edabc:
    // 0x1edabc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EDABCu;
    {
        const bool branch_taken_0x1edabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDABCu;
        // 0x1edac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edabc) {
            ctx->pc = 0x1EDAD8u;
            goto label_1edad8;
        }
    }
    ctx->pc = 0x1EDAC4u;
    // 0x1edac4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1edac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1edac8: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1EDAC8u;
    SET_GPR_U32(ctx, 31, 0x1EDAD0u);
    ctx->pc = 0x1EDACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDAC8u;
    // 0x1edacc: 0x24a53a68  addiu       $a1, $a1, 0x3A68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1EDAC8u, 0x1EDAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDAD0u;
label_1edad0:
    // 0x1edad0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1EDAD0u;
    {
        const bool branch_taken_0x1edad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edad0) {
            ctx->pc = 0x1EDAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDAD0u;
            // 0x1edad4: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDB08u;
            goto label_1edb08;
        }
    }
    ctx->pc = 0x1EDAD8u;
label_1edad8:
    // 0x1edad8: 0x8e2e1380  lw          $t6, 0x1380($s1)
    ctx->pc = 0x1edad8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4992)));
    // 0x1edadc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1edadcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1edae0: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1edae0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x1edae4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1edae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1edae8: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1edae8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1edaec:
    // 0x1edaec: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1edaecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1edaf0:
    // 0x1edaf0: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1edaf0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1edaf4: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1edaf4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1edaf8: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1edaf8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1edafc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1edafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1edb00: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB00u;
        // 0x1edb04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDB08u;
label_1edb08:
    // 0x1edb08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1edb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb0c: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1EDB0Cu;
    SET_GPR_U32(ctx, 31, 0x1EDB14u);
    ctx->pc = 0x1EDB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB0Cu;
    // 0x1edb10: 0x24a53a70  addiu       $a1, $a1, 0x3A70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1EDB0Cu, 0x1EDB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB14u;
label_1edb14:
    // 0x1edb14: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EDB14u;
    {
        const bool branch_taken_0x1edb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edb14) {
            ctx->pc = 0x1EDB18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDB14u;
            // 0x1edb18: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDB80u;
            goto label_1edb80;
        }
    }
    ctx->pc = 0x1EDB1Cu;
    // 0x1edb1c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EDB1Cu;
    SET_GPR_U32(ctx, 31, 0x1EDB24u);
    ctx->pc = 0x1EDB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB1Cu;
    // 0x1edb20: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EDB1Cu, 0x1EDB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB24u;
label_1edb24:
    // 0x1edb24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1edb24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb2c: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1EDB2Cu;
    SET_GPR_U32(ctx, 31, 0x1EDB34u);
    ctx->pc = 0x1EDB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB2Cu;
    // 0x1edb30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1EDB2Cu, 0x1EDB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB34u;
label_1edb34:
    // 0x1edb34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1edb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb38: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1edb38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1edb3c: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EDB3Cu;
    SET_GPR_U32(ctx, 31, 0x1EDB44u);
    ctx->pc = 0x1EDB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB3Cu;
    // 0x1edb40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EDB3Cu, 0x1EDB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB44u;
label_1edb44:
    // 0x1edb44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1edb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb48: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1edb48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb4c: 0xc07bfde  jal         func_1EFF78
    ctx->pc = 0x1EDB4Cu;
    SET_GPR_U32(ctx, 31, 0x1EDB54u);
    ctx->pc = 0x1EDB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB4Cu;
    // 0x1edb50: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFF78u, 0x1EDB4Cu, 0x1EDB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB54u;
label_1edb54:
    // 0x1edb54: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1edb54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edb58: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1edb58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1edb5c: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1edb5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1edb60: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x1edb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x1edb64: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x1edb64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1edb68: 0x1da0ffe0  bgtz        $t5, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1EDB68u;
    {
        const bool branch_taken_0x1edb68 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1EDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB68u;
        // 0x1edb6c: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edb68) {
            ctx->pc = 0x1EDAECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edaec;
        }
    }
    ctx->pc = 0x1EDB70u;
    // 0x1edb70: 0xc0941d8  jal         func_250760
    ctx->pc = 0x1EDB70u;
    SET_GPR_U32(ctx, 31, 0x1EDB78u);
    ctx->pc = 0x1EDB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB70u;
    // 0x1edb74: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x1EDB70u, 0x1EDB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB78u;
label_1edb78:
    // 0x1edb78: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1EDB78u;
    {
        const bool branch_taken_0x1edb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDB78u;
        // 0x1edb7c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edb78) {
            ctx->pc = 0x1EDAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edaf0;
        }
    }
    ctx->pc = 0x1EDB80u;
label_1edb80:
    // 0x1edb80: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EDB80u;
    SET_GPR_U32(ctx, 31, 0x1EDB88u);
    ctx->pc = 0x1EDB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB80u;
    // 0x1edb84: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EDB80u, 0x1EDB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB88u;
label_1edb88:
    // 0x1edb88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1edb88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1edb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edb90: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1edb90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1edb94: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EDB94u;
    SET_GPR_U32(ctx, 31, 0x1EDB9Cu);
    ctx->pc = 0x1EDB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDB94u;
    // 0x1edb98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EDB94u, 0x1EDB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDB9Cu;
label_1edb9c:
    // 0x1edb9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1edb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edba0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1edba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edba4: 0xc07bfde  jal         func_1EFF78
    ctx->pc = 0x1EDBA4u;
    SET_GPR_U32(ctx, 31, 0x1EDBACu);
    ctx->pc = 0x1EDBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDBA4u;
    // 0x1edba8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFF78u, 0x1EDBA4u, 0x1EDBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBACu;
label_1edbac:
    // 0x1edbac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1edbacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edbb0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1edbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1edbb4: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1edbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1edbb8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1edbb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edbbc: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EDBBCu;
    SET_GPR_U32(ctx, 31, 0x1EDBC4u);
    ctx->pc = 0x1EDBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDBBCu;
    // 0x1edbc0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EDBBCu, 0x1EDBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBC4u;
label_1edbc4:
    // 0x1edbc4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1EDBC4u;
    {
        const bool branch_taken_0x1edbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDBC4u;
        // 0x1edbc8: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edbc4) {
            ctx->pc = 0x1EDAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edaf0;
        }
    }
    ctx->pc = 0x1EDBCCu;
    // 0x1edbcc: 0x0  nop
    ctx->pc = 0x1edbccu;
    // NOP
label_1edbd0:
    // 0x1edbd0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1edbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1edbd4: 0xc07a8f4  jal         func_1EA3D0
    ctx->pc = 0x1EDBD4u;
    SET_GPR_U32(ctx, 31, 0x1EDBDCu);
    ctx->pc = 0x1EDBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDBD4u;
    // 0x1edbd8: 0x24843a78  addiu       $a0, $a0, 0x3A78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3D0u, 0x1EDBD4u, 0x1EDBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDBDCu;
label_1edbdc:
    // 0x1edbdc: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x1EDBDCu;
    {
        const bool branch_taken_0x1edbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDBDCu;
        // 0x1edbe0: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edbdc) {
            ctx->pc = 0x1EDAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edaf0;
        }
    }
    ctx->pc = 0x1EDBE4u;
label_1edbe4:
    // 0x1edbe4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1edbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edbe8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1edbe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edbec: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1edbecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1edbf0: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x1edbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x1edbf4: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x1edbf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1edbf8: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDBF8u;
    {
        const bool branch_taken_0x1edbf8 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1EDBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDBF8u;
        // 0x1edbfc: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edbf8) {
            ctx->pc = 0x1EDC08u;
            goto label_1edc08;
        }
    }
    ctx->pc = 0x1EDC00u;
    // 0x1edc00: 0xc0941d8  jal         func_250760
    ctx->pc = 0x1EDC00u;
    SET_GPR_U32(ctx, 31, 0x1EDC08u);
    ctx->pc = 0x1EDC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC00u;
    // 0x1edc04: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x1EDC00u, 0x1EDC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC08u;
label_1edc08:
    // 0x1edc08: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EDC08u;
    SET_GPR_U32(ctx, 31, 0x1EDC10u);
    ctx->pc = 0x1EDC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC08u;
    // 0x1edc0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EDC08u, 0x1EDC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC10u;
label_1edc10:
    // 0x1edc10: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EDC10u;
    SET_GPR_U32(ctx, 31, 0x1EDC18u);
    ctx->pc = 0x1EDC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC10u;
    // 0x1edc14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EDC10u, 0x1EDC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC18u;
label_1edc18:
    // 0x1edc18: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1EDC18u;
    {
        const bool branch_taken_0x1edc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC18u;
        // 0x1edc1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc18) {
            ctx->pc = 0x1EDC08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edc08;
        }
    }
    ctx->pc = 0x1EDC20u;
label_1edc20:
    // 0x1edc20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1edc20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc24: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1edc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1edc28: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1edc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edc2c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EDC2Cu;
    SET_GPR_U32(ctx, 31, 0x1EDC34u);
    ctx->pc = 0x1EDC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC2Cu;
    // 0x1edc30: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EDC2Cu, 0x1EDC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC34u;
label_1edc34:
    // 0x1edc34: 0x326f00ff  andi        $t7, $s3, 0xFF
    ctx->pc = 0x1edc34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1edc38: 0x11e0fff5  beqz        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1EDC38u;
    {
        const bool branch_taken_0x1edc38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc38) {
            ctx->pc = 0x1EDC10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edc10;
        }
    }
    ctx->pc = 0x1EDC40u;
    // 0x1edc40: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1EDC40u;
    {
        const bool branch_taken_0x1edc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1edc40) {
            ctx->pc = 0x1EDC08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edc08;
        }
    }
    ctx->pc = 0x1EDC48u;
label_1edc48:
    // 0x1edc48: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EDC48u;
    SET_GPR_U32(ctx, 31, 0x1EDC50u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EDC48u, 0x1EDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC50u;
label_1edc50:
    // 0x1edc50: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EDC50u;
    {
        const bool branch_taken_0x1edc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC50u;
        // 0x1edc54: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc50) {
            ctx->pc = 0x1EDC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edc34;
        }
    }
    ctx->pc = 0x1EDC58u;
}
