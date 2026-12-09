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

// Function: sub_0025DCD0
// Address: 0x25dcd0 - 0x25de48
void sub_0025DCD0_0x25dcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DCD0_0x25dcd0");
#endif

    switch (ctx->pc) {
        case 0x25dd2cu: goto label_25dd2c;
        case 0x25dd30u: goto label_25dd30;
        case 0x25dd50u: goto label_25dd50;
        case 0x25dd58u: goto label_25dd58;
        case 0x25dd78u: goto label_25dd78;
        case 0x25dd7cu: goto label_25dd7c;
        case 0x25dd94u: goto label_25dd94;
        case 0x25ddbcu: goto label_25ddbc;
        case 0x25dddcu: goto label_25dddc;
        case 0x25ddf0u: goto label_25ddf0;
        case 0x25ddf8u: goto label_25ddf8;
        case 0x25de08u: goto label_25de08;
        case 0x25de18u: goto label_25de18;
        case 0x25de28u: goto label_25de28;
        case 0x25de38u: goto label_25de38;
        default: break;
    }

    ctx->pc = 0x25dcd0u;

    // 0x25dcd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25dcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25dcd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25dcd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25dcd8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x25dcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25dcdc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25dcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25dce0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25dce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dce4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x25dce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x25dce8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x25dce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x25dcec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25dcecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x25dcf0: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x25dcf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25dcf4: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x25dcf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25dcf8: 0x11cf0015  beq         $t6, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x25DCF8u;
    {
        const bool branch_taken_0x25dcf8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x25DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DCF8u;
        // 0x25dcfc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dcf8) {
            ctx->pc = 0x25DD50u;
            goto label_25dd50;
        }
    }
    ctx->pc = 0x25DD00u;
    // 0x25dd00: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x25DD00u;
    {
        const bool branch_taken_0x25dd00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD00u;
        // 0x25dd04: 0x25c6fffc  addiu       $a2, $t6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd00) {
            ctx->pc = 0x25DD10u;
            goto label_25dd10;
        }
    }
    ctx->pc = 0x25DD08u;
    // 0x25dd08: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x25dd08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x25dd0c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x25dd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_25dd10:
    // 0x25dd10: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x25dd10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x25dd14: 0xd23023  subu        $a2, $a2, $s2
    ctx->pc = 0x25dd14u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x25dd18: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x25dd18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x25dd1c: 0x63083  sra         $a2, $a2, 2
    ctx->pc = 0x25dd1cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    // 0x25dd20: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x25dd20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x25dd24: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25DD24u;
    SET_GPR_U32(ctx, 31, 0x25DD2Cu);
    ctx->pc = 0x25DD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DD24u;
    // 0x25dd28: 0x1c62023  subu        $a0, $t6, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25DD24u, 0x25DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DD2Cu;
label_25dd2c:
    // 0x25dd2c: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x25dd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_25dd30:
    // 0x25dd30: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25dd30u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25dd34: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25dd34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25dd38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25dd38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25dd3c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x25dd3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x25dd40: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x25dd40u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25dd44: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25dd44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25dd48: 0x3e00008  jr          $ra
    ctx->pc = 0x25DD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD48u;
        // 0x25dd4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DD50u;
label_25dd50:
    // 0x25dd50: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25DD50u;
    SET_GPR_U32(ctx, 31, 0x25DD58u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25DD50u, 0x25DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DD58u;
label_25dd58:
    // 0x25dd58: 0x27840  sll         $t7, $v0, 1
    ctx->pc = 0x25dd58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x25dd5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25dd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25dd60: 0x1e2200b  movn        $a0, $t7, $v0
    ctx->pc = 0x25dd60u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
    // 0x25dd64: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x25DD64u;
    {
        const bool branch_taken_0x25dd64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DD64u;
        // 0x25dd68: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dd64) {
            ctx->pc = 0x25DDF0u;
            goto label_25ddf0;
        }
    }
    ctx->pc = 0x25DD6Cu;
    // 0x25dd6c: 0x4a080  sll         $s4, $a0, 2
    ctx->pc = 0x25dd6cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25dd70: 0xc094550  jal         func_251540
    ctx->pc = 0x25DD70u;
    SET_GPR_U32(ctx, 31, 0x25DD78u);
    ctx->pc = 0x25DD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DD70u;
    // 0x25dd74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251540u, 0x25DD70u, 0x25DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DD78u;
