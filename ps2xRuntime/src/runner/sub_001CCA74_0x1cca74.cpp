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

// Function: sub_001CCA74
// Address: 0x1cca74 - 0x1ccb30
void sub_001CCA74_0x1cca74(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCA74_0x1cca74");
#endif

    switch (ctx->pc) {
        case 0x1cca74u: goto label_1cca74;
        case 0x1cca78u: goto label_1cca78;
        case 0x1cca7cu: goto label_1cca7c;
        case 0x1cca80u: goto label_1cca80;
        case 0x1cca84u: goto label_1cca84;
        case 0x1cca88u: goto label_1cca88;
        case 0x1cca8cu: goto label_1cca8c;
        case 0x1cca90u: goto label_1cca90;
        case 0x1cca94u: goto label_1cca94;
        case 0x1cca98u: goto label_1cca98;
        case 0x1cca9cu: goto label_1cca9c;
        case 0x1ccaa0u: goto label_1ccaa0;
        case 0x1ccaa4u: goto label_1ccaa4;
        case 0x1ccaa8u: goto label_1ccaa8;
        case 0x1ccaacu: goto label_1ccaac;
        case 0x1ccab0u: goto label_1ccab0;
        case 0x1ccab4u: goto label_1ccab4;
        case 0x1ccab8u: goto label_1ccab8;
        case 0x1ccabcu: goto label_1ccabc;
        case 0x1ccac0u: goto label_1ccac0;
        case 0x1ccac4u: goto label_1ccac4;
        case 0x1ccac8u: goto label_1ccac8;
        case 0x1ccaccu: goto label_1ccacc;
        case 0x1ccad0u: goto label_1ccad0;
        case 0x1ccad4u: goto label_1ccad4;
        case 0x1ccad8u: goto label_1ccad8;
        case 0x1ccadcu: goto label_1ccadc;
        case 0x1ccae0u: goto label_1ccae0;
        case 0x1ccae4u: goto label_1ccae4;
        case 0x1ccae8u: goto label_1ccae8;
        case 0x1ccaecu: goto label_1ccaec;
        case 0x1ccaf0u: goto label_1ccaf0;
        case 0x1ccaf4u: goto label_1ccaf4;
        case 0x1ccaf8u: goto label_1ccaf8;
        case 0x1ccafcu: goto label_1ccafc;
        case 0x1ccb00u: goto label_1ccb00;
        case 0x1ccb04u: goto label_1ccb04;
        case 0x1ccb08u: goto label_1ccb08;
        case 0x1ccb0cu: goto label_1ccb0c;
        case 0x1ccb10u: goto label_1ccb10;
        case 0x1ccb14u: goto label_1ccb14;
        case 0x1ccb18u: goto label_1ccb18;
        case 0x1ccb1cu: goto label_1ccb1c;
        case 0x1ccb20u: goto label_1ccb20;
        case 0x1ccb24u: goto label_1ccb24;
        case 0x1ccb28u: goto label_1ccb28;
        case 0x1ccb2cu: goto label_1ccb2c;
        default: break;
    }

    ctx->pc = 0x1cca74u;

label_1cca74:
    // 0x1cca74: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cca74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cca78:
    // 0x1cca78: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cca78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cca7c:
    // 0x1cca7c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cca7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cca80:
    // 0x1cca80: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cca80u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cca84:
    // 0x1cca84: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cca84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cca88:
    // 0x1cca88: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cca88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cca8c:
    // 0x1cca8c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cca90:
    // 0x1cca90: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cca90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cca94:
    // 0x1cca94: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cca94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cca98:
    // 0x1cca98: 0xc0716d4  jal         func_1C5B50
label_1cca9c:
    if (ctx->pc == 0x1CCA9Cu) {
        ctx->pc = 0x1CCAA0u;
        goto label_1ccaa0;
    }
    ctx->pc = 0x1CCA98u;
    SET_GPR_U32(ctx, 31, 0x1CCAA0u);
    ctx->pc = 0x1C5B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5B50u, 0x1CCA98u, 0x1CCAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCAA0u;
label_1ccaa0:
    // 0x1ccaa0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccaa0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccaa4:
    // 0x1ccaa4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ccaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1ccaa8:
    // 0x1ccaa8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccaa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccaac:
    // 0x1ccaac: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1ccaacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1ccab0:
    // 0x1ccab0: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1ccab4:
    if (ctx->pc == 0x1CCAB4u) {
        ctx->pc = 0x1CCAB8u;
        goto label_1ccab8;
    }
    ctx->pc = 0x1CCAB0u;
    {
        const bool branch_taken_0x1ccab0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccab0) {
            ctx->pc = 0x1CCB10u;
            goto label_1ccb10;
        }
    }
    ctx->pc = 0x1CCAB8u;
