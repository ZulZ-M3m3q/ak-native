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

// Function: sub_001CCB30
// Address: 0x1ccb30 - 0x1ccbec
void sub_001CCB30_0x1ccb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCB30_0x1ccb30");
#endif

    switch (ctx->pc) {
        case 0x1ccb30u: goto label_1ccb30;
        case 0x1ccb34u: goto label_1ccb34;
        case 0x1ccb38u: goto label_1ccb38;
        case 0x1ccb3cu: goto label_1ccb3c;
        case 0x1ccb40u: goto label_1ccb40;
        case 0x1ccb44u: goto label_1ccb44;
        case 0x1ccb48u: goto label_1ccb48;
        case 0x1ccb4cu: goto label_1ccb4c;
        case 0x1ccb50u: goto label_1ccb50;
        case 0x1ccb54u: goto label_1ccb54;
        case 0x1ccb58u: goto label_1ccb58;
        case 0x1ccb5cu: goto label_1ccb5c;
        case 0x1ccb60u: goto label_1ccb60;
        case 0x1ccb64u: goto label_1ccb64;
        case 0x1ccb68u: goto label_1ccb68;
        case 0x1ccb6cu: goto label_1ccb6c;
        case 0x1ccb70u: goto label_1ccb70;
        case 0x1ccb74u: goto label_1ccb74;
        case 0x1ccb78u: goto label_1ccb78;
        case 0x1ccb7cu: goto label_1ccb7c;
        case 0x1ccb80u: goto label_1ccb80;
        case 0x1ccb84u: goto label_1ccb84;
        case 0x1ccb88u: goto label_1ccb88;
        case 0x1ccb8cu: goto label_1ccb8c;
        case 0x1ccb90u: goto label_1ccb90;
        case 0x1ccb94u: goto label_1ccb94;
        case 0x1ccb98u: goto label_1ccb98;
        case 0x1ccb9cu: goto label_1ccb9c;
        case 0x1ccba0u: goto label_1ccba0;
        case 0x1ccba4u: goto label_1ccba4;
        case 0x1ccba8u: goto label_1ccba8;
        case 0x1ccbacu: goto label_1ccbac;
        case 0x1ccbb0u: goto label_1ccbb0;
        case 0x1ccbb4u: goto label_1ccbb4;
        case 0x1ccbb8u: goto label_1ccbb8;
        case 0x1ccbbcu: goto label_1ccbbc;
        case 0x1ccbc0u: goto label_1ccbc0;
        case 0x1ccbc4u: goto label_1ccbc4;
        case 0x1ccbc8u: goto label_1ccbc8;
        case 0x1ccbccu: goto label_1ccbcc;
        case 0x1ccbd0u: goto label_1ccbd0;
        case 0x1ccbd4u: goto label_1ccbd4;
        case 0x1ccbd8u: goto label_1ccbd8;
        case 0x1ccbdcu: goto label_1ccbdc;
        case 0x1ccbe0u: goto label_1ccbe0;
        case 0x1ccbe4u: goto label_1ccbe4;
        case 0x1ccbe8u: goto label_1ccbe8;
        default: break;
    }

    ctx->pc = 0x1ccb30u;

label_1ccb30:
    // 0x1ccb30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ccb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ccb34:
    // 0x1ccb34: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ccb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1ccb38:
    // 0x1ccb38: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ccb38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1ccb3c:
    // 0x1ccb3c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ccb3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ccb40:
    // 0x1ccb40: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ccb40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ccb44:
    // 0x1ccb44: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ccb44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ccb48:
    // 0x1ccb48: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ccb48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ccb4c:
    // 0x1ccb4c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccb4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccb50:
    // 0x1ccb50: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1ccb50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1ccb54:
    // 0x1ccb54: 0xc0716f5  jal         func_1C5BD4
label_1ccb58:
    if (ctx->pc == 0x1CCB58u) {
        ctx->pc = 0x1CCB5Cu;
        goto label_1ccb5c;
    }
    ctx->pc = 0x1CCB54u;
    SET_GPR_U32(ctx, 31, 0x1CCB5Cu);
    ctx->pc = 0x1C5BD4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5BD4u, 0x1CCB54u, 0x1CCB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCB5Cu;
