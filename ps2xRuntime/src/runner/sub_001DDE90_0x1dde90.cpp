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

// Function: sub_001DDE90
// Address: 0x1dde90 - 0x1de000
void sub_001DDE90_0x1dde90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDE90_0x1dde90");
#endif

    switch (ctx->pc) {
        case 0x1dde90u: goto label_1dde90;
        case 0x1dde94u: goto label_1dde94;
        case 0x1dde98u: goto label_1dde98;
        case 0x1dde9cu: goto label_1dde9c;
        case 0x1ddea0u: goto label_1ddea0;
        case 0x1ddea4u: goto label_1ddea4;
        case 0x1ddea8u: goto label_1ddea8;
        case 0x1ddeacu: goto label_1ddeac;
        case 0x1ddeb0u: goto label_1ddeb0;
        case 0x1ddeb4u: goto label_1ddeb4;
        case 0x1ddeb8u: goto label_1ddeb8;
        case 0x1ddebcu: goto label_1ddebc;
        case 0x1ddec0u: goto label_1ddec0;
        case 0x1ddec4u: goto label_1ddec4;
        case 0x1ddec8u: goto label_1ddec8;
        case 0x1ddeccu: goto label_1ddecc;
        case 0x1dded0u: goto label_1dded0;
        case 0x1dded4u: goto label_1dded4;
        case 0x1dded8u: goto label_1dded8;
        case 0x1ddedcu: goto label_1ddedc;
        case 0x1ddee0u: goto label_1ddee0;
        case 0x1ddee4u: goto label_1ddee4;
        case 0x1ddee8u: goto label_1ddee8;
        case 0x1ddeecu: goto label_1ddeec;
        case 0x1ddef0u: goto label_1ddef0;
        case 0x1ddef4u: goto label_1ddef4;
        case 0x1ddef8u: goto label_1ddef8;
        case 0x1ddefcu: goto label_1ddefc;
        case 0x1ddf00u: goto label_1ddf00;
        case 0x1ddf04u: goto label_1ddf04;
        case 0x1ddf08u: goto label_1ddf08;
        case 0x1ddf0cu: goto label_1ddf0c;
        case 0x1ddf10u: goto label_1ddf10;
        case 0x1ddf14u: goto label_1ddf14;
        case 0x1ddf18u: goto label_1ddf18;
        case 0x1ddf1cu: goto label_1ddf1c;
        case 0x1ddf20u: goto label_1ddf20;
        case 0x1ddf24u: goto label_1ddf24;
        case 0x1ddf28u: goto label_1ddf28;
        case 0x1ddf2cu: goto label_1ddf2c;
        case 0x1ddf30u: goto label_1ddf30;
        case 0x1ddf34u: goto label_1ddf34;
        case 0x1ddf38u: goto label_1ddf38;
        case 0x1ddf3cu: goto label_1ddf3c;
        case 0x1ddf40u: goto label_1ddf40;
        case 0x1ddf44u: goto label_1ddf44;
        case 0x1ddf48u: goto label_1ddf48;
        case 0x1ddf4cu: goto label_1ddf4c;
        case 0x1ddf50u: goto label_1ddf50;
        case 0x1ddf54u: goto label_1ddf54;
        case 0x1ddf58u: goto label_1ddf58;
        case 0x1ddf5cu: goto label_1ddf5c;
        case 0x1ddf60u: goto label_1ddf60;
        case 0x1ddf64u: goto label_1ddf64;
        case 0x1ddf68u: goto label_1ddf68;
        case 0x1ddf6cu: goto label_1ddf6c;
        case 0x1ddf70u: goto label_1ddf70;
        case 0x1ddf74u: goto label_1ddf74;
        case 0x1ddf78u: goto label_1ddf78;
        case 0x1ddf7cu: goto label_1ddf7c;
        case 0x1ddf80u: goto label_1ddf80;
        case 0x1ddf84u: goto label_1ddf84;
        case 0x1ddf88u: goto label_1ddf88;
        case 0x1ddf8cu: goto label_1ddf8c;
        case 0x1ddf90u: goto label_1ddf90;
        case 0x1ddf94u: goto label_1ddf94;
        case 0x1ddf98u: goto label_1ddf98;
        case 0x1ddf9cu: goto label_1ddf9c;
        case 0x1ddfa0u: goto label_1ddfa0;
        case 0x1ddfa4u: goto label_1ddfa4;
        case 0x1ddfa8u: goto label_1ddfa8;
        case 0x1ddfacu: goto label_1ddfac;
        case 0x1ddfb0u: goto label_1ddfb0;
        case 0x1ddfb4u: goto label_1ddfb4;
        case 0x1ddfb8u: goto label_1ddfb8;
        case 0x1ddfbcu: goto label_1ddfbc;
        case 0x1ddfc0u: goto label_1ddfc0;
        case 0x1ddfc4u: goto label_1ddfc4;
        case 0x1ddfc8u: goto label_1ddfc8;
        case 0x1ddfccu: goto label_1ddfcc;
        case 0x1ddfd0u: goto label_1ddfd0;
        case 0x1ddfd4u: goto label_1ddfd4;
        case 0x1ddfd8u: goto label_1ddfd8;
        case 0x1ddfdcu: goto label_1ddfdc;
        case 0x1ddfe0u: goto label_1ddfe0;
        case 0x1ddfe4u: goto label_1ddfe4;
        case 0x1ddfe8u: goto label_1ddfe8;
        case 0x1ddfecu: goto label_1ddfec;
        case 0x1ddff0u: goto label_1ddff0;
        case 0x1ddff4u: goto label_1ddff4;
        case 0x1ddff8u: goto label_1ddff8;
        case 0x1ddffcu: goto label_1ddffc;
        default: break;
    }

    ctx->pc = 0x1dde90u;