label_1ccab8:
    // 0x1ccab8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccabc:
    // 0x1ccabc: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ccabcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccac0:
    // 0x1ccac0: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1ccac0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccac4:
    // 0x1ccac4: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1ccac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1ccac8:
    // 0x1ccac8: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1ccac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1ccacc:
    // 0x1ccacc: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ccaccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccad0:
    // 0x1ccad0: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1ccad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1ccad4:
    // 0x1ccad4: 0x1e0f809  jalr        $t7
label_1ccad8:
    if (ctx->pc == 0x1CCAD8u) {
        ctx->pc = 0x1CCADCu;
        goto label_1ccadc;
    }
    ctx->pc = 0x1CCAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CCADCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCAD4u, 0x1CCADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CCADCu;
label_1ccadc:
    // 0x1ccadc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccadcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccae0:
    // 0x1ccae0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ccae0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1ccae4:
    // 0x1ccae4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ccae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccae8:
    // 0x1ccae8: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1ccaec:
    if (ctx->pc == 0x1CCAECu) {
        ctx->pc = 0x1CCAF0u;
        goto label_1ccaf0;
    }
    ctx->pc = 0x1CCAE8u;
    {
        const bool branch_taken_0x1ccae8 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ccae8) {
            ctx->pc = 0x1CCB10u;
            goto label_1ccb10;
        }
    }
    ctx->pc = 0x1CCAF0u;
label_1ccaf0:
    // 0x1ccaf0: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1ccaf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ccaf4:
    // 0x1ccaf4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ccaf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ccaf8:
    // 0x1ccaf8: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1ccafc:
    if (ctx->pc == 0x1CCAFCu) {
        ctx->pc = 0x1CCB00u;
        goto label_1ccb00;
    }
    ctx->pc = 0x1CCAF8u;
    {
        const bool branch_taken_0x1ccaf8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ccaf8) {
            ctx->pc = 0x1CCB10u;
            goto label_1ccb10;
        }
    }
    ctx->pc = 0x1CCB00u;
label_1ccb00:
    // 0x1ccb00: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ccb00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ccb04:
    // 0x1ccb04: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ccb04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1ccb08:
    // 0x1ccb08: 0x10000002  b           . + 4 + (0x2 << 2)
label_1ccb0c:
    if (ctx->pc == 0x1CCB0Cu) {
        ctx->pc = 0x1CCB10u;
        goto label_1ccb10;
    }
    ctx->pc = 0x1CCB08u;
    {
        const bool branch_taken_0x1ccb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccb08) {
            ctx->pc = 0x1CCB14u;
            goto label_1ccb14;
        }
    }
    ctx->pc = 0x1CCB10u;
label_1ccb10:
    // 0x1ccb10: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1ccb10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1ccb14:
    // 0x1ccb14: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1ccb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1ccb18:
    // 0x1ccb18: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ccb18u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ccb1c:
    // 0x1ccb1c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ccb1cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ccb20:
    // 0x1ccb20: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ccb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1ccb24:
    // 0x1ccb24: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ccb24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1ccb28:
    // 0x1ccb28: 0x3e00008  jr          $ra
label_1ccb2c:
    if (ctx->pc == 0x1CCB2Cu) {
        ctx->pc = 0x1CCB30u;
        goto label_fallthrough_0x1ccb28;
    }
    ctx->pc = 0x1CCB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ccb28:
    ctx->pc = 0x1CCB30u;
}
