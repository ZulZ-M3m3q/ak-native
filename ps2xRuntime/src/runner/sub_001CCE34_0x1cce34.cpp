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

// Function: sub_001CCE34
// Address: 0x1cce34 - 0x1ccef8
void sub_001CCE34_0x1cce34(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCE34_0x1cce34");
#endif

    switch (ctx->pc) {
        case 0x1cce34u: goto label_1cce34;
        case 0x1cce38u: goto label_1cce38;
        case 0x1cce3cu: goto label_1cce3c;
        case 0x1cce40u: goto label_1cce40;
        case 0x1cce44u: goto label_1cce44;
        case 0x1cce48u: goto label_1cce48;
        case 0x1cce4cu: goto label_1cce4c;
        case 0x1cce50u: goto label_1cce50;
        case 0x1cce54u: goto label_1cce54;
        case 0x1cce58u: goto label_1cce58;
        case 0x1cce5cu: goto label_1cce5c;
        case 0x1cce60u: goto label_1cce60;
        case 0x1cce64u: goto label_1cce64;
        case 0x1cce68u: goto label_1cce68;
        case 0x1cce6cu: goto label_1cce6c;
        case 0x1cce70u: goto label_1cce70;
        case 0x1cce74u: goto label_1cce74;
        case 0x1cce78u: goto label_1cce78;
        case 0x1cce7cu: goto label_1cce7c;
        case 0x1cce80u: goto label_1cce80;
        case 0x1cce84u: goto label_1cce84;
        case 0x1cce88u: goto label_1cce88;
        case 0x1cce8cu: goto label_1cce8c;
        case 0x1cce90u: goto label_1cce90;
        case 0x1cce94u: goto label_1cce94;
        case 0x1cce98u: goto label_1cce98;
        case 0x1cce9cu: goto label_1cce9c;
        case 0x1ccea0u: goto label_1ccea0;
        case 0x1ccea4u: goto label_1ccea4;
        case 0x1ccea8u: goto label_1ccea8;
        case 0x1cceacu: goto label_1cceac;
        case 0x1cceb0u: goto label_1cceb0;
        case 0x1cceb4u: goto label_1cceb4;
        case 0x1cceb8u: goto label_1cceb8;
        case 0x1ccebcu: goto label_1ccebc;
        case 0x1ccec0u: goto label_1ccec0;
        case 0x1ccec4u: goto label_1ccec4;
        case 0x1ccec8u: goto label_1ccec8;
        case 0x1cceccu: goto label_1ccecc;
        case 0x1cced0u: goto label_1cced0;
        case 0x1cced4u: goto label_1cced4;
        case 0x1cced8u: goto label_1cced8;
        case 0x1ccedcu: goto label_1ccedc;
        case 0x1ccee0u: goto label_1ccee0;
        case 0x1ccee4u: goto label_1ccee4;
        case 0x1ccee8u: goto label_1ccee8;
        case 0x1cceecu: goto label_1cceec;
        case 0x1ccef0u: goto label_1ccef0;
        case 0x1ccef4u: goto label_1ccef4;
        default: break;
    }

    ctx->pc = 0x1cce34u;

label_1cce34:
    // 0x1cce34: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cce34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cce38:
    // 0x1cce38: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cce38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cce3c:
    // 0x1cce3c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cce3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cce40:
    // 0x1cce40: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cce40u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cce44:
    // 0x1cce44: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cce44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cce48:
    // 0x1cce48: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cce48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cce4c:
    // 0x1cce4c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cce4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cce50:
    // 0x1cce50: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cce50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cce54:
    // 0x1cce54: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cce54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cce58:
    // 0x1cce58: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cce58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cce5c:
    // 0x1cce5c: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cce5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cce60:
    // 0x1cce60: 0xc073988  jal         func_1CE620
label_1cce64:
    if (ctx->pc == 0x1CCE64u) {
        ctx->pc = 0x1CCE68u;
        goto label_1cce68;
    }
    ctx->pc = 0x1CCE60u;
    SET_GPR_U32(ctx, 31, 0x1CCE68u);
    ctx->pc = 0x1CE620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE620u, 0x1CCE60u, 0x1CCE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCE68u;
label_1cce68:
    // 0x1cce68: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cce68u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cce6c:
    // 0x1cce6c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cce6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cce70:
    // 0x1cce70: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cce70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cce74:
    // 0x1cce74: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cce74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cce78:
    // 0x1cce78: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cce7c:
    if (ctx->pc == 0x1CCE7Cu) {
        ctx->pc = 0x1CCE80u;
        goto label_1cce80;
    }
    ctx->pc = 0x1CCE78u;
    {
        const bool branch_taken_0x1cce78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cce78) {
            ctx->pc = 0x1CCED8u;
            goto label_1cced8;
        }
    }
    ctx->pc = 0x1CCE80u;
