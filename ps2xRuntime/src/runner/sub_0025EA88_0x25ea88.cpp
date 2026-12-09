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

// Function: sub_0025EA88
// Address: 0x25ea88 - 0x25ed28
void sub_0025EA88_0x25ea88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025EA88_0x25ea88");
#endif

    switch (ctx->pc) {
        case 0x25eb04u: goto label_25eb04;
        case 0x25eb34u: goto label_25eb34;
        case 0x25eb48u: goto label_25eb48;
        case 0x25eb50u: goto label_25eb50;
        case 0x25eb74u: goto label_25eb74;
        case 0x25eb84u: goto label_25eb84;
        case 0x25eba8u: goto label_25eba8;
        case 0x25ebc8u: goto label_25ebc8;
        case 0x25ebd0u: goto label_25ebd0;
        case 0x25ec00u: goto label_25ec00;
        case 0x25ec1cu: goto label_25ec1c;
        case 0x25ec30u: goto label_25ec30;
        case 0x25ec4cu: goto label_25ec4c;
        case 0x25ec6cu: goto label_25ec6c;
        case 0x25ec88u: goto label_25ec88;
        case 0x25ec90u: goto label_25ec90;
        case 0x25eca0u: goto label_25eca0;
        case 0x25eca8u: goto label_25eca8;
        case 0x25ecb0u: goto label_25ecb0;
        case 0x25ecb8u: goto label_25ecb8;
        case 0x25ecc8u: goto label_25ecc8;
        case 0x25ed00u: goto label_25ed00;
        default: break;
    }

    ctx->pc = 0x25ea88u;

    // 0x25ea88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25ea88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25ea8c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x25ea8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x25ea90: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x25ea90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x25ea94: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x25ea94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x25ea98: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25ea98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ea9c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x25ea9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25eaa0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25eaa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eaa4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x25eaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x25eaa8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x25eaa8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eaac: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x25eaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x25eab0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25eab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25eab4: 0x10c00026  beqz        $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x25EAB4u;
    {
        const bool branch_taken_0x25eab4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAB4u;
        // 0x25eab8: 0xafa60008  sw          $a2, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eab4) {
            ctx->pc = 0x25EB50u;
            goto label_25eb50;
        }
    }
    ctx->pc = 0x25EABCu;
    // 0x25eabc: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x25eabcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25eac0: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x25eac0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25eac4: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x25eac4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x25eac8: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x25eac8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25eacc: 0x1e6782b  sltu        $t7, $t7, $a2
    ctx->pc = 0x25eaccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x25ead0: 0x15e0003d  bnez        $t7, . + 4 + (0x3D << 2)
    ctx->pc = 0x25EAD0u;
    {
        const bool branch_taken_0x25ead0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ead0) {
            ctx->pc = 0x25EBC8u;
            goto label_25ebc8;
        }
    }
    ctx->pc = 0x25EAD8u;
    // 0x25ead8: 0x8cee0000  lw          $t6, 0x0($a3)
    ctx->pc = 0x25ead8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x25eadc: 0x205a023  subu        $s4, $s0, $a1
    ctx->pc = 0x25eadcu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x25eae0: 0x148883  sra         $s1, $s4, 2
    ctx->pc = 0x25eae0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 20), 2));
    // 0x25eae4: 0xd1782b  sltu        $t7, $a2, $s1
    ctx->pc = 0x25eae4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x25eae8: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x25EAE8u;
    {
        const bool branch_taken_0x25eae8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAE8u;
        // 0x25eaec: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eae8) {
            ctx->pc = 0x25EB74u;
            goto label_25eb74;
        }
    }
    ctx->pc = 0x25EAF0u;
    // 0x25eaf0: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x25eaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x25eaf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25eaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eaf8: 0x2052823  subu        $a1, $s0, $a1
    ctx->pc = 0x25eaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x25eafc: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25EAFCu;
    SET_GPR_U32(ctx, 31, 0x25EB04u);
    ctx->pc = 0x25EB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EAFCu;
    // 0x25eb00: 0x2053023  subu        $a2, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25EAFCu, 0x25EB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB04u;
label_25eb04:
    // 0x25eb04: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x25eb04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25eb08: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25eb08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb0c: 0x8e4e0004  lw          $t6, 0x4($s2)
    ctx->pc = 0x25eb0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25eb10: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25eb10u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x25eb14: 0x20f3023  subu        $a2, $s0, $t7
    ctx->pc = 0x25eb14u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x25eb18: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x25eb18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x25eb1c: 0xd33023  subu        $a2, $a2, $s3
    ctx->pc = 0x25eb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x25eb20: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x25eb20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
    // 0x25eb24: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x25eb24u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    // 0x25eb28: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x25eb28u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x25eb2c: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25EB2Cu;
    SET_GPR_U32(ctx, 31, 0x25EB34u);
    ctx->pc = 0x25EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB2Cu;
    // 0x25eb30: 0x2062023  subu        $a0, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25EB2Cu, 0x25EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB34u;