label_1ccb5c:
    // 0x1ccb5c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccb5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccb60:
    // 0x1ccb60: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ccb60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1ccb64:
    // 0x1ccb64: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccb64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccb68:
    // 0x1ccb68: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1ccb68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1ccb6c:
    // 0x1ccb6c: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1ccb70:
    if (ctx->pc == 0x1CCB70u) {
        ctx->pc = 0x1CCB74u;
        goto label_1ccb74;
    }
    ctx->pc = 0x1CCB6Cu;
    {
        const bool branch_taken_0x1ccb6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccb6c) {
            ctx->pc = 0x1CCBCCu;
            goto label_1ccbcc;
        }
    }
    ctx->pc = 0x1CCB74u;
label_1ccb74:
    // 0x1ccb74: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccb74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccb78:
    // 0x1ccb78: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ccb78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccb7c:
    // 0x1ccb7c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1ccb7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccb80:
    // 0x1ccb80: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1ccb80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1ccb84:
    // 0x1ccb84: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1ccb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1ccb88:
    // 0x1ccb88: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ccb88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccb8c:
    // 0x1ccb8c: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1ccb8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1ccb90:
    // 0x1ccb90: 0x1e0f809  jalr        $t7
label_1ccb94:
    if (ctx->pc == 0x1CCB94u) {
        ctx->pc = 0x1CCB98u;
        goto label_1ccb98;
    }
    ctx->pc = 0x1CCB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CCB98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCB90u, 0x1CCB98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CCB98u;
label_1ccb98:
    // 0x1ccb98: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccb98u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccb9c:
    // 0x1ccb9c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ccb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1ccba0:
    // 0x1ccba0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ccba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccba4:
    // 0x1ccba4: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1ccba8:
    if (ctx->pc == 0x1CCBA8u) {
        ctx->pc = 0x1CCBACu;
        goto label_1ccbac;
    }
    ctx->pc = 0x1CCBA4u;
    {
        const bool branch_taken_0x1ccba4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ccba4) {
            ctx->pc = 0x1CCBCCu;
            goto label_1ccbcc;
        }
    }
    ctx->pc = 0x1CCBACu;
label_1ccbac:
    // 0x1ccbac: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1ccbacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ccbb0:
    // 0x1ccbb0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ccbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ccbb4:
    // 0x1ccbb4: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1ccbb8:
    if (ctx->pc == 0x1CCBB8u) {
        ctx->pc = 0x1CCBBCu;
        goto label_1ccbbc;
    }
    ctx->pc = 0x1CCBB4u;
    {
        const bool branch_taken_0x1ccbb4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ccbb4) {
            ctx->pc = 0x1CCBCCu;
            goto label_1ccbcc;
        }
    }
    ctx->pc = 0x1CCBBCu;
label_1ccbbc:
    // 0x1ccbbc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ccbbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ccbc0:
    // 0x1ccbc0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ccbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1ccbc4:
    // 0x1ccbc4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1ccbc8:
    if (ctx->pc == 0x1CCBC8u) {
        ctx->pc = 0x1CCBCCu;
        goto label_1ccbcc;
    }
    ctx->pc = 0x1CCBC4u;
    {
        const bool branch_taken_0x1ccbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccbc4) {
            ctx->pc = 0x1CCBD0u;
            goto label_1ccbd0;
        }
    }
    ctx->pc = 0x1CCBCCu;
label_1ccbcc:
    // 0x1ccbcc: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1ccbccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1ccbd0:
    // 0x1ccbd0: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1ccbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1ccbd4:
    // 0x1ccbd4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ccbd4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ccbd8:
    // 0x1ccbd8: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ccbd8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ccbdc:
    // 0x1ccbdc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ccbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1ccbe0:
    // 0x1ccbe0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ccbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1ccbe4:
    // 0x1ccbe4: 0x3e00008  jr          $ra
label_1ccbe8:
    if (ctx->pc == 0x1CCBE8u) {
        ctx->pc = 0x1CCBECu;
        goto label_fallthrough_0x1ccbe4;
    }
    ctx->pc = 0x1CCBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ccbe4:
    ctx->pc = 0x1CCBECu;
}
