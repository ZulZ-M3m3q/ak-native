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

// Function: sub_001CBFB4
// Address: 0x1cbfb4 - 0x1cc080
void sub_001CBFB4_0x1cbfb4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CBFB4_0x1cbfb4");
#endif

    switch (ctx->pc) {
        case 0x1cbfb4u: goto label_1cbfb4;
        case 0x1cbfb8u: goto label_1cbfb8;
        case 0x1cbfbcu: goto label_1cbfbc;
        case 0x1cbfc0u: goto label_1cbfc0;
        case 0x1cbfc4u: goto label_1cbfc4;
        case 0x1cbfc8u: goto label_1cbfc8;
        case 0x1cbfccu: goto label_1cbfcc;
        case 0x1cbfd0u: goto label_1cbfd0;
        case 0x1cbfd4u: goto label_1cbfd4;
        case 0x1cbfd8u: goto label_1cbfd8;
        case 0x1cbfdcu: goto label_1cbfdc;
        case 0x1cbfe0u: goto label_1cbfe0;
        case 0x1cbfe4u: goto label_1cbfe4;
        case 0x1cbfe8u: goto label_1cbfe8;
        case 0x1cbfecu: goto label_1cbfec;
        case 0x1cbff0u: goto label_1cbff0;
        case 0x1cbff4u: goto label_1cbff4;
        case 0x1cbff8u: goto label_1cbff8;
        case 0x1cbffcu: goto label_1cbffc;
        case 0x1cc000u: goto label_1cc000;
        case 0x1cc004u: goto label_1cc004;
        case 0x1cc008u: goto label_1cc008;
        case 0x1cc00cu: goto label_1cc00c;
        case 0x1cc010u: goto label_1cc010;
        case 0x1cc014u: goto label_1cc014;
        case 0x1cc018u: goto label_1cc018;
        case 0x1cc01cu: goto label_1cc01c;
        case 0x1cc020u: goto label_1cc020;
        case 0x1cc024u: goto label_1cc024;
        case 0x1cc028u: goto label_1cc028;
        case 0x1cc02cu: goto label_1cc02c;
        case 0x1cc030u: goto label_1cc030;
        case 0x1cc034u: goto label_1cc034;
        case 0x1cc038u: goto label_1cc038;
        case 0x1cc03cu: goto label_1cc03c;
        case 0x1cc040u: goto label_1cc040;
        case 0x1cc044u: goto label_1cc044;
        case 0x1cc048u: goto label_1cc048;
        case 0x1cc04cu: goto label_1cc04c;
        case 0x1cc050u: goto label_1cc050;
        case 0x1cc054u: goto label_1cc054;
        case 0x1cc058u: goto label_1cc058;
        case 0x1cc05cu: goto label_1cc05c;
        case 0x1cc060u: goto label_1cc060;
        case 0x1cc064u: goto label_1cc064;
        case 0x1cc068u: goto label_1cc068;
        case 0x1cc06cu: goto label_1cc06c;
        case 0x1cc070u: goto label_1cc070;
        case 0x1cc074u: goto label_1cc074;
        case 0x1cc078u: goto label_1cc078;
        case 0x1cc07cu: goto label_1cc07c;
        default: break;
    }

    ctx->pc = 0x1cbfb4u;

label_1cbfb4:
    // 0x1cbfb4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cbfb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cbfb8:
    // 0x1cbfb8: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cbfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cbfbc:
    // 0x1cbfbc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cbfbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cbfc0:
    // 0x1cbfc0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cbfc0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cbfc4:
    // 0x1cbfc4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cbfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cbfc8:
    // 0x1cbfc8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cbfc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cbfcc:
    // 0x1cbfcc: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cbfccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cbfd0:
    // 0x1cbfd0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbfd4:
    // 0x1cbfd4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cbfd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbfd8:
    // 0x1cbfd8: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cbfd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbfdc:
    // 0x1cbfdc: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cbfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cbfe0:
    // 0x1cbfe0: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cbfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cbfe4:
    // 0x1cbfe4: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cbfe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cbfe8:
    // 0x1cbfe8: 0xc07139f  jal         func_1C4E7C
