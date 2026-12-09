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

// Function: sub_001ECB18
// Address: 0x1ecb18 - 0x1eccb8
void sub_001ECB18_0x1ecb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECB18_0x1ecb18");
#endif

    switch (ctx->pc) {
        case 0x1ecb18u: goto label_1ecb18;
        case 0x1ecb1cu: goto label_1ecb1c;
        case 0x1ecb20u: goto label_1ecb20;
        case 0x1ecb24u: goto label_1ecb24;
        case 0x1ecb28u: goto label_1ecb28;
        case 0x1ecb2cu: goto label_1ecb2c;
        case 0x1ecb30u: goto label_1ecb30;
        case 0x1ecb34u: goto label_1ecb34;
        case 0x1ecb38u: goto label_1ecb38;
        case 0x1ecb3cu: goto label_1ecb3c;
        case 0x1ecb40u: goto label_1ecb40;
        case 0x1ecb44u: goto label_1ecb44;
        case 0x1ecb48u: goto label_1ecb48;
        case 0x1ecb4cu: goto label_1ecb4c;
        case 0x1ecb50u: goto label_1ecb50;
        case 0x1ecb54u: goto label_1ecb54;
        case 0x1ecb58u: goto label_1ecb58;
        case 0x1ecb5cu: goto label_1ecb5c;
        case 0x1ecb60u: goto label_1ecb60;
        case 0x1ecb64u: goto label_1ecb64;
        case 0x1ecb68u: goto label_1ecb68;
        case 0x1ecb6cu: goto label_1ecb6c;
        case 0x1ecb70u: goto label_1ecb70;
        case 0x1ecb74u: goto label_1ecb74;
        case 0x1ecb78u: goto label_1ecb78;
        case 0x1ecb7cu: goto label_1ecb7c;
        case 0x1ecb80u: goto label_1ecb80;
        case 0x1ecb84u: goto label_1ecb84;
        case 0x1ecb88u: goto label_1ecb88;
        case 0x1ecb8cu: goto label_1ecb8c;
        case 0x1ecb90u: goto label_1ecb90;
        case 0x1ecb94u: goto label_1ecb94;
        case 0x1ecb98u: goto label_1ecb98;
        case 0x1ecb9cu: goto label_1ecb9c;
        case 0x1ecba0u: goto label_1ecba0;
        case 0x1ecba4u: goto label_1ecba4;
        case 0x1ecba8u: goto label_1ecba8;
        case 0x1ecbacu: goto label_1ecbac;
        case 0x1ecbb0u: goto label_1ecbb0;
        case 0x1ecbb4u: goto label_1ecbb4;
        case 0x1ecbb8u: goto label_1ecbb8;
        case 0x1ecbbcu: goto label_1ecbbc;
        case 0x1ecbc0u: goto label_1ecbc0;
        case 0x1ecbc4u: goto label_1ecbc4;
        case 0x1ecbc8u: goto label_1ecbc8;
        case 0x1ecbccu: goto label_1ecbcc;
        case 0x1ecbd0u: goto label_1ecbd0;
        case 0x1ecbd4u: goto label_1ecbd4;
        case 0x1ecbd8u: goto label_1ecbd8;
        case 0x1ecbdcu: goto label_1ecbdc;
        case 0x1ecbe0u: goto label_1ecbe0;
        case 0x1ecbe4u: goto label_1ecbe4;
        case 0x1ecbe8u: goto label_1ecbe8;
        case 0x1ecbecu: goto label_1ecbec;
        case 0x1ecbf0u: goto label_1ecbf0;
        case 0x1ecbf4u: goto label_1ecbf4;
        case 0x1ecbf8u: goto label_1ecbf8;
        case 0x1ecbfcu: goto label_1ecbfc;
        case 0x1ecc00u: goto label_1ecc00;
        case 0x1ecc04u: goto label_1ecc04;
        case 0x1ecc08u: goto label_1ecc08;
        case 0x1ecc0cu: goto label_1ecc0c;
        case 0x1ecc10u: goto label_1ecc10;
        case 0x1ecc14u: goto label_1ecc14;
        case 0x1ecc18u: goto label_1ecc18;
        case 0x1ecc1cu: goto label_1ecc1c;
        case 0x1ecc20u: goto label_1ecc20;
        case 0x1ecc24u: goto label_1ecc24;
        case 0x1ecc28u: goto label_1ecc28;
        case 0x1ecc2cu: goto label_1ecc2c;
        case 0x1ecc30u: goto label_1ecc30;
        case 0x1ecc34u: goto label_1ecc34;
        case 0x1ecc38u: goto label_1ecc38;
        case 0x1ecc3cu: goto label_1ecc3c;
        case 0x1ecc40u: goto label_1ecc40;
        case 0x1ecc44u: goto label_1ecc44;
        case 0x1ecc48u: goto label_1ecc48;
        case 0x1ecc4cu: goto label_1ecc4c;
        case 0x1ecc50u: goto label_1ecc50;
        case 0x1ecc54u: goto label_1ecc54;
        case 0x1ecc58u: goto label_1ecc58;
        case 0x1ecc5cu: goto label_1ecc5c;
        case 0x1ecc60u: goto label_1ecc60;
        case 0x1ecc64u: goto label_1ecc64;
        case 0x1ecc68u: goto label_1ecc68;
        case 0x1ecc6cu: goto label_1ecc6c;
        case 0x1ecc70u: goto label_1ecc70;
        case 0x1ecc74u: goto label_1ecc74;
        case 0x1ecc78u: goto label_1ecc78;
        case 0x1ecc7cu: goto label_1ecc7c;
        case 0x1ecc80u: goto label_1ecc80;
        case 0x1ecc84u: goto label_1ecc84;
        case 0x1ecc88u: goto label_1ecc88;
        case 0x1ecc8cu: goto label_1ecc8c;
        case 0x1ecc90u: goto label_1ecc90;
        case 0x1ecc94u: goto label_1ecc94;
        case 0x1ecc98u: goto label_1ecc98;
        case 0x1ecc9cu: goto label_1ecc9c;
        case 0x1ecca0u: goto label_1ecca0;
        case 0x1ecca4u: goto label_1ecca4;
        case 0x1ecca8u: goto label_1ecca8;
        case 0x1eccacu: goto label_1eccac;
        case 0x1eccb0u: goto label_1eccb0;
        case 0x1eccb4u: goto label_1eccb4;
        default: break;
    }

    ctx->pc = 0x1ecb18u;