label_1dde90:
    // 0x1dde90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1dde90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1dde94:
    // 0x1dde94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dde94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dde98:
    // 0x1dde98: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1dde98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_1dde9c:
    // 0x1dde9c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1dde9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1ddea0:
    // 0x1ddea0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ddea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ddea4:
    // 0x1ddea4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ddea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_1ddea8:
    // 0x1ddea8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ddea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ddeac:
    // 0x1ddeac: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x1ddeacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_1ddeb0:
    // 0x1ddeb0: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1ddeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_1ddeb4:
    // 0x1ddeb4: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
label_1ddeb8:
    if (ctx->pc == 0x1DDEB8u) {
        ctx->pc = 0x1DDEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEB4u;
        // 0x1ddeb8: 0x8e510040  lw          $s1, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDEBCu;
        goto label_1ddebc;
    }
    ctx->pc = 0x1DDEB4u;
    {
        const bool branch_taken_0x1ddeb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DDEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEB4u;
        // 0x1ddeb8: 0x8e510040  lw          $s1, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddeb4) {
            ctx->pc = 0x1DDEC8u;
            goto label_1ddec8;
        }
    }
    ctx->pc = 0x1DDEBCu;
label_1ddebc:
    // 0x1ddebc: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x1ddebcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_1ddec0:
    // 0x1ddec0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_1ddec4:
    if (ctx->pc == 0x1DDEC4u) {
        ctx->pc = 0x1DDEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEC0u;
        // 0x1ddec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDEC8u;
        goto label_1ddec8;
    }
    ctx->pc = 0x1DDEC0u;
    {
        const bool branch_taken_0x1ddec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEC0u;
        // 0x1ddec4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddec0) {
            ctx->pc = 0x1DDF04u;
            goto label_1ddf04;
        }
    }
    ctx->pc = 0x1DDEC8u;
label_1ddec8:
    // 0x1ddec8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x1ddec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1ddecc:
    // 0x1ddecc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1dded0:
    if (ctx->pc == 0x1DDED0u) {
        ctx->pc = 0x1DDED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDECCu;
        // 0x1dded0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDED4u;
        goto label_1dded4;
    }
    ctx->pc = 0x1DDECCu;
    {
        const bool branch_taken_0x1ddecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDECCu;
        // 0x1dded0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddecc) {
            ctx->pc = 0x1DDEE0u;
            goto label_1ddee0;
        }
    }
    ctx->pc = 0x1DDED4u;
