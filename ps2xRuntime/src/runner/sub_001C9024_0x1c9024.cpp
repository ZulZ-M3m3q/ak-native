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

// Function: sub_001C9024
// Address: 0x1c9024 - 0x1c911c
void sub_001C9024_0x1c9024(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9024_0x1c9024");
#endif

    switch (ctx->pc) {
        case 0x1c9024u: goto label_1c9024;
        case 0x1c9028u: goto label_1c9028;
        case 0x1c902cu: goto label_1c902c;
        case 0x1c9030u: goto label_1c9030;
        case 0x1c9034u: goto label_1c9034;
        case 0x1c9038u: goto label_1c9038;
        case 0x1c903cu: goto label_1c903c;
        case 0x1c9040u: goto label_1c9040;
        case 0x1c9044u: goto label_1c9044;
        case 0x1c9048u: goto label_1c9048;
        case 0x1c904cu: goto label_1c904c;
        case 0x1c9050u: goto label_1c9050;
        case 0x1c9054u: goto label_1c9054;
        case 0x1c9058u: goto label_1c9058;
        case 0x1c905cu: goto label_1c905c;
        case 0x1c9060u: goto label_1c9060;
        case 0x1c9064u: goto label_1c9064;
        case 0x1c9068u: goto label_1c9068;
        case 0x1c906cu: goto label_1c906c;
        case 0x1c9070u: goto label_1c9070;
        case 0x1c9074u: goto label_1c9074;
        case 0x1c9078u: goto label_1c9078;
        case 0x1c907cu: goto label_1c907c;
        case 0x1c9080u: goto label_1c9080;
        case 0x1c9084u: goto label_1c9084;
        case 0x1c9088u: goto label_1c9088;
        case 0x1c908cu: goto label_1c908c;
        case 0x1c9090u: goto label_1c9090;
        case 0x1c9094u: goto label_1c9094;
        case 0x1c9098u: goto label_1c9098;
        case 0x1c909cu: goto label_1c909c;
        case 0x1c90a0u: goto label_1c90a0;
        case 0x1c90a4u: goto label_1c90a4;
        case 0x1c90a8u: goto label_1c90a8;
        case 0x1c90acu: goto label_1c90ac;
        case 0x1c90b0u: goto label_1c90b0;
        case 0x1c90b4u: goto label_1c90b4;
        case 0x1c90b8u: goto label_1c90b8;
        case 0x1c90bcu: goto label_1c90bc;
        case 0x1c90c0u: goto label_1c90c0;
        case 0x1c90c4u: goto label_1c90c4;
        case 0x1c90c8u: goto label_1c90c8;
        case 0x1c90ccu: goto label_1c90cc;
        case 0x1c90d0u: goto label_1c90d0;
        case 0x1c90d4u: goto label_1c90d4;
        case 0x1c90d8u: goto label_1c90d8;
        case 0x1c90dcu: goto label_1c90dc;
        case 0x1c90e0u: goto label_1c90e0;
        case 0x1c90e4u: goto label_1c90e4;
        case 0x1c90e8u: goto label_1c90e8;
        case 0x1c90ecu: goto label_1c90ec;
        case 0x1c90f0u: goto label_1c90f0;
        case 0x1c90f4u: goto label_1c90f4;
        case 0x1c90f8u: goto label_1c90f8;
        case 0x1c90fcu: goto label_1c90fc;
        case 0x1c9100u: goto label_1c9100;
        case 0x1c9104u: goto label_1c9104;
        case 0x1c9108u: goto label_1c9108;
        case 0x1c910cu: goto label_1c910c;
        case 0x1c9110u: goto label_1c9110;
        case 0x1c9114u: goto label_1c9114;
        case 0x1c9118u: goto label_1c9118;
        default: break;
    }

    ctx->pc = 0x1c9024u;

label_1c9024:
    // 0x1c9024: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c9024u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c9028:
    // 0x1c9028: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c9028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c902c:
    // 0x1c902c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c902cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c9030:
    // 0x1c9030: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9030u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c9034:
    // 0x1c9034: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c9034u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c9038:
    // 0x1c9038: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c9038u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c903c:
    // 0x1c903c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c903cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c9040:
    // 0x1c9040: 0xc072574  jal         func_1C95D0
label_1c9044:
    if (ctx->pc == 0x1C9044u) {
        ctx->pc = 0x1C9048u;
        goto label_1c9048;
    }
    ctx->pc = 0x1C9040u;
    SET_GPR_U32(ctx, 31, 0x1C9048u);
    ctx->pc = 0x1C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C95D0u, 0x1C9040u, 0x1C9048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9048u;
label_1c9048:
    // 0x1c9048: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9048u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c904c:
    // 0x1c904c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c904cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c9050:
    // 0x1c9050: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c9050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c9054:
    // 0x1c9054: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1c9058:
    if (ctx->pc == 0x1C9058u) {
        ctx->pc = 0x1C905Cu;
        goto label_1c905c;
    }
    ctx->pc = 0x1C9054u;
    {
        const bool branch_taken_0x1c9054 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c9054) {
            ctx->pc = 0x1C906Cu;
            goto label_1c906c;
        }
    }
    ctx->pc = 0x1C905Cu;
