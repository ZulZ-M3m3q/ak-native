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

// Function: sub_001CCBEC
// Address: 0x1ccbec - 0x1ccca8
void sub_001CCBEC_0x1ccbec(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCBEC_0x1ccbec");
#endif

    switch (ctx->pc) {
        case 0x1ccbecu: goto label_1ccbec;
        case 0x1ccbf0u: goto label_1ccbf0;
        case 0x1ccbf4u: goto label_1ccbf4;
        case 0x1ccbf8u: goto label_1ccbf8;
        case 0x1ccbfcu: goto label_1ccbfc;
        case 0x1ccc00u: goto label_1ccc00;
        case 0x1ccc04u: goto label_1ccc04;
        case 0x1ccc08u: goto label_1ccc08;
        case 0x1ccc0cu: goto label_1ccc0c;
        case 0x1ccc10u: goto label_1ccc10;
        case 0x1ccc14u: goto label_1ccc14;
        case 0x1ccc18u: goto label_1ccc18;
        case 0x1ccc1cu: goto label_1ccc1c;
        case 0x1ccc20u: goto label_1ccc20;
        case 0x1ccc24u: goto label_1ccc24;
        case 0x1ccc28u: goto label_1ccc28;
        case 0x1ccc2cu: goto label_1ccc2c;
        case 0x1ccc30u: goto label_1ccc30;
        case 0x1ccc34u: goto label_1ccc34;
        case 0x1ccc38u: goto label_1ccc38;
        case 0x1ccc3cu: goto label_1ccc3c;
        case 0x1ccc40u: goto label_1ccc40;
        case 0x1ccc44u: goto label_1ccc44;
        case 0x1ccc48u: goto label_1ccc48;
        case 0x1ccc4cu: goto label_1ccc4c;
        case 0x1ccc50u: goto label_1ccc50;
        case 0x1ccc54u: goto label_1ccc54;
        case 0x1ccc58u: goto label_1ccc58;
        case 0x1ccc5cu: goto label_1ccc5c;
        case 0x1ccc60u: goto label_1ccc60;
        case 0x1ccc64u: goto label_1ccc64;
        case 0x1ccc68u: goto label_1ccc68;
        case 0x1ccc6cu: goto label_1ccc6c;
        case 0x1ccc70u: goto label_1ccc70;
        case 0x1ccc74u: goto label_1ccc74;
        case 0x1ccc78u: goto label_1ccc78;
        case 0x1ccc7cu: goto label_1ccc7c;
        case 0x1ccc80u: goto label_1ccc80;
        case 0x1ccc84u: goto label_1ccc84;
        case 0x1ccc88u: goto label_1ccc88;
        case 0x1ccc8cu: goto label_1ccc8c;
        case 0x1ccc90u: goto label_1ccc90;
        case 0x1ccc94u: goto label_1ccc94;
        case 0x1ccc98u: goto label_1ccc98;
        case 0x1ccc9cu: goto label_1ccc9c;
        case 0x1ccca0u: goto label_1ccca0;
        case 0x1ccca4u: goto label_1ccca4;
        default: break;
    }

    ctx->pc = 0x1ccbecu;

label_1ccbec:
    // 0x1ccbec: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ccbecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ccbf0:
    // 0x1ccbf0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ccbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1ccbf4:
    // 0x1ccbf4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ccbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1ccbf8:
    // 0x1ccbf8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ccbf8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ccbfc:
    // 0x1ccbfc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ccbfcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ccc00:
    // 0x1ccc00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ccc00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ccc04:
    // 0x1ccc04: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ccc04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ccc08:
    // 0x1ccc08: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccc08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccc0c:
    // 0x1ccc0c: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1ccc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1ccc10:
    // 0x1ccc10: 0xc0738e0  jal         func_1CE380
label_1ccc14:
    if (ctx->pc == 0x1CCC14u) {
        ctx->pc = 0x1CCC18u;
        goto label_1ccc18;
    }
    ctx->pc = 0x1CCC10u;
    SET_GPR_U32(ctx, 31, 0x1CCC18u);
    ctx->pc = 0x1CE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE380u, 0x1CCC10u, 0x1CCC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCC18u;
label_1ccc18:
    // 0x1ccc18: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccc18u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccc1c:
    // 0x1ccc1c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ccc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1ccc20:
    // 0x1ccc20: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccc20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccc24:
    // 0x1ccc24: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1ccc24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1ccc28:
    // 0x1ccc28: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1ccc2c:
    if (ctx->pc == 0x1CCC2Cu) {
        ctx->pc = 0x1CCC30u;
        goto label_1ccc30;
    }
    ctx->pc = 0x1CCC28u;
    {
        const bool branch_taken_0x1ccc28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccc28) {
            ctx->pc = 0x1CCC88u;
            goto label_1ccc88;
        }
    }
    ctx->pc = 0x1CCC30u;