label_1ecb18:
    // 0x1ecb18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ecb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1ecb1c:
    // 0x1ecb1c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1ecb1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1ecb20:
    // 0x1ecb20: 0x3a0582d  daddu       $t3, $sp, $zero
    ctx->pc = 0x1ecb20u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ecb24:
    // 0x1ecb24: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1ecb24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_1ecb28:
    // 0x1ecb28: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1ecb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_1ecb2c:
    // 0x1ecb2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ecb2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ecb30:
    // 0x1ecb30: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1ecb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_1ecb34:
    // 0x1ecb34: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1ecb34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1ecb38:
    // 0x1ecb38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ecb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1ecb3c:
    // 0x1ecb3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ecb3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ecb40:
    // 0x1ecb40: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ecb40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ecb44:
    // 0x1ecb44: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1ecb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1ecb48:
    // 0x1ecb48: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1ecb48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ecb4c:
    // 0x1ecb4c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1ecb4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1ecb50:
    // 0x1ecb50: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1ecb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_1ecb54:
    // 0x1ecb54: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1ecb54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1ecb58:
    // 0x1ecb58: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x1ecb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_1ecb5c:
    // 0x1ecb5c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ecb5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ecb60:
    // 0x1ecb60: 0x8de8fff8  lw          $t0, -0x8($t7)
    ctx->pc = 0x1ecb60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967288)));
label_1ecb64:
    // 0x1ecb64: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x1ecb64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ecb68:
    // 0x1ecb68: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1ecb68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1ecb6c:
    // 0x1ecb6c: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1ecb6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ecb70:
    // 0x1ecb70: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1ecb70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_1ecb74:
    // 0x1ecb74: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ecb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1ecb78:
    // 0x1ecb78: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1ecb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_1ecb7c:
    // 0x1ecb7c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ecb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1ecb80:
    // 0x1ecb80: 0x8dc2001c  lw          $v0, 0x1C($t6)
    ctx->pc = 0x1ecb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_1ecb84:
    // 0x1ecb84: 0x40f809  jalr        $v0