label_1c905c:
    // 0x1c905c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c905cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c9060:
    // 0x1c9060: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c9060u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c9064:
    // 0x1c9064: 0x10000026  b           . + 4 + (0x26 << 2)
label_1c9068:
    if (ctx->pc == 0x1C9068u) {
        ctx->pc = 0x1C906Cu;
        goto label_1c906c;
    }
    ctx->pc = 0x1C9064u;
    {
        const bool branch_taken_0x1c9064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9064) {
            ctx->pc = 0x1C9100u;
            goto label_1c9100;
        }
    }
    ctx->pc = 0x1C906Cu;
label_1c906c:
    // 0x1c906c: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c906cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c9070:
    // 0x1c9070: 0xc0725f0  jal         func_1C97C0
label_1c9074:
    if (ctx->pc == 0x1C9074u) {
        ctx->pc = 0x1C9078u;
        goto label_1c9078;
    }
    ctx->pc = 0x1C9070u;
    SET_GPR_U32(ctx, 31, 0x1C9078u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C9070u, 0x1C9078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9078u;
label_1c9078:
    // 0x1c9078: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c9078u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c907c:
    // 0x1c907c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c907cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c9080:
    // 0x1c9080: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c9080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c9084:
    // 0x1c9084: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c9088:
    if (ctx->pc == 0x1C9088u) {
        ctx->pc = 0x1C908Cu;
        goto label_1c908c;
    }
    ctx->pc = 0x1C9084u;
    {
        const bool branch_taken_0x1c9084 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9084) {
            ctx->pc = 0x1C90A8u;
            goto label_1c90a8;
        }
    }
    ctx->pc = 0x1C908Cu;
label_1c908c:
    // 0x1c908c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c908cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c9090:
    // 0x1c9090: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c9090u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c9094:
    // 0x1c9094: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c9094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c9098:
    // 0x1c9098: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c9098u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c909c:
    // 0x1c909c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c909cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c90a0:
    // 0x1c90a0: 0x10000017  b           . + 4 + (0x17 << 2)
label_1c90a4:
    if (ctx->pc == 0x1C90A4u) {
        ctx->pc = 0x1C90A8u;
        goto label_1c90a8;
    }
    ctx->pc = 0x1C90A0u;
    {
        const bool branch_taken_0x1c90a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c90a0) {
            ctx->pc = 0x1C9100u;
            goto label_1c9100;
        }
    }
    ctx->pc = 0x1C90A8u;
label_1c90a8:
    // 0x1c90a8: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c90a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c90ac:
    // 0x1c90ac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c90acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c90b0:
    // 0x1c90b0: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c90b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c90b4:
    // 0x1c90b4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c90b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c90b8:
    // 0x1c90b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c90b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c90bc:
    // 0x1c90bc: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c90bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c90c0:
    // 0x1c90c0: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c90c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
label_1c90c4:
    // 0x1c90c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c90c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c90c8:
    // 0x1c90c8: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c90c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c90cc:
    // 0x1c90cc: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1c90ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1c90d0:
    // 0x1c90d0: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c90d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c90d4:
    // 0x1c90d4: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c90d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c90d8:
    // 0x1c90d8: 0x1e0f809  jalr        $t7
label_1c90dc:
    if (ctx->pc == 0x1C90DCu) {
        ctx->pc = 0x1C90E0u;
        goto label_1c90e0;
    }
    ctx->pc = 0x1C90D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C90E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C90D8u, 0x1C90E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C90E0u;
label_1c90e0:
    // 0x1c90e0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c90e0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c90e4:
    // 0x1c90e4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c90e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c90e8:
    // 0x1c90e8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c90e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c90ec:
    // 0x1c90ec: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c90ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c90f0:
    // 0x1c90f0: 0xc0725bc  jal         func_1C96F0
label_1c90f4:
    if (ctx->pc == 0x1C90F4u) {
        ctx->pc = 0x1C90F8u;
        goto label_1c90f8;
    }
    ctx->pc = 0x1C90F0u;
    SET_GPR_U32(ctx, 31, 0x1C90F8u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C90F0u, 0x1C90F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C90F8u;
label_1c90f8:
    // 0x1c90f8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c90f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c90fc:
    // 0x1c90fc: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c90fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c9100:
    // 0x1c9100: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1c9100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c9104:
    // 0x1c9104: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9104u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c9108:
    // 0x1c9108: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c9108u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c910c:
    // 0x1c910c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c910cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c9110:
    // 0x1c9110: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c9110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c9114:
    // 0x1c9114: 0x3e00008  jr          $ra
label_1c9118:
    if (ctx->pc == 0x1C9118u) {
        ctx->pc = 0x1C911Cu;
        goto label_fallthrough_0x1c9114;
    }
    ctx->pc = 0x1C9114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c9114:
    ctx->pc = 0x1C911Cu;
}