label_1cce80:
    // 0x1cce80: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cce80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cce84:
    // 0x1cce84: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cce84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cce88:
    // 0x1cce88: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cce88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cce8c:
    // 0x1cce8c: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cce8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cce90:
    // 0x1cce90: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cce90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cce94:
    // 0x1cce94: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cce94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cce98:
    // 0x1cce98: 0x8da60020  lw          $a2, 0x20($t5)
    ctx->pc = 0x1cce98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_1cce9c:
    // 0x1cce9c: 0x1e0f809  jalr        $t7
label_1ccea0:
    if (ctx->pc == 0x1CCEA0u) {
        ctx->pc = 0x1CCEA4u;
        goto label_1ccea4;
    }
    ctx->pc = 0x1CCE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CCEA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCE9Cu, 0x1CCEA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CCEA4u;
label_1ccea4:
    // 0x1ccea4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccea4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccea8:
    // 0x1ccea8: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ccea8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cceac:
    // 0x1cceac: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cceacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cceb0:
    // 0x1cceb0: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cceb4:
    if (ctx->pc == 0x1CCEB4u) {
        ctx->pc = 0x1CCEB8u;
        goto label_1cceb8;
    }
    ctx->pc = 0x1CCEB0u;
    {
        const bool branch_taken_0x1cceb0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cceb0) {
            ctx->pc = 0x1CCED8u;
            goto label_1cced8;
        }
    }
    ctx->pc = 0x1CCEB8u;
label_1cceb8:
    // 0x1cceb8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cceb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ccebc:
    // 0x1ccebc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ccebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ccec0:
    // 0x1ccec0: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1ccec4:
    if (ctx->pc == 0x1CCEC4u) {
        ctx->pc = 0x1CCEC8u;
        goto label_1ccec8;
    }
    ctx->pc = 0x1CCEC0u;
    {
        const bool branch_taken_0x1ccec0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ccec0) {
            ctx->pc = 0x1CCED8u;
            goto label_1cced8;
        }
    }
    ctx->pc = 0x1CCEC8u;
label_1ccec8:
    // 0x1ccec8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ccec8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ccecc:
    // 0x1ccecc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cceccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cced0:
    // 0x1cced0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cced4:
    if (ctx->pc == 0x1CCED4u) {
        ctx->pc = 0x1CCED8u;
        goto label_1cced8;
    }
    ctx->pc = 0x1CCED0u;
    {
        const bool branch_taken_0x1cced0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cced0) {
            ctx->pc = 0x1CCEDCu;
            goto label_1ccedc;
        }
    }
    ctx->pc = 0x1CCED8u;
label_1cced8:
    // 0x1cced8: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cced8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1ccedc:
    // 0x1ccedc: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1ccedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1ccee0:
    // 0x1ccee0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ccee0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ccee4:
    // 0x1ccee4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ccee4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ccee8:
    // 0x1ccee8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ccee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cceec:
    // 0x1cceec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cceecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1ccef0:
    // 0x1ccef0: 0x3e00008  jr          $ra
label_1ccef4:
    if (ctx->pc == 0x1CCEF4u) {
        ctx->pc = 0x1CCEF8u;
        goto label_fallthrough_0x1ccef0;
    }
    ctx->pc = 0x1CCEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ccef0:
    ctx->pc = 0x1CCEF8u;
}