label_1ecb88:
    if (ctx->pc == 0x1ECB88u) {
        ctx->pc = 0x1ECB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB84u;
        // 0x1ecb88: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECB8Cu;
        goto label_1ecb8c;
    }
    ctx->pc = 0x1ECB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ECB8Cu);
        ctx->pc = 0x1ECB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB84u;
        // 0x1ecb88: 0x2084021  addu        $t0, $s0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECB84u, 0x1ECB8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ECB8Cu;
label_1ecb8c:
    // 0x1ecb8c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1ecb8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ecb90:
    // 0x1ecb90: 0x10c0001f  beqz        $a2, . + 4 + (0x1F << 2)
label_1ecb94:
    if (ctx->pc == 0x1ECB94u) {
        ctx->pc = 0x1ECB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB90u;
        // 0x1ecb94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECB98u;
        goto label_1ecb98;
    }
    ctx->pc = 0x1ECB90u;
    {
        const bool branch_taken_0x1ecb90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECB90u;
        // 0x1ecb94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecb90) {
            ctx->pc = 0x1ECC10u;
            goto label_1ecc10;
        }
    }
    ctx->pc = 0x1ECB98u;
label_1ecb98:
    // 0x1ecb98: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x1ecb98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1ecb9c:
    // 0x1ecb9c: 0x31cf0006  andi        $t7, $t6, 0x6
    ctx->pc = 0x1ecb9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)6);
label_1ecba0:
    // 0x1ecba0: 0x39ef0006  xori        $t7, $t7, 0x6
    ctx->pc = 0x1ecba0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)6);
label_1ecba4:
    // 0x1ecba4: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
label_1ecba8:
    if (ctx->pc == 0x1ECBA8u) {
        ctx->pc = 0x1ECBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBA4u;
        // 0x1ecba8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECBACu;
        goto label_1ecbac;
    }
    ctx->pc = 0x1ECBA4u;
    {
        const bool branch_taken_0x1ecba4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBA4u;
        // 0x1ecba8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecba4) {
            ctx->pc = 0x1ECC10u;
            goto label_1ecc10;
        }
    }
    ctx->pc = 0x1ECBACu;
label_1ecbac:
    // 0x1ecbac: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x1ecbacu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1ecbb0:
    // 0x1ecbb0: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1ecbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ecbb4:
    // 0x1ecbb4: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x1ecbb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
label_1ecbb8:
    // 0x1ecbb8: 0x31ef0006  andi        $t7, $t7, 0x6
    ctx->pc = 0x1ecbb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)6);
label_1ecbbc:
    // 0x1ecbbc: 0x39ef0006  xori        $t7, $t7, 0x6
    ctx->pc = 0x1ecbbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)6);
label_1ecbc0:
    // 0x1ecbc0: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_1ecbc4:
    if (ctx->pc == 0x1ECBC4u) {
        ctx->pc = 0x1ECBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBC0u;
        // 0x1ecbc4: 0x31af0005  andi        $t7, $t5, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECBC8u;
        goto label_1ecbc8;
    }
    ctx->pc = 0x1ECBC0u;
    {
        const bool branch_taken_0x1ecbc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBC0u;
        // 0x1ecbc4: 0x31af0005  andi        $t7, $t5, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecbc0) {
            ctx->pc = 0x1ECC10u;
            goto label_1ecc10;
        }
    }
    ctx->pc = 0x1ECBC8u;
label_1ecbc8:
    // 0x1ecbc8: 0x39ef0004  xori        $t7, $t7, 0x4
    ctx->pc = 0x1ecbc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)4);
label_1ecbcc:
    // 0x1ecbcc: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_1ecbd0:
    if (ctx->pc == 0x1ECBD0u) {
        ctx->pc = 0x1ECBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBCCu;
        // 0x1ecbd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECBD4u;
        goto label_1ecbd4;
    }
    ctx->pc = 0x1ECBCCu;
    {
        const bool branch_taken_0x1ecbcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBCCu;
        // 0x1ecbd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecbcc) {
            ctx->pc = 0x1ECC10u;
            goto label_1ecc10;
        }
    }
    ctx->pc = 0x1ECBD4u;