label_25eb34:
    // 0x25eb34: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x25eb34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25eb38: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25eb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25eb3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb40: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x25eb40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25eb44: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x25eb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_25eb48:
    // 0x25eb48: 0xc097e1c  jal         func_25F870
    ctx->pc = 0x25EB48u;
    SET_GPR_U32(ctx, 31, 0x25EB50u);
    ctx->pc = 0x25F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F870u, 0x25EB48u, 0x25EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB50u;
label_25eb50:
    // 0x25eb50: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x25eb50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25eb54: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x25eb54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25eb58: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x25eb58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25eb5c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x25eb5cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25eb60: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x25eb60u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25eb64: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x25eb64u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25eb68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25eb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25eb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB6Cu;
        // 0x25eb70: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EB74u;
label_25eb74:
    // 0x25eb74: 0xd12823  subu        $a1, $a2, $s1
    ctx->pc = 0x25eb74u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x25eb78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25eb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb7c: 0xc097e04  jal         func_25F810
    ctx->pc = 0x25EB7Cu;
    SET_GPR_U32(ctx, 31, 0x25EB84u);
    ctx->pc = 0x25EB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB7Cu;
    // 0x25eb80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F810u, 0x25EB7Cu, 0x25EB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB84u;
label_25eb84:
    // 0x25eb84: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x25eb84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25eb88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25eb88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb8c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x25eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25eb90: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25eb90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25eb94: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x25eb94u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x25eb98: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25eb98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x25eb9c: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x25eb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x25eba0: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25EBA0u;
    SET_GPR_U32(ctx, 31, 0x25EBA8u);
    ctx->pc = 0x25EBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EBA0u;
    // 0x25eba4: 0xae440004  sw          $a0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25EBA0u, 0x25EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EBA8u;
label_25eba8:
    // 0x25eba8: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x25eba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25ebac: 0x117080  sll         $t6, $s1, 2
    ctx->pc = 0x25ebacu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x25ebb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25ebb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ebb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25ebb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ebb8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x25ebb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x25ebbc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25ebbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ebc0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x25EBC0u;
    {
        const bool branch_taken_0x25ebc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBC0u;
        // 0x25ebc4: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ebc0) {
            ctx->pc = 0x25EB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25eb48;
        }
    }
    ctx->pc = 0x25EBC8u;
label_25ebc8:
    // 0x25ebc8: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25EBC8u;
    SET_GPR_U32(ctx, 31, 0x25EBD0u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25EBC8u, 0x25EBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EBD0u;
label_25ebd0:
    // 0x25ebd0: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x25ebd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ebd4: 0x27ac0008  addiu       $t4, $sp, 0x8
    ctx->pc = 0x25ebd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x25ebd8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x25ebd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x25ebdc: 0x27ae0004  addiu       $t6, $sp, 0x4
    ctx->pc = 0x25ebdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x25ebe0: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25ebe0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x25ebe4: 0x1cf600a  movz        $t4, $t6, $t7
    ctx->pc = 0x25ebe4u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
    // 0x25ebe8: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x25ebe8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x25ebec: 0x4da821  addu        $s5, $v0, $t5
    ctx->pc = 0x25ebecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x25ebf0: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x25EBF0u;
    {
        const bool branch_taken_0x25ebf0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBF0u;
        // 0x25ebf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ebf0) {
            ctx->pc = 0x25EC00u;
            goto label_25ec00;
        }
    }
    ctx->pc = 0x25EBF8u;
    // 0x25ebf8: 0xc094550  jal         func_251540
    ctx->pc = 0x25EBF8u;
    SET_GPR_U32(ctx, 31, 0x25EC00u);
    ctx->pc = 0x25EBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EBF8u;
    // 0x25ebfc: 0x152080  sll         $a0, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25EBF8u, 0x25EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC00u;
label_25ec00:
    // 0x25ec00: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x25ec00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x25ec04: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x25ec04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25ec08: 0x8fb1000c  lw          $s1, 0xC($sp)
    ctx->pc = 0x25ec08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x25ec0c: 0x2658023  subu        $s0, $s3, $a1
    ctx->pc = 0x25ec0cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x25ec10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ec10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec14: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25EC14u;
    SET_GPR_U32(ctx, 31, 0x25EC1Cu);
    ctx->pc = 0x25EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC14u;
    // 0x25ec18: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25EC14u, 0x25EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC1Cu;
label_25ec1c:
    // 0x25ec1c: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x25ec1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x25ec20: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x25ec20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ec24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ec24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec28: 0xc097e10  jal         func_25F840
    ctx->pc = 0x25EC28u;
    SET_GPR_U32(ctx, 31, 0x25EC30u);
    ctx->pc = 0x25EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC28u;
    // 0x25ec2c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F840u, 0x25EC28u, 0x25EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC30u;
label_25ec30:
    // 0x25ec30: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x25ec30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x25ec34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25ec34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25ec38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec3c: 0x1f37823  subu        $t7, $t7, $s3
    ctx->pc = 0x25ec3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x25ec40: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x25ec40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ec44: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25EC44u;
    SET_GPR_U32(ctx, 31, 0x25EC4Cu);
    ctx->pc = 0x25EC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC44u;
    // 0x25ec48: 0x4f8021  addu        $s0, $v0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25EC44u, 0x25EC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC4Cu;
