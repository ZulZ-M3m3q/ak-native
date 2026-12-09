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

// Function: sub_001CCFBC
// Address: 0x1ccfbc - 0x1cd080
void sub_001CCFBC_0x1ccfbc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCFBC_0x1ccfbc");
#endif

    switch (ctx->pc) {
        case 0x1ccfbcu: goto label_1ccfbc;
        case 0x1ccfc0u: goto label_1ccfc0;
        case 0x1ccfc4u: goto label_1ccfc4;
        case 0x1ccfc8u: goto label_1ccfc8;
        case 0x1ccfccu: goto label_1ccfcc;
        case 0x1ccfd0u: goto label_1ccfd0;
        case 0x1ccfd4u: goto label_1ccfd4;
        case 0x1ccfd8u: goto label_1ccfd8;
        case 0x1ccfdcu: goto label_1ccfdc;
        case 0x1ccfe0u: goto label_1ccfe0;
        case 0x1ccfe4u: goto label_1ccfe4;
        case 0x1ccfe8u: goto label_1ccfe8;
        case 0x1ccfecu: goto label_1ccfec;
        case 0x1ccff0u: goto label_1ccff0;
        case 0x1ccff4u: goto label_1ccff4;
        case 0x1ccff8u: goto label_1ccff8;
        case 0x1ccffcu: goto label_1ccffc;
        case 0x1cd000u: goto label_1cd000;
        case 0x1cd004u: goto label_1cd004;
        case 0x1cd008u: goto label_1cd008;
        case 0x1cd00cu: goto label_1cd00c;
        case 0x1cd010u: goto label_1cd010;
        case 0x1cd014u: goto label_1cd014;
        case 0x1cd018u: goto label_1cd018;
        case 0x1cd01cu: goto label_1cd01c;
        case 0x1cd020u: goto label_1cd020;
        case 0x1cd024u: goto label_1cd024;
        case 0x1cd028u: goto label_1cd028;
        case 0x1cd02cu: goto label_1cd02c;
        case 0x1cd030u: goto label_1cd030;
        case 0x1cd034u: goto label_1cd034;
        case 0x1cd038u: goto label_1cd038;
        case 0x1cd03cu: goto label_1cd03c;
        case 0x1cd040u: goto label_1cd040;
        case 0x1cd044u: goto label_1cd044;
        case 0x1cd048u: goto label_1cd048;
        case 0x1cd04cu: goto label_1cd04c;
        case 0x1cd050u: goto label_1cd050;
        case 0x1cd054u: goto label_1cd054;
        case 0x1cd058u: goto label_1cd058;
        case 0x1cd05cu: goto label_1cd05c;
        case 0x1cd060u: goto label_1cd060;
        case 0x1cd064u: goto label_1cd064;
        case 0x1cd068u: goto label_1cd068;
        case 0x1cd06cu: goto label_1cd06c;
        case 0x1cd070u: goto label_1cd070;
        case 0x1cd074u: goto label_1cd074;
        case 0x1cd078u: goto label_1cd078;
        case 0x1cd07cu: goto label_1cd07c;
        default: break;
    }

    ctx->pc = 0x1ccfbcu;

label_1ccfbc:
    // 0x1ccfbc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ccfbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ccfc0:
    // 0x1ccfc0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ccfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1ccfc4:
    // 0x1ccfc4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ccfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1ccfc8:
    // 0x1ccfc8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ccfc8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ccfcc:
    // 0x1ccfcc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ccfccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ccfd0:
    // 0x1ccfd0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ccfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ccfd4:
    // 0x1ccfd4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ccfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ccfd8:
    // 0x1ccfd8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccfd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccfdc:
    // 0x1ccfdc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ccfdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccfe0:
    // 0x1ccfe0: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1ccfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1ccfe4:
    // 0x1ccfe4: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1ccfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1ccfe8:
    // 0x1ccfe8: 0xc0739ea  jal         func_1CE7A8