label_1dded4:
    // 0x1dded4: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x1dded4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_1dded8:
    // 0x1dded8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dded8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ddedc:
    // 0x1ddedc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1ddedcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_1ddee0:
    // 0x1ddee0: 0xc0776f6  jal         func_1DDBD8
label_1ddee4:
    if (ctx->pc == 0x1DDEE4u) {
        ctx->pc = 0x1DDEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEE0u;
        // 0x1ddee4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDEE8u;
        goto label_1ddee8;
    }
    ctx->pc = 0x1DDEE0u;
    SET_GPR_U32(ctx, 31, 0x1DDEE8u);
    ctx->pc = 0x1DDEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDEE0u;
    // 0x1ddee4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBD8u, 0x1DDEE0u, 0x1DDEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDEE8u;
label_1ddee8:
    // 0x1ddee8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1ddeec:
    if (ctx->pc == 0x1DDEECu) {
        ctx->pc = 0x1DDEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEE8u;
        // 0x1ddeec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDEF0u;
        goto label_1ddef0;
    }
    ctx->pc = 0x1DDEE8u;
    {
        const bool branch_taken_0x1ddee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEE8u;
        // 0x1ddeec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddee8) {
            ctx->pc = 0x1DDEFCu;
            goto label_1ddefc;
        }
    }
    ctx->pc = 0x1DDEF0u;
label_1ddef0:
    // 0x1ddef0: 0xc0779d0  jal         func_1DE740
label_1ddef4:
    if (ctx->pc == 0x1DDEF4u) {
        ctx->pc = 0x1DDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEF0u;
        // 0x1ddef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDEF8u;
        goto label_1ddef8;
    }
    ctx->pc = 0x1DDEF0u;
    SET_GPR_U32(ctx, 31, 0x1DDEF8u);
    ctx->pc = 0x1DDEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDEF0u;
    // 0x1ddef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE740u, 0x1DDEF0u, 0x1DDEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDEF8u;
label_1ddef8:
    // 0x1ddef8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x1ddef8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1ddefc:
    // 0x1ddefc: 0x1000001b  b           . + 4 + (0x1B << 2)
label_1ddf00:
    if (ctx->pc == 0x1DDF00u) {
        ctx->pc = 0x1DDF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEFCu;
        // 0x1ddf00: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDF04u;
        goto label_1ddf04;
    }
    ctx->pc = 0x1DDEFCu;
    {
        const bool branch_taken_0x1ddefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDEFCu;
        // 0x1ddf00: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddefc) {
            ctx->pc = 0x1DDF6Cu;
            goto label_1ddf6c;
        }
    }
    ctx->pc = 0x1DDF04u;
label_1ddf04:
    // 0x1ddf04: 0xc0776f6  jal         func_1DDBD8
label_1ddf08:
    if (ctx->pc == 0x1DDF08u) {
        ctx->pc = 0x1DDF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF04u;
        // 0x1ddf08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDF0Cu;
        goto label_1ddf0c;
    }
    ctx->pc = 0x1DDF04u;
    SET_GPR_U32(ctx, 31, 0x1DDF0Cu);
    ctx->pc = 0x1DDF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF04u;
    // 0x1ddf08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDBD8u, 0x1DDF04u, 0x1DDF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF0Cu;
label_1ddf0c:
    // 0x1ddf0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ddf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ddf10:
    // 0x1ddf10: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ddf10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ddf14:
    // 0x1ddf14: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
label_1ddf18:
    if (ctx->pc == 0x1DDF18u) {
        ctx->pc = 0x1DDF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF14u;
        // 0x1ddf18: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDF1Cu;
        goto label_1ddf1c;
    }
    ctx->pc = 0x1DDF14u;
    {
        const bool branch_taken_0x1ddf14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF14u;
        // 0x1ddf18: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddf14) {
            ctx->pc = 0x1DDF68u;
            goto label_1ddf68;
        }
    }
    ctx->pc = 0x1DDF1Cu;
