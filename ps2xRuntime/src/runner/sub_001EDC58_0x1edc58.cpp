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

// Function: sub_001EDC58
// Address: 0x1edc58 - 0x1ede28
void sub_001EDC58_0x1edc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDC58_0x1edc58");
#endif

    switch (ctx->pc) {
        case 0x1edc94u: goto label_1edc94;
        case 0x1edca4u: goto label_1edca4;
        case 0x1edcb8u: goto label_1edcb8;
        case 0x1edcd8u: goto label_1edcd8;
        case 0x1edcf0u: goto label_1edcf0;
        case 0x1edcfcu: goto label_1edcfc;
        case 0x1edd0cu: goto label_1edd0c;
        case 0x1edd1cu: goto label_1edd1c;
        case 0x1edd2cu: goto label_1edd2c;
        case 0x1edd3cu: goto label_1edd3c;
        case 0x1edd54u: goto label_1edd54;
        case 0x1edd5cu: goto label_1edd5c;
        case 0x1edd64u: goto label_1edd64;
        case 0x1edd78u: goto label_1edd78;
        case 0x1edd88u: goto label_1edd88;
        case 0x1edda0u: goto label_1edda0;
        case 0x1edda8u: goto label_1edda8;
        case 0x1eddb4u: goto label_1eddb4;
        case 0x1eddbcu: goto label_1eddbc;
        case 0x1eddd0u: goto label_1eddd0;
        case 0x1eddd4u: goto label_1eddd4;
        case 0x1edde4u: goto label_1edde4;
        case 0x1eddecu: goto label_1eddec;
        case 0x1eddf4u: goto label_1eddf4;
        case 0x1eddfcu: goto label_1eddfc;
        case 0x1ede10u: goto label_1ede10;
        case 0x1ede18u: goto label_1ede18;
        case 0x1ede20u: goto label_1ede20;
        default: break;
    }

    ctx->pc = 0x1edc58u;

    // 0x1edc58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1edc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1edc5c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1edc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1edc60: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1edc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1edc64: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1edc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1edc68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1edc68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc6c: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1edc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x1edc70: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1edc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1edc74: 0x10a0004c  beqz        $a1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1EDC74u;
    {
        const bool branch_taken_0x1edc74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC74u;
        // 0x1edc78: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc74) {
            ctx->pc = 0x1EDDA8u;
            goto label_1edda8;
        }
    }
    ctx->pc = 0x1EDC7Cu;
    // 0x1edc7c: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x1edc7cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
    // 0x1edc80: 0x8e2f1380  lw          $t7, 0x1380($s1)
    ctx->pc = 0x1edc80u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x341380u));
    // 0x1edc84: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDC84u;
    {
        const bool branch_taken_0x1edc84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edc84) {
            ctx->pc = 0x1EDC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDC84u;
            // 0x1edc88: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDC98u;
            goto label_1edc98;
        }
    }
    ctx->pc = 0x1EDC8Cu;
    // 0x1edc8c: 0xc07b8fc  jal         func_1EE3F0
    ctx->pc = 0x1EDC8Cu;
    SET_GPR_U32(ctx, 31, 0x1EDC94u);
    ctx->pc = 0x1EE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE3F0u, 0x1EDC8Cu, 0x1EDC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDC94u;
label_1edc94:
    // 0x1edc94: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1edc94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1edc98:
    // 0x1edc98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1edc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edc9c: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1EDC9Cu;
    SET_GPR_U32(ctx, 31, 0x1EDCA4u);
    ctx->pc = 0x1EDCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDC9Cu;
    // 0x1edca0: 0x24a53a60  addiu       $a1, $a1, 0x3A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1EDC9Cu, 0x1EDCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCA4u;
label_1edca4:
    // 0x1edca4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EDCA4u;
    {
        const bool branch_taken_0x1edca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCA4u;
        // 0x1edca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edca4) {
            ctx->pc = 0x1EDCC0u;
            goto label_1edcc0;
        }
    }
    ctx->pc = 0x1EDCACu;
    // 0x1edcac: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1edcacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1edcb0: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1EDCB0u;
    SET_GPR_U32(ctx, 31, 0x1EDCB8u);
    ctx->pc = 0x1EDCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCB0u;
    // 0x1edcb4: 0x24a53a68  addiu       $a1, $a1, 0x3A68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1EDCB0u, 0x1EDCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCB8u;