label_1ccc30:
    // 0x1ccc30: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccc30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccc34:
    // 0x1ccc34: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ccc34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccc38:
    // 0x1ccc38: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1ccc38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccc3c:
    // 0x1ccc3c: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1ccc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1ccc40:
    // 0x1ccc40: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1ccc40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1ccc44:
    // 0x1ccc44: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ccc44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccc48:
    // 0x1ccc48: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1ccc48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1ccc4c:
    // 0x1ccc4c: 0x1e0f809  jalr        $t7
label_1ccc50:
    if (ctx->pc == 0x1CCC50u) {
        ctx->pc = 0x1CCC54u;
        goto label_1ccc54;
    }
    ctx->pc = 0x1CCC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CCC54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCC4Cu, 0x1CCC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CCC54u;
label_1ccc54:
    // 0x1ccc54: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccc54u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccc58:
    // 0x1ccc58: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ccc58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1ccc5c:
    // 0x1ccc5c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ccc5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccc60:
    // 0x1ccc60: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1ccc64:
    if (ctx->pc == 0x1CCC64u) {
        ctx->pc = 0x1CCC68u;
        goto label_1ccc68;
    }
    ctx->pc = 0x1CCC60u;
    {
        const bool branch_taken_0x1ccc60 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ccc60) {
            ctx->pc = 0x1CCC88u;
            goto label_1ccc88;
        }
    }
    ctx->pc = 0x1CCC68u;
label_1ccc68:
    // 0x1ccc68: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1ccc68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ccc6c:
    // 0x1ccc6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ccc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ccc70:
    // 0x1ccc70: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1ccc74:
    if (ctx->pc == 0x1CCC74u) {
        ctx->pc = 0x1CCC78u;
        goto label_1ccc78;
    }
    ctx->pc = 0x1CCC70u;
    {
        const bool branch_taken_0x1ccc70 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ccc70) {
            ctx->pc = 0x1CCC88u;
            goto label_1ccc88;
        }
    }
    ctx->pc = 0x1CCC78u;
label_1ccc78:
    // 0x1ccc78: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ccc78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ccc7c:
    // 0x1ccc7c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ccc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1ccc80:
    // 0x1ccc80: 0x10000002  b           . + 4 + (0x2 << 2)
label_1ccc84:
    if (ctx->pc == 0x1CCC84u) {
        ctx->pc = 0x1CCC88u;
        goto label_1ccc88;
    }
    ctx->pc = 0x1CCC80u;
    {
        const bool branch_taken_0x1ccc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccc80) {
            ctx->pc = 0x1CCC8Cu;
            goto label_1ccc8c;
        }
    }
    ctx->pc = 0x1CCC88u;
label_1ccc88:
    // 0x1ccc88: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1ccc88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1ccc8c:
    // 0x1ccc8c: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1ccc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1ccc90:
    // 0x1ccc90: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ccc90u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ccc94:
    // 0x1ccc94: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ccc94u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ccc98:
    // 0x1ccc98: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ccc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1ccc9c:
    // 0x1ccc9c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ccc9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1ccca0:
    // 0x1ccca0: 0x3e00008  jr          $ra
label_1ccca4:
    if (ctx->pc == 0x1CCCA4u) {
        ctx->pc = 0x1CCCA8u;
        goto label_fallthrough_0x1ccca0;
    }
    ctx->pc = 0x1CCCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCCA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ccca0:
    ctx->pc = 0x1CCCA8u;
}