label_1ddf1c:
    // 0x1ddf1c: 0x8e460040  lw          $a2, 0x40($s2)
    ctx->pc = 0x1ddf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_1ddf20:
    // 0x1ddf20: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_1ddf24:
    if (ctx->pc == 0x1DDF24u) {
        ctx->pc = 0x1DDF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF20u;
        // 0x1ddf24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDF28u;
        goto label_1ddf28;
    }
    ctx->pc = 0x1DDF20u;
    {
        const bool branch_taken_0x1ddf20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF20u;
        // 0x1ddf24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddf20) {
            ctx->pc = 0x1DDF6Cu;
            goto label_1ddf6c;
        }
    }
    ctx->pc = 0x1DDF28u;
label_1ddf28:
    // 0x1ddf28: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x1ddf28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_1ddf2c:
    // 0x1ddf2c: 0x50e00010  beql        $a3, $zero, . + 4 + (0x10 << 2)
label_1ddf30:
    if (ctx->pc == 0x1DDF30u) {
        ctx->pc = 0x1DDF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF2Cu;
        // 0x1ddf30: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDF34u;
        goto label_1ddf34;
    }
    ctx->pc = 0x1DDF2Cu;
    {
        const bool branch_taken_0x1ddf2c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddf2c) {
            ctx->pc = 0x1DDF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDF2Cu;
            // 0x1ddf30: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDF70u;
            goto label_1ddf70;
        }
    }
    ctx->pc = 0x1DDF34u;
label_1ddf34:
    // 0x1ddf34: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x1ddf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_1ddf38:
    // 0x1ddf38: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x1ddf38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1ddf3c:
    // 0x1ddf3c: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x1ddf3cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ddf40:
    // 0x1ddf40: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1ddf40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ddf44:
    // 0x1ddf44: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1ddf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1ddf48:
    // 0x1ddf48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ddf48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ddf4c:
    // 0x1ddf4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ddf4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ddf50:
    // 0x1ddf50: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x1ddf50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_1ddf54:
    // 0x1ddf54: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x1ddf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_1ddf58:
    // 0x1ddf58: 0xe0f809  jalr        $a3
label_1ddf5c:
    if (ctx->pc == 0x1DDF5Cu) {
        ctx->pc = 0x1DDF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF58u;
        // 0x1ddf5c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDF60u;
        goto label_1ddf60;
    }
    ctx->pc = 0x1DDF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x1DDF60u);
        ctx->pc = 0x1DDF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF58u;
        // 0x1ddf5c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDF58u, 0x1DDF60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DDF60u;
label_1ddf60:
    // 0x1ddf60: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x1ddf60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1ddf64:
    // 0x1ddf64: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x1ddf64u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ddf68:
    // 0x1ddf68: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ddf68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ddf6c:
    // 0x1ddf6c: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x1ddf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
label_1ddf70:
    // 0x1ddf70: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_1ddf74:
    if (ctx->pc == 0x1DDF74u) {
        ctx->pc = 0x1DDF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF70u;
        // 0x1ddf74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDF78u;
        goto label_1ddf78;
    }
    ctx->pc = 0x1DDF70u;
    {
        const bool branch_taken_0x1ddf70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF70u;
        // 0x1ddf74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddf70) {
            ctx->pc = 0x1DDFE4u;
            goto label_1ddfe4;
        }
    }
    ctx->pc = 0x1DDF78u;
label_1ddf78:
    // 0x1ddf78: 0x8e250128  lw          $a1, 0x128($s1)
    ctx->pc = 0x1ddf78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_1ddf7c:
    // 0x1ddf7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ddf80:
    // 0x1ddf80: 0xc077cd4  jal         func_1DF350
label_1ddf84:
    if (ctx->pc == 0x1DDF84u) {
        ctx->pc = 0x1DDF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF80u;
        // 0x1ddf84: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDF88u;
        goto label_1ddf88;
    }
    ctx->pc = 0x1DDF80u;
    SET_GPR_U32(ctx, 31, 0x1DDF88u);
    ctx->pc = 0x1DDF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF80u;
    // 0x1ddf84: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF350u, 0x1DDF80u, 0x1DDF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF88u;