label_1edcb8:
    // 0x1edcb8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1EDCB8u;
    {
        const bool branch_taken_0x1edcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edcb8) {
            ctx->pc = 0x1EDCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDCB8u;
            // 0x1edcbc: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EDCF0u;
            goto label_1edcf0;
        }
    }
    ctx->pc = 0x1EDCC0u;
label_1edcc0:
    // 0x1edcc0: 0x8e2e1380  lw          $t6, 0x1380($s1)
    ctx->pc = 0x1edcc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4992)));
    // 0x1edcc4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1edcc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1edcc8: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x1edcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x1edccc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1edcccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1edcd0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1edcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1edcd4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1edcd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1edcd8:
    // 0x1edcd8: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1edcd8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1edcdc: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1edcdcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1edce0: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x1edce0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1edce4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1edce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1edce8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDCE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCE8u;
        // 0x1edcec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDCE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDCF0u;
label_1edcf0:
    // 0x1edcf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1edcf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edcf4: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x1EDCF4u;
    SET_GPR_U32(ctx, 31, 0x1EDCFCu);
    ctx->pc = 0x1EDCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCF4u;
    // 0x1edcf8: 0x24a53a70  addiu       $a1, $a1, 0x3A70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1EDCF4u, 0x1EDCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCFCu;
label_1edcfc:
    // 0x1edcfc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EDCFCu;
    {
        const bool branch_taken_0x1edcfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCFCu;
        // 0x1edd00: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edcfc) {
            ctx->pc = 0x1EDD5Cu;
            goto label_1edd5c;
        }
    }
    ctx->pc = 0x1EDD04u;
    // 0x1edd04: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EDD04u;
    SET_GPR_U32(ctx, 31, 0x1EDD0Cu);
    ctx->pc = 0x1EDD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD04u;
    // 0x1edd08: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EDD04u, 0x1EDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD0Cu;
label_1edd0c:
    // 0x1edd0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1edd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd14: 0xc07fba4  jal         func_1FEE90
    ctx->pc = 0x1EDD14u;
    SET_GPR_U32(ctx, 31, 0x1EDD1Cu);
    ctx->pc = 0x1EDD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD14u;
    // 0x1edd18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1EDD14u, 0x1EDD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD1Cu;
label_1edd1c:
    // 0x1edd1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1edd1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd20: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1edd20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1edd24: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EDD24u;
    SET_GPR_U32(ctx, 31, 0x1EDD2Cu);
    ctx->pc = 0x1EDD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD24u;
    // 0x1edd28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EDD24u, 0x1EDD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD2Cu;
label_1edd2c:
    // 0x1edd2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1edd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1edd30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd34: 0xc07bfde  jal         func_1EFF78
    ctx->pc = 0x1EDD34u;
    SET_GPR_U32(ctx, 31, 0x1EDD3Cu);
    ctx->pc = 0x1EDD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD34u;
    // 0x1edd38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFF78u, 0x1EDD34u, 0x1EDD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD3Cu;
label_1edd3c:
    // 0x1edd3c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1edd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edd40: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1edd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1edd44: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1edd44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1edd48: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1edd48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd4c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EDD4Cu;
    SET_GPR_U32(ctx, 31, 0x1EDD54u);
    ctx->pc = 0x1EDD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD4Cu;
    // 0x1edd50: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EDD4Cu, 0x1EDD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD54u;
label_1edd54:
    // 0x1edd54: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1EDD54u;
    {
        const bool branch_taken_0x1edd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDD54u;
        // 0x1edd58: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edd54) {
            ctx->pc = 0x1EDCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edcd8;
        }
    }
    ctx->pc = 0x1EDD5Cu;
label_1edd5c:
    // 0x1edd5c: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1EDD5Cu;
    SET_GPR_U32(ctx, 31, 0x1EDD64u);
    ctx->pc = 0x1EDD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD5Cu;
    // 0x1edd60: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1EDD5Cu, 0x1EDD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD64u;
label_1edd64:
    // 0x1edd64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1edd64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1edd68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd6c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1edd6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1edd70: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EDD70u;
    SET_GPR_U32(ctx, 31, 0x1EDD78u);
    ctx->pc = 0x1EDD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD70u;
    // 0x1edd74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EDD70u, 0x1EDD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD78u;
label_1edd78:
    // 0x1edd78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1edd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1edd7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd80: 0xc07bfde  jal         func_1EFF78
    ctx->pc = 0x1EDD80u;
    SET_GPR_U32(ctx, 31, 0x1EDD88u);
    ctx->pc = 0x1EDD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD80u;
    // 0x1edd84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFF78u, 0x1EDD80u, 0x1EDD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD88u;