label_1ecbd4:
    // 0x1ecbd4: 0x15c0000b  bnez        $t6, . + 4 + (0xB << 2)
label_1ecbd8:
    if (ctx->pc == 0x1ECBD8u) {
        ctx->pc = 0x1ECBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBD4u;
        // 0x1ecbd8: 0x31cf0006  andi        $t7, $t6, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECBDCu;
        goto label_1ecbdc;
    }
    ctx->pc = 0x1ECBD4u;
    {
        const bool branch_taken_0x1ecbd4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ECBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBD4u;
        // 0x1ecbd8: 0x31cf0006  andi        $t7, $t6, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecbd4) {
            ctx->pc = 0x1ECC04u;
            goto label_1ecc04;
        }
    }
    ctx->pc = 0x1ECBDCu;
label_1ecbdc:
    // 0x1ecbdc: 0x6200013  bltz        $s1, . + 4 + (0x13 << 2)
label_1ecbe0:
    if (ctx->pc == 0x1ECBE0u) {
        ctx->pc = 0x1ECBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBDCu;
        // 0x1ecbe0: 0xd17821  addu        $t7, $a2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECBE4u;
        goto label_1ecbe4;
    }
    ctx->pc = 0x1ECBDCu;
    {
        const bool branch_taken_0x1ecbdc = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x1ECBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECBDCu;
        // 0x1ecbe0: 0xd17821  addu        $t7, $a2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecbdc) {
            ctx->pc = 0x1ECC2Cu;
            goto label_1ecc2c;
        }
    }
    ctx->pc = 0x1ECBE4u;
label_1ecbe4:
    // 0x1ecbe4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1ecbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1ecbe8:
    // 0x1ecbe8: 0x1f07826  xor         $t7, $t7, $s0
    ctx->pc = 0x1ecbe8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 16));
label_1ecbec:
    // 0x1ecbec: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ecbecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ecbf0:
    // 0x1ecbf0: 0x1cf100b  movn        $v0, $t6, $t7
    ctx->pc = 0x1ecbf0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_1ecbf4:
    // 0x1ecbf4: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1ecbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_1ecbf8:
    // 0x1ecbf8: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1ecbf8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ecbfc:
    // 0x1ecbfc: 0x31cf0006  andi        $t7, $t6, 0x6
    ctx->pc = 0x1ecbfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)6);
label_1ecc00:
    // 0x1ecc00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ecc00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ecc04:
    // 0x1ecc04: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1ecc04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ecc08:
    // 0x1ecc08: 0x39ef0006  xori        $t7, $t7, 0x6
    ctx->pc = 0x1ecc08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)6);
label_1ecc0c:
    // 0x1ecc0c: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x1ecc0cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_1ecc10:
    // 0x1ecc10: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1ecc10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ecc14:
    // 0x1ecc14: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1ecc14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1ecc18:
    // 0x1ecc18: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1ecc18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ecc1c:
    // 0x1ecc1c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1ecc1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ecc20:
    // 0x1ecc20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ecc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1ecc24:
    // 0x1ecc24: 0x3e00008  jr          $ra
label_1ecc28:
    if (ctx->pc == 0x1ECC28u) {
        ctx->pc = 0x1ECC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC24u;
        // 0x1ecc28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECC2Cu;
        goto label_1ecc2c;
    }
    ctx->pc = 0x1ECC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC24u;
        // 0x1ecc28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECC2Cu;
label_1ecc2c:
    // 0x1ecc2c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1ecc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1ecc30:
    // 0x1ecc30: 0x122ffff0  beq         $s1, $t7, . + 4 + (-0x10 << 2)
label_1ecc34:
    if (ctx->pc == 0x1ECC34u) {
        ctx->pc = 0x1ECC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC30u;
        // 0x1ecc34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECC38u;
        goto label_1ecc38;
    }
    ctx->pc = 0x1ECC30u;
    {
        const bool branch_taken_0x1ecc30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x1ECC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC30u;
        // 0x1ecc34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecc30) {
            ctx->pc = 0x1ECBF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecbf4;
        }
    }
    ctx->pc = 0x1ECC38u;