label_25dd78:
    // 0x25dd78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25dd78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25dd7c:
    // 0x25dd7c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x25dd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25dd80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25dd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dd84: 0x2457823  subu        $t7, $s2, $a1
    ctx->pc = 0x25dd84u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x25dd88: 0x26f8821  addu        $s1, $s3, $t7
    ctx->pc = 0x25dd88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x25dd8c: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25DD8Cu;
    SET_GPR_U32(ctx, 31, 0x25DD94u);
    ctx->pc = 0x25DD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DD8Cu;
    // 0x25dd90: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25DD8Cu, 0x25DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DD94u;
label_25dd94:
    // 0x25dd94: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25DD94u;
    {
        const bool branch_taken_0x25dd94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x25dd94) {
            ctx->pc = 0x25DD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25DD94u;
            // 0x25dd98: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25DD9Cu;
            goto label_25dd9c;
        }
    }
    ctx->pc = 0x25DD9Cu;
label_25dd9c:
    // 0x25dd9c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x25dd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25dda0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x25dda0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x25dda4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25dda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25dda8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25dda8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ddac: 0x1f27823  subu        $t7, $t7, $s2
    ctx->pc = 0x25ddacu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x25ddb0: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x25ddb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ddb4: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x25DDB4u;
    SET_GPR_U32(ctx, 31, 0x25DDBCu);
    ctx->pc = 0x25DDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DDB4u;
    // 0x25ddb8: 0x22f8821  addu        $s1, $s1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x25DDB4u, 0x25DDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DDBCu;
label_25ddbc:
    // 0x25ddbc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x25ddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25ddc0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x25ddc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25ddc4: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x25ddc4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x25ddc8: 0xf2883  sra         $a1, $t7, 2
    ctx->pc = 0x25ddc8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25ddcc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25DDCCu;
    {
        const bool branch_taken_0x25ddcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDCCu;
        // 0x25ddd0: 0x2747821  addu        $t7, $s3, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ddcc) {
            ctx->pc = 0x25DDE0u;
            goto label_25dde0;
        }
    }
    ctx->pc = 0x25DDD4u;
    // 0x25ddd4: 0xc094590  jal         func_251640
    ctx->pc = 0x25DDD4u;
    SET_GPR_U32(ctx, 31, 0x25DDDCu);
    ctx->pc = 0x25DDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DDD4u;
    // 0x25ddd8: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251640u, 0x25DDD4u, 0x25DDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DDDCu;
label_25dddc:
    // 0x25dddc: 0x2747821  addu        $t7, $s3, $s4
    ctx->pc = 0x25dddcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_25dde0:
    // 0x25dde0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x25dde0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x25dde4: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x25dde4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x25dde8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x25DDE8u;
    {
        const bool branch_taken_0x25dde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDE8u;
        // 0x25ddec: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25dde8) {
            ctx->pc = 0x25DD30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dd30;
        }
    }
    ctx->pc = 0x25DDF0u;
label_25ddf0:
    // 0x25ddf0: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x25DDF0u;
    {
        const bool branch_taken_0x25ddf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DDF0u;
        // 0x25ddf4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ddf0) {
            ctx->pc = 0x25DD7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25dd7c;
        }
    }
    ctx->pc = 0x25DDF8u;
label_25ddf8:
    // 0x25ddf8: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x25ddf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25ddfc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25ddfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de00: 0x3e00008  jr          $ra
    ctx->pc = 0x25DE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE00u;
        // 0x25de04: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DE08u;
label_25de08:
    // 0x25de08: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x25de08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x25de0c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25de0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de10: 0x3e00008  jr          $ra
    ctx->pc = 0x25DE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE10u;
        // 0x25de14: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DE18u;
label_25de18:
    // 0x25de18: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25de18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25de1c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25de1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de20: 0x3e00008  jr          $ra
    ctx->pc = 0x25DE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE20u;
        // 0x25de24: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DE28u;
label_25de28:
    // 0x25de28: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25de28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25de2c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25de2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de30: 0x3e00008  jr          $ra
    ctx->pc = 0x25DE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE30u;
        // 0x25de34: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DE38u;
label_25de38:
    // 0x25de38: 0x3c023fff  lui         $v0, 0x3FFF
    ctx->pc = 0x25de38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16383 << 16));
    // 0x25de3c: 0x3e00008  jr          $ra
    ctx->pc = 0x25DE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE3Cu;
        // 0x25de40: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DE3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DE44u;
    // 0x25de44: 0x0  nop
    ctx->pc = 0x25de44u;
    // NOP
    ctx->pc = 0x25de48u;
}