label_1edd88:
    // 0x1edd88: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1edd88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edd8c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1edd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1edd90: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x1edd90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x1edd94: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1edd94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edd98: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EDD98u;
    SET_GPR_U32(ctx, 31, 0x1EDDA0u);
    ctx->pc = 0x1EDD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD98u;
    // 0x1edd9c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EDD98u, 0x1EDDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDA0u;
label_1edda0:
    // 0x1edda0: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1EDDA0u;
    {
        const bool branch_taken_0x1edda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDDA0u;
        // 0x1edda4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edda0) {
            ctx->pc = 0x1EDCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edcd8;
        }
    }
    ctx->pc = 0x1EDDA8u;
label_1edda8:
    // 0x1edda8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1edda8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1eddac: 0xc07a8f4  jal         func_1EA3D0
    ctx->pc = 0x1EDDACu;
    SET_GPR_U32(ctx, 31, 0x1EDDB4u);
    ctx->pc = 0x1EDDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDACu;
    // 0x1eddb0: 0x24843a78  addiu       $a0, $a0, 0x3A78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3D0u, 0x1EDDACu, 0x1EDDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDB4u;
label_1eddb4:
    // 0x1eddb4: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1EDDB4u;
    {
        const bool branch_taken_0x1eddb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDDB4u;
        // 0x1eddb8: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eddb4) {
            ctx->pc = 0x1EDCD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1edcd8;
        }
    }
    ctx->pc = 0x1EDDBCu;
label_1eddbc:
    // 0x1eddbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eddbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eddc0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1eddc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eddc4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1eddc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eddc8: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EDDC8u;
    SET_GPR_U32(ctx, 31, 0x1EDDD0u);
    ctx->pc = 0x1EDDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDC8u;
    // 0x1eddcc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EDDC8u, 0x1EDDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDD0u;
label_1eddd0:
    // 0x1eddd0: 0x326f00ff  andi        $t7, $s3, 0xFF
    ctx->pc = 0x1eddd0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1eddd4:
    // 0x1eddd4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDDD4u;
    {
        const bool branch_taken_0x1eddd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eddd4) {
            ctx->pc = 0x1EDDE4u;
            goto label_1edde4;
        }
    }
    ctx->pc = 0x1EDDDCu;
    // 0x1edddc: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EDDDCu;
    SET_GPR_U32(ctx, 31, 0x1EDDE4u);
    ctx->pc = 0x1EDDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDDCu;
    // 0x1edde0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EDDDCu, 0x1EDDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDE4u;
label_1edde4:
    // 0x1edde4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EDDE4u;
    SET_GPR_U32(ctx, 31, 0x1EDDECu);
    ctx->pc = 0x1EDDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDDE4u;
    // 0x1edde8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EDDE4u, 0x1EDDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDDECu;
label_1eddec:
    // 0x1eddec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EDDECu;
    {
        const bool branch_taken_0x1eddec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eddec) {
            ctx->pc = 0x1EDE18u;
            goto label_1ede18;
        }
    }
    ctx->pc = 0x1EDDF4u;
label_1eddf4:
    // 0x1eddf4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1EDDF4u;
    {
        const bool branch_taken_0x1eddf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDDF4u;
        // 0x1eddf8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eddf4) {
            ctx->pc = 0x1EDDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eddd0;
        }
    }
    ctx->pc = 0x1EDDFCu;
label_1eddfc:
    // 0x1eddfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eddfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ede00: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1ede00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ede04: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ede04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ede08: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EDE08u;
    SET_GPR_U32(ctx, 31, 0x1EDE10u);
    ctx->pc = 0x1EDE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDE08u;
    // 0x1ede0c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EDE08u, 0x1EDE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE10u;
label_1ede10:
    // 0x1ede10: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1EDE10u;
    {
        const bool branch_taken_0x1ede10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE10u;
        // 0x1ede14: 0x326f00ff  andi        $t7, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ede10) {
            ctx->pc = 0x1EDDD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eddd4;
        }
    }
    ctx->pc = 0x1EDE18u;
label_1ede18:
    // 0x1ede18: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EDE18u;
    SET_GPR_U32(ctx, 31, 0x1EDE20u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EDE18u, 0x1EDE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDE20u;
label_1ede20:
    // 0x1ede20: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1EDE20u;
    {
        const bool branch_taken_0x1ede20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDE20u;
        // 0x1ede24: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ede20) {
            ctx->pc = 0x1EDDD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eddd0;
        }
    }
    ctx->pc = 0x1EDE28u;
}