label_1ecc38:
    // 0x1ecc38: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1ecc38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1ecc3c:
    // 0x1ecc3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ecc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1ecc40:
    // 0x1ecc40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ecc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ecc44:
    // 0x1ecc44: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ecc44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ecc48:
    // 0x1ecc48: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x1ecc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1ecc4c:
    // 0x1ecc4c: 0x40f809  jalr        $v0
label_1ecc50:
    if (ctx->pc == 0x1ECC50u) {
        ctx->pc = 0x1ECC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC4Cu;
        // 0x1ecc50: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECC54u;
        goto label_1ecc54;
    }
    ctx->pc = 0x1ECC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1ECC54u);
        ctx->pc = 0x1ECC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC4Cu;
        // 0x1ecc50: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECC4Cu, 0x1ECC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1ECC54u;
label_1ecc54:
    // 0x1ecc54: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
label_1ecc58:
    if (ctx->pc == 0x1ECC58u) {
        ctx->pc = 0x1ECC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC54u;
        // 0x1ecc58: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECC5Cu;
        goto label_1ecc5c;
    }
    ctx->pc = 0x1ECC54u;
    {
        const bool branch_taken_0x1ecc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ECC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC54u;
        // 0x1ecc58: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ecc54) {
            ctx->pc = 0x1ECBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ecbf8;
        }
    }
    ctx->pc = 0x1ECC5Cu;
label_1ecc5c:
    // 0x1ecc5c: 0x0  nop
    ctx->pc = 0x1ecc5cu;
    // NOP
label_1ecc60:
    // 0x1ecc60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ecc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ecc64:
    // 0x1ecc64: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ecc64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_1ecc68:
    // 0x1ecc68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ecc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ecc6c:
    // 0x1ecc6c: 0x25ef9ad0  addiu       $t7, $t7, -0x6530
    ctx->pc = 0x1ecc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941392));
label_1ecc70:
    // 0x1ecc70: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ecc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1ecc74:
    // 0x1ecc74: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1ecc74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1ecc78:
    // 0x1ecc78: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ecc78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_1ecc7c:
    // 0x1ecc7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ecc7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ecc80:
    // 0x1ecc80: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1ecc80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1ecc84:
    // 0x1ecc84: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1ecc84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_1ecc88:
    // 0x1ecc88: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1ecc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_1ecc8c:
    // 0x1ecc8c: 0x8dccfff4  lw          $t4, -0xC($t6)
    ctx->pc = 0x1ecc8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_1ecc90:
    // 0x1ecc90: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1ecc90u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 29080)));
label_1ecc94:
    // 0x1ecc94: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1ecc94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
label_1ecc98:
    // 0x1ecc98: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1ecc98u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_1ecc9c:
    // 0x1ecc9c: 0xc08090e  jal         func_202438
label_1ecca0:
    if (ctx->pc == 0x1ECCA0u) {
        ctx->pc = 0x1ECCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECC9Cu;
        // 0x1ecca0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECCA4u;
        goto label_1ecca4;
    }
    ctx->pc = 0x1ECC9Cu;
    SET_GPR_U32(ctx, 31, 0x1ECCA4u);
    ctx->pc = 0x1ECCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECC9Cu;
    // 0x1ecca0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x1ECC9Cu, 0x1ECCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCA4u;
label_1ecca4:
    // 0x1ecca4: 0xa2000103  sb          $zero, 0x103($s0)
    ctx->pc = 0x1ecca4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 259), (uint8_t)GPR_U32(ctx, 0));
label_1ecca8:
    // 0x1ecca8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ecca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1eccac:
    // 0x1eccac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eccacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1eccb0:
    // 0x1eccb0: 0x3e00008  jr          $ra
label_1eccb4:
    if (ctx->pc == 0x1ECCB4u) {
        ctx->pc = 0x1ECCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCB0u;
        // 0x1eccb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1ECCB8u;
        goto label_fallthrough_0x1eccb0;
    }
    ctx->pc = 0x1ECCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECCB0u;
        // 0x1eccb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1eccb0:
    ctx->pc = 0x1ECCB8u;
}
