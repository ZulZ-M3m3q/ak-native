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

// Function: sub_001CCEF8
// Address: 0x1ccef8 - 0x1ccfbc
void sub_001CCEF8_0x1ccef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCEF8_0x1ccef8");
#endif

    switch (ctx->pc) {
        case 0x1ccef8u: goto label_1ccef8;
        case 0x1ccefcu: goto label_1ccefc;
        case 0x1ccf00u: goto label_1ccf00;
        case 0x1ccf04u: goto label_1ccf04;
        case 0x1ccf08u: goto label_1ccf08;
        case 0x1ccf0cu: goto label_1ccf0c;
        case 0x1ccf10u: goto label_1ccf10;
        case 0x1ccf14u: goto label_1ccf14;
        case 0x1ccf18u: goto label_1ccf18;
        case 0x1ccf1cu: goto label_1ccf1c;
        case 0x1ccf20u: goto label_1ccf20;
        case 0x1ccf24u: goto label_1ccf24;
        case 0x1ccf28u: goto label_1ccf28;
        case 0x1ccf2cu: goto label_1ccf2c;
        case 0x1ccf30u: goto label_1ccf30;
        case 0x1ccf34u: goto label_1ccf34;
        case 0x1ccf38u: goto label_1ccf38;
        case 0x1ccf3cu: goto label_1ccf3c;
        case 0x1ccf40u: goto label_1ccf40;
        case 0x1ccf44u: goto label_1ccf44;
        case 0x1ccf48u: goto label_1ccf48;
        case 0x1ccf4cu: goto label_1ccf4c;
        case 0x1ccf50u: goto label_1ccf50;
        case 0x1ccf54u: goto label_1ccf54;
        case 0x1ccf58u: goto label_1ccf58;
        case 0x1ccf5cu: goto label_1ccf5c;
        case 0x1ccf60u: goto label_1ccf60;
        case 0x1ccf64u: goto label_1ccf64;
        case 0x1ccf68u: goto label_1ccf68;
        case 0x1ccf6cu: goto label_1ccf6c;
        case 0x1ccf70u: goto label_1ccf70;
        case 0x1ccf74u: goto label_1ccf74;
        case 0x1ccf78u: goto label_1ccf78;
        case 0x1ccf7cu: goto label_1ccf7c;
        case 0x1ccf80u: goto label_1ccf80;
        case 0x1ccf84u: goto label_1ccf84;
        case 0x1ccf88u: goto label_1ccf88;
        case 0x1ccf8cu: goto label_1ccf8c;
        case 0x1ccf90u: goto label_1ccf90;
        case 0x1ccf94u: goto label_1ccf94;
        case 0x1ccf98u: goto label_1ccf98;
        case 0x1ccf9cu: goto label_1ccf9c;
        case 0x1ccfa0u: goto label_1ccfa0;
        case 0x1ccfa4u: goto label_1ccfa4;
        case 0x1ccfa8u: goto label_1ccfa8;
        case 0x1ccfacu: goto label_1ccfac;
        case 0x1ccfb0u: goto label_1ccfb0;
        case 0x1ccfb4u: goto label_1ccfb4;
        case 0x1ccfb8u: goto label_1ccfb8;
        default: break;
    }

    ctx->pc = 0x1ccef8u;

label_1ccef8:
    // 0x1ccef8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ccef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ccefc:
    // 0x1ccefc: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ccefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1ccf00:
    // 0x1ccf00: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ccf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1ccf04:
    // 0x1ccf04: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ccf04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ccf08:
    // 0x1ccf08: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ccf08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ccf0c:
    // 0x1ccf0c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ccf0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ccf10:
    // 0x1ccf10: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ccf10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ccf14:
    // 0x1ccf14: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccf14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccf18:
    // 0x1ccf18: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ccf18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccf1c:
    // 0x1ccf1c: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1ccf1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1ccf20:
    // 0x1ccf20: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1ccf20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1ccf24:
    // 0x1ccf24: 0xc0739b9  jal         func_1CE6E4
label_1ccf28:
    if (ctx->pc == 0x1CCF28u) {
        ctx->pc = 0x1CCF2Cu;
        goto label_1ccf2c;
    }
    ctx->pc = 0x1CCF24u;
    SET_GPR_U32(ctx, 31, 0x1CCF2Cu);
    ctx->pc = 0x1CE6E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE6E4u, 0x1CCF24u, 0x1CCF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF2Cu;