label_1ccfec:
    if (ctx->pc == 0x1CCFECu) {
        ctx->pc = 0x1CCFF0u;
        goto label_1ccff0;
    }
    ctx->pc = 0x1CCFE8u;
    SET_GPR_U32(ctx, 31, 0x1CCFF0u);
    ctx->pc = 0x1CE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE7A8u, 0x1CCFE8u, 0x1CCFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCFF0u;
label_1ccff0:
    // 0x1ccff0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccff0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccff4:
    // 0x1ccff4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ccff4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1ccff8:
    // 0x1ccff8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccffc:
    // 0x1ccffc: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1ccffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cd000:
    // 0x1cd000: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cd004:
    if (ctx->pc == 0x1CD004u) {
        ctx->pc = 0x1CD008u;
        goto label_1cd008;
    }
    ctx->pc = 0x1CD000u;
    {
        const bool branch_taken_0x1cd000 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd000) {
            ctx->pc = 0x1CD060u;
            goto label_1cd060;
        }
    }
    ctx->pc = 0x1CD008u;
label_1cd008:
    // 0x1cd008: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd00c:
    // 0x1cd00c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cd00cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd010:
    // 0x1cd010: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cd010u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd014:
    // 0x1cd014: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cd014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cd018:
    // 0x1cd018: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cd018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cd01c:
    // 0x1cd01c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cd01cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cd020:
    // 0x1cd020: 0x8da60020  lw          $a2, 0x20($t5)
    ctx->pc = 0x1cd020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_1cd024:
    // 0x1cd024: 0x1e0f809  jalr        $t7
label_1cd028:
    if (ctx->pc == 0x1CD028u) {
        ctx->pc = 0x1CD02Cu;
        goto label_1cd02c;
    }
    ctx->pc = 0x1CD024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CD02Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD024u, 0x1CD02Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD02Cu;
label_1cd02c:
    // 0x1cd02c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd02cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd030:
    // 0x1cd030: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cd030u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cd034:
    // 0x1cd034: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cd034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cd038:
    // 0x1cd038: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cd03c:
    if (ctx->pc == 0x1CD03Cu) {
        ctx->pc = 0x1CD040u;
        goto label_1cd040;
    }
    ctx->pc = 0x1CD038u;
    {
        const bool branch_taken_0x1cd038 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cd038) {
            ctx->pc = 0x1CD060u;
            goto label_1cd060;
        }
    }
    ctx->pc = 0x1CD040u;
label_1cd040:
    // 0x1cd040: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cd040u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cd044:
    // 0x1cd044: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cd044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd048:
    // 0x1cd048: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cd04c:
    if (ctx->pc == 0x1CD04Cu) {
        ctx->pc = 0x1CD050u;
        goto label_1cd050;
    }
    ctx->pc = 0x1CD048u;
    {
        const bool branch_taken_0x1cd048 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cd048) {
            ctx->pc = 0x1CD060u;
            goto label_1cd060;
        }
    }
    ctx->pc = 0x1CD050u;
label_1cd050:
    // 0x1cd050: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cd050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cd054:
    // 0x1cd054: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd054u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cd058:
    // 0x1cd058: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cd05c:
    if (ctx->pc == 0x1CD05Cu) {
        ctx->pc = 0x1CD060u;
        goto label_1cd060;
    }
    ctx->pc = 0x1CD058u;
    {
        const bool branch_taken_0x1cd058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd058) {
            ctx->pc = 0x1CD064u;
            goto label_1cd064;
        }
    }
    ctx->pc = 0x1CD060u;
label_1cd060:
    // 0x1cd060: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cd060u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cd064:
    // 0x1cd064: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cd064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cd068:
    // 0x1cd068: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd068u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cd06c:
    // 0x1cd06c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cd06cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cd070:
    // 0x1cd070: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cd070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cd074:
    // 0x1cd074: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cd078:
    // 0x1cd078: 0x3e00008  jr          $ra
label_1cd07c:
    if (ctx->pc == 0x1CD07Cu) {
        ctx->pc = 0x1CD080u;
        goto label_fallthrough_0x1cd078;
    }
    ctx->pc = 0x1CD078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cd078:
    ctx->pc = 0x1CD080u;
}