label_25ec4c:
    // 0x25ec4c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x25ec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25ec50: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x25ec50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x25ec54: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25ec54u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25ec58: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x25ec58u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25ec5c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25EC5Cu;
    {
        const bool branch_taken_0x25ec5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC5Cu;
        // 0x25ec60: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ec5c) {
            ctx->pc = 0x25EC70u;
            goto label_25ec70;
        }
    }
    ctx->pc = 0x25EC64u;
    // 0x25ec64: 0xc094590  jal         func_251640
    ctx->pc = 0x25EC64u;
    SET_GPR_U32(ctx, 31, 0x25EC6Cu);
    ctx->pc = 0x25EC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC64u;
    // 0x25ec68: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25EC64u, 0x25EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC6Cu;
label_25ec6c:
    // 0x25ec6c: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x25ec6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_25ec70:
    // 0x25ec70: 0x157880  sll         $t7, $s5, 2
    ctx->pc = 0x25ec70u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x25ec74: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x25ec74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x25ec78: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x25ec78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x25ec7c: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x25ec7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x25ec80: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x25EC80u;
    {
        const bool branch_taken_0x25ec80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC80u;
        // 0x25ec84: 0xae4f0008  sw          $t7, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ec80) {
            ctx->pc = 0x25EB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25eb50;
        }
    }
    ctx->pc = 0x25EC88u;
label_25ec88:
    // 0x25ec88: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x25EC88u;
    SET_GPR_U32(ctx, 31, 0x25EC90u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x25EC88u, 0x25EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC90u;
label_25ec90:
    // 0x25ec90: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x25EC90u;
    {
        const bool branch_taken_0x25ec90 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC90u;
        // 0x25ec94: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ec90) {
            ctx->pc = 0x25ECA0u;
            goto label_25eca0;
        }
    }
    ctx->pc = 0x25EC98u;
    // 0x25ec98: 0xc094590  jal         func_251640
    ctx->pc = 0x25EC98u;
    SET_GPR_U32(ctx, 31, 0x25ECA0u);
    ctx->pc = 0x25EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC98u;
    // 0x25ec9c: 0x152880  sll         $a1, $s5, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25EC98u, 0x25ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ECA0u;
label_25eca0:
    // 0x25eca0: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x25ECA0u;
    SET_GPR_U32(ctx, 31, 0x25ECA8u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x25ECA0u, 0x25ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ECA8u;
label_25eca8:
    // 0x25eca8: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x25ECA8u;
    SET_GPR_U32(ctx, 31, 0x25ECB0u);
    ctx->pc = 0x25ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ECA8u;
    // 0x25ecac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x25ECA8u, 0x25ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ECB0u;
label_25ecb0:
    // 0x25ecb0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25ECB0u;
    SET_GPR_U32(ctx, 31, 0x25ECB8u);
    ctx->pc = 0x25ECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ECB0u;
    // 0x25ecb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25ECB0u, 0x25ECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ECB8u;
label_25ecb8:
    // 0x25ecb8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x25ecb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25ecbc: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x25ecbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x25ecc0: 0x3e00008  jr          $ra
    ctx->pc = 0x25ECC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ECC0u;
        // 0x25ecc4: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ECC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ECC8u;
label_25ecc8:
    // 0x25ecc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ecc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25eccc: 0x24af0004  addiu       $t7, $a1, 0x4
    ctx->pc = 0x25ecccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x25ecd0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25ecd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25ecd4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25ecd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25ecd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ecd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ecdc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25ecdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ece0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25ece0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ece4: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x25ece4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25ece8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25ece8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ecec: 0x1cf3023  subu        $a2, $t6, $t7
    ctx->pc = 0x25ececu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x25ecf0: 0x11ee0004  beq         $t7, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x25ECF0u;
    {
        const bool branch_taken_0x25ecf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x25ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ECF0u;
        // 0x25ecf4: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ecf0) {
            ctx->pc = 0x25ED04u;
            goto label_25ed04;
        }
    }
    ctx->pc = 0x25ECF8u;
    // 0x25ecf8: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25ECF8u;
    SET_GPR_U32(ctx, 31, 0x25ED00u);
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25ECF8u, 0x25ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED00u;
label_25ed00:
    // 0x25ed00: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x25ed00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_25ed04:
    // 0x25ed04: 0x25cffffc  addiu       $t7, $t6, -0x4
    ctx->pc = 0x25ed04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x25ed08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25ed08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ed0c: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x25ed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    // 0x25ed10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25ed10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ed14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25ed14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ed18: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25ed18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25ed1c: 0x3e00008  jr          $ra
    ctx->pc = 0x25ED1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED1Cu;
        // 0x25ed20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ED1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ED24u;
    // 0x25ed24: 0x0  nop
    ctx->pc = 0x25ed24u;
    // NOP
    ctx->pc = 0x25ed28u;
}