label_1cbfec:
    if (ctx->pc == 0x1CBFECu) {
        ctx->pc = 0x1CBFF0u;
        goto label_1cbff0;
    }
    ctx->pc = 0x1CBFE8u;
    SET_GPR_U32(ctx, 31, 0x1CBFF0u);
    ctx->pc = 0x1C4E7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E7Cu, 0x1CBFE8u, 0x1CBFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBFF0u;
label_1cbff0:
    // 0x1cbff0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbff0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbff4:
    // 0x1cbff4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cbff4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cbff8:
    // 0x1cbff8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbffc:
    // 0x1cbffc: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cbffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc000:
    // 0x1cc000: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc004:
    if (ctx->pc == 0x1CC004u) {
        ctx->pc = 0x1CC008u;
        goto label_1cc008;
    }
    ctx->pc = 0x1CC000u;
    {
        const bool branch_taken_0x1cc000 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc000) {
            ctx->pc = 0x1CC060u;
            goto label_1cc060;
        }
    }
    ctx->pc = 0x1CC008u;
label_1cc008:
    // 0x1cc008: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc00c:
    // 0x1cc00c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc00cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc010:
    // 0x1cc010: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc010u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc014:
    // 0x1cc014: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc014u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc018:
    // 0x1cc018: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc01c:
    // 0x1cc01c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc01cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc020:
    // 0x1cc020: 0x8da60024  lw          $a2, 0x24($t5)
    ctx->pc = 0x1cc020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_1cc024:
    // 0x1cc024: 0x1e0f809  jalr        $t7
label_1cc028:
    if (ctx->pc == 0x1CC028u) {
        ctx->pc = 0x1CC02Cu;
        goto label_1cc02c;
    }
    ctx->pc = 0x1CC024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC02Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC024u, 0x1CC02Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC02Cu;
label_1cc02c:
    // 0x1cc02c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc02cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc030:
    // 0x1cc030: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc030u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc034:
    // 0x1cc034: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc038:
    // 0x1cc038: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc03c:
    if (ctx->pc == 0x1CC03Cu) {
        ctx->pc = 0x1CC040u;
        goto label_1cc040;
    }
    ctx->pc = 0x1CC038u;
    {
        const bool branch_taken_0x1cc038 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc038) {
            ctx->pc = 0x1CC060u;
            goto label_1cc060;
        }
    }
    ctx->pc = 0x1CC040u;
label_1cc040:
    // 0x1cc040: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc040u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc044:
    // 0x1cc044: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc048:
    // 0x1cc048: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc04c:
    if (ctx->pc == 0x1CC04Cu) {
        ctx->pc = 0x1CC050u;
        goto label_1cc050;
    }
    ctx->pc = 0x1CC048u;
    {
        const bool branch_taken_0x1cc048 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc048) {
            ctx->pc = 0x1CC060u;
            goto label_1cc060;
        }
    }
    ctx->pc = 0x1CC050u;
label_1cc050:
    // 0x1cc050: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc054:
    // 0x1cc054: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc054u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc058:
    // 0x1cc058: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc05c:
    if (ctx->pc == 0x1CC05Cu) {
        ctx->pc = 0x1CC060u;
        goto label_1cc060;
    }
    ctx->pc = 0x1CC058u;
    {
        const bool branch_taken_0x1cc058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc058) {
            ctx->pc = 0x1CC064u;
            goto label_1cc064;
        }
    }
    ctx->pc = 0x1CC060u;
label_1cc060:
    // 0x1cc060: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc060u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc064:
    // 0x1cc064: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc068:
    // 0x1cc068: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc068u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc06c:
    // 0x1cc06c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc06cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc070:
    // 0x1cc070: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc074:
    // 0x1cc074: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc078:
    // 0x1cc078: 0x3e00008  jr          $ra
label_1cc07c:
    if (ctx->pc == 0x1CC07Cu) {
        ctx->pc = 0x1CC080u;
        goto label_fallthrough_0x1cc078;
    }
    ctx->pc = 0x1CC078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc078:
    ctx->pc = 0x1CC080u;
}