label_1ddf88:
    // 0x1ddf88: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x1ddf88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_1ddf8c:
    // 0x1ddf8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ddf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1ddf90:
    // 0x1ddf90: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
label_1ddf94:
    if (ctx->pc == 0x1DDF94u) {
        ctx->pc = 0x1DDF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF90u;
        // 0x1ddf94: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDF98u;
        goto label_1ddf98;
    }
    ctx->pc = 0x1DDF90u;
    {
        const bool branch_taken_0x1ddf90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ddf90) {
            ctx->pc = 0x1DDF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDF90u;
            // 0x1ddf94: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDFB0u;
            goto label_1ddfb0;
        }
    }
    ctx->pc = 0x1DDF98u;
label_1ddf98:
    // 0x1ddf98: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_1ddf9c:
    if (ctx->pc == 0x1DDF9Cu) {
        ctx->pc = 0x1DDF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF98u;
        // 0x1ddf9c: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDFA0u;
        goto label_1ddfa0;
    }
    ctx->pc = 0x1DDF98u;
    {
        const bool branch_taken_0x1ddf98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddf98) {
            ctx->pc = 0x1DDF9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDF98u;
            // 0x1ddf9c: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDFB0u;
            goto label_1ddfb0;
        }
    }
    ctx->pc = 0x1DDFA0u;
label_1ddfa0:
    // 0x1ddfa0: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x1ddfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
label_1ddfa4:
    // 0x1ddfa4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1ddfa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1ddfa8:
    // 0x1ddfa8: 0xae220130  sw          $v0, 0x130($s1)
    ctx->pc = 0x1ddfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 304), GPR_U32(ctx, 2));
label_1ddfac:
    // 0x1ddfac: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x1ddfacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_1ddfb0:
    // 0x1ddfb0: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x1ddfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_1ddfb4:
    // 0x1ddfb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ddfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ddfb8:
    // 0x1ddfb8: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1ddfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_1ddfbc:
    // 0x1ddfbc: 0x8e230130  lw          $v1, 0x130($s1)
    ctx->pc = 0x1ddfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
label_1ddfc0:
    // 0x1ddfc0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1ddfc4:
    if (ctx->pc == 0x1DDFC4u) {
        ctx->pc = 0x1DDFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDFC0u;
        // 0x1ddfc4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DDFC8u;
        goto label_1ddfc8;
    }
    ctx->pc = 0x1DDFC0u;
    {
        const bool branch_taken_0x1ddfc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDFC0u;
        // 0x1ddfc4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddfc0) {
            ctx->pc = 0x1DDFE4u;
            goto label_1ddfe4;
        }
    }
    ctx->pc = 0x1DDFC8u;
label_1ddfc8:
    // 0x1ddfc8: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x1ddfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_1ddfcc:
    // 0x1ddfcc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1ddfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1ddfd0:
    // 0x1ddfd0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ddfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1ddfd4:
    // 0x1ddfd4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1ddfd8:
    // 0x1ddfd8: 0xae220128  sw          $v0, 0x128($s1)
    ctx->pc = 0x1ddfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 296), GPR_U32(ctx, 2));
label_1ddfdc:
    // 0x1ddfdc: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x1ddfdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_1ddfe0:
    // 0x1ddfe0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1ddfe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ddfe4:
    // 0x1ddfe4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ddfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1ddfe8:
    // 0x1ddfe8: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x1ddfe8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1ddfec:
    // 0x1ddfec: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1ddfecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1ddff0:
    // 0x1ddff0: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x1ddff0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ddff4:
    // 0x1ddff4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1ddff4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ddff8:
    // 0x1ddff8: 0x3e00008  jr          $ra
label_1ddffc:
    if (ctx->pc == 0x1DDFFCu) {
        ctx->pc = 0x1DDFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDFF8u;
        // 0x1ddffc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DE000u;
        goto label_fallthrough_0x1ddff8;
    }
    ctx->pc = 0x1DDFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDFF8u;
        // 0x1ddffc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ddff8:
    ctx->pc = 0x1DE000u;
}