label_1ccf2c:
    // 0x1ccf2c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccf2cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccf30:
    // 0x1ccf30: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ccf30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1ccf34:
    // 0x1ccf34: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccf34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccf38:
    // 0x1ccf38: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1ccf38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1ccf3c:
    // 0x1ccf3c: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1ccf40:
    if (ctx->pc == 0x1CCF40u) {
        ctx->pc = 0x1CCF44u;
        goto label_1ccf44;
    }
    ctx->pc = 0x1CCF3Cu;
    {
        const bool branch_taken_0x1ccf3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccf3c) {
            ctx->pc = 0x1CCF9Cu;
            goto label_1ccf9c;
        }
    }
    ctx->pc = 0x1CCF44u;
label_1ccf44:
    // 0x1ccf44: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccf44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccf48:
    // 0x1ccf48: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ccf48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccf4c:
    // 0x1ccf4c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1ccf4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccf50:
    // 0x1ccf50: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1ccf50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1ccf54:
    // 0x1ccf54: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1ccf54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1ccf58:
    // 0x1ccf58: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ccf58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccf5c:
    // 0x1ccf5c: 0x8da60020  lw          $a2, 0x20($t5)
    ctx->pc = 0x1ccf5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_1ccf60:
    // 0x1ccf60: 0x1e0f809  jalr        $t7
label_1ccf64:
    if (ctx->pc == 0x1CCF64u) {
        ctx->pc = 0x1CCF68u;
        goto label_1ccf68;
    }
    ctx->pc = 0x1CCF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CCF68u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCF60u, 0x1CCF68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CCF68u;
label_1ccf68:
    // 0x1ccf68: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccf68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccf6c:
    // 0x1ccf6c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ccf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1ccf70:
    // 0x1ccf70: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ccf70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccf74:
    // 0x1ccf74: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1ccf78:
    if (ctx->pc == 0x1CCF78u) {
        ctx->pc = 0x1CCF7Cu;
        goto label_1ccf7c;
    }
    ctx->pc = 0x1CCF74u;
    {
        const bool branch_taken_0x1ccf74 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ccf74) {
            ctx->pc = 0x1CCF9Cu;
            goto label_1ccf9c;
        }
    }
    ctx->pc = 0x1CCF7Cu;
label_1ccf7c:
    // 0x1ccf7c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1ccf7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ccf80:
    // 0x1ccf80: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ccf80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ccf84:
    // 0x1ccf84: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1ccf88:
    if (ctx->pc == 0x1CCF88u) {
        ctx->pc = 0x1CCF8Cu;
        goto label_1ccf8c;
    }
    ctx->pc = 0x1CCF84u;
    {
        const bool branch_taken_0x1ccf84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ccf84) {
            ctx->pc = 0x1CCF9Cu;
            goto label_1ccf9c;
        }
    }
    ctx->pc = 0x1CCF8Cu;
label_1ccf8c:
    // 0x1ccf8c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ccf8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ccf90:
    // 0x1ccf90: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ccf90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1ccf94:
    // 0x1ccf94: 0x10000002  b           . + 4 + (0x2 << 2)
label_1ccf98:
    if (ctx->pc == 0x1CCF98u) {
        ctx->pc = 0x1CCF9Cu;
        goto label_1ccf9c;
    }
    ctx->pc = 0x1CCF94u;
    {
        const bool branch_taken_0x1ccf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccf94) {
            ctx->pc = 0x1CCFA0u;
            goto label_1ccfa0;
        }
    }
    ctx->pc = 0x1CCF9Cu;
label_1ccf9c:
    // 0x1ccf9c: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1ccf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1ccfa0:
    // 0x1ccfa0: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1ccfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1ccfa4:
    // 0x1ccfa4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ccfa4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ccfa8:
    // 0x1ccfa8: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ccfa8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ccfac:
    // 0x1ccfac: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ccfacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1ccfb0:
    // 0x1ccfb0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ccfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1ccfb4:
    // 0x1ccfb4: 0x3e00008  jr          $ra
label_1ccfb8:
    if (ctx->pc == 0x1CCFB8u) {
        ctx->pc = 0x1CCFBCu;
        goto label_fallthrough_0x1ccfb4;
    }
    ctx->pc = 0x1CCFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ccfb4:
    ctx->pc = 0x1CCFBCu;
}
