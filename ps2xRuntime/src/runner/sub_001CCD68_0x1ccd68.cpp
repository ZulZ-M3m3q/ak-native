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

// Function: sub_001CCD68
// Address: 0x1ccd68 - 0x1cce34
void sub_001CCD68_0x1ccd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCD68_0x1ccd68");
#endif

    switch (ctx->pc) {
        case 0x1ccd68u: goto label_1ccd68;
        case 0x1ccd6cu: goto label_1ccd6c;
        case 0x1ccd70u: goto label_1ccd70;
        case 0x1ccd74u: goto label_1ccd74;
        case 0x1ccd78u: goto label_1ccd78;
        case 0x1ccd7cu: goto label_1ccd7c;
        case 0x1ccd80u: goto label_1ccd80;
        case 0x1ccd84u: goto label_1ccd84;
        case 0x1ccd88u: goto label_1ccd88;
        case 0x1ccd8cu: goto label_1ccd8c;
        case 0x1ccd90u: goto label_1ccd90;
        case 0x1ccd94u: goto label_1ccd94;
        case 0x1ccd98u: goto label_1ccd98;
        case 0x1ccd9cu: goto label_1ccd9c;
        case 0x1ccda0u: goto label_1ccda0;
        case 0x1ccda4u: goto label_1ccda4;
        case 0x1ccda8u: goto label_1ccda8;
        case 0x1ccdacu: goto label_1ccdac;
        case 0x1ccdb0u: goto label_1ccdb0;
        case 0x1ccdb4u: goto label_1ccdb4;
        case 0x1ccdb8u: goto label_1ccdb8;
        case 0x1ccdbcu: goto label_1ccdbc;
        case 0x1ccdc0u: goto label_1ccdc0;
        case 0x1ccdc4u: goto label_1ccdc4;
        case 0x1ccdc8u: goto label_1ccdc8;
        case 0x1ccdccu: goto label_1ccdcc;
        case 0x1ccdd0u: goto label_1ccdd0;
        case 0x1ccdd4u: goto label_1ccdd4;
        case 0x1ccdd8u: goto label_1ccdd8;
        case 0x1ccddcu: goto label_1ccddc;
        case 0x1ccde0u: goto label_1ccde0;
        case 0x1ccde4u: goto label_1ccde4;
        case 0x1ccde8u: goto label_1ccde8;
        case 0x1ccdecu: goto label_1ccdec;
        case 0x1ccdf0u: goto label_1ccdf0;
        case 0x1ccdf4u: goto label_1ccdf4;
        case 0x1ccdf8u: goto label_1ccdf8;
        case 0x1ccdfcu: goto label_1ccdfc;
        case 0x1cce00u: goto label_1cce00;
        case 0x1cce04u: goto label_1cce04;
        case 0x1cce08u: goto label_1cce08;
        case 0x1cce0cu: goto label_1cce0c;
        case 0x1cce10u: goto label_1cce10;
        case 0x1cce14u: goto label_1cce14;
        case 0x1cce18u: goto label_1cce18;
        case 0x1cce1cu: goto label_1cce1c;
        case 0x1cce20u: goto label_1cce20;
        case 0x1cce24u: goto label_1cce24;
        case 0x1cce28u: goto label_1cce28;
        case 0x1cce2cu: goto label_1cce2c;
        case 0x1cce30u: goto label_1cce30;
        default: break;
    }

    ctx->pc = 0x1ccd68u;

label_1ccd68:
    // 0x1ccd68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ccd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1ccd6c:
    // 0x1ccd6c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1ccd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1ccd70:
    // 0x1ccd70: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ccd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1ccd74:
    // 0x1ccd74: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ccd74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ccd78:
    // 0x1ccd78: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ccd78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1ccd7c:
    // 0x1ccd7c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ccd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1ccd80:
    // 0x1ccd80: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1ccd80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1ccd84:
    // 0x1ccd84: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccd84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccd88:
    // 0x1ccd88: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ccd88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccd8c:
    // 0x1ccd8c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1ccd8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccd90:
    // 0x1ccd90: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1ccd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1ccd94:
    // 0x1ccd94: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1ccd94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1ccd98:
    // 0x1ccd98: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1ccd98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1ccd9c:
    // 0x1ccd9c: 0xc073955  jal         func_1CE554
label_1ccda0:
    if (ctx->pc == 0x1CCDA0u) {
        ctx->pc = 0x1CCDA4u;
        goto label_1ccda4;
    }
    ctx->pc = 0x1CCD9Cu;
    SET_GPR_U32(ctx, 31, 0x1CCDA4u);
    ctx->pc = 0x1CE554u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE554u, 0x1CCD9Cu, 0x1CCDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCDA4u;
label_1ccda4:
    // 0x1ccda4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccda4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccda8:
    // 0x1ccda8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1ccda8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1ccdac:
    // 0x1ccdac: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccdacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccdb0:
    // 0x1ccdb0: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1ccdb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1ccdb4:
    // 0x1ccdb4: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1ccdb8:
    if (ctx->pc == 0x1CCDB8u) {
        ctx->pc = 0x1CCDBCu;
        goto label_1ccdbc;
    }
    ctx->pc = 0x1CCDB4u;
    {
        const bool branch_taken_0x1ccdb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccdb4) {
            ctx->pc = 0x1CCE14u;
            goto label_1cce14;
        }
    }
    ctx->pc = 0x1CCDBCu;
label_1ccdbc:
    // 0x1ccdbc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccdc0:
    // 0x1ccdc0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1ccdc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccdc4:
    // 0x1ccdc4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1ccdc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccdc8:
    // 0x1ccdc8: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1ccdc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1ccdcc:
    // 0x1ccdcc: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1ccdccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1ccdd0:
    // 0x1ccdd0: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ccdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccdd4:
    // 0x1ccdd4: 0x8da60024  lw          $a2, 0x24($t5)
    ctx->pc = 0x1ccdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_1ccdd8:
    // 0x1ccdd8: 0x1e0f809  jalr        $t7
label_1ccddc:
    if (ctx->pc == 0x1CCDDCu) {
        ctx->pc = 0x1CCDE0u;
        goto label_1ccde0;
    }
    ctx->pc = 0x1CCDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CCDE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCDD8u, 0x1CCDE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CCDE0u;
label_1ccde0:
    // 0x1ccde0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccde0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccde4:
    // 0x1ccde4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ccde4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1ccde8:
    // 0x1ccde8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ccde8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccdec:
    // 0x1ccdec: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1ccdf0:
    if (ctx->pc == 0x1CCDF0u) {
        ctx->pc = 0x1CCDF4u;
        goto label_1ccdf4;
    }
    ctx->pc = 0x1CCDECu;
    {
        const bool branch_taken_0x1ccdec = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ccdec) {
            ctx->pc = 0x1CCE14u;
            goto label_1cce14;
        }
    }
    ctx->pc = 0x1CCDF4u;
label_1ccdf4:
    // 0x1ccdf4: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1ccdf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ccdf8:
    // 0x1ccdf8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ccdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ccdfc:
    // 0x1ccdfc: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cce00:
    if (ctx->pc == 0x1CCE00u) {
        ctx->pc = 0x1CCE04u;
        goto label_1cce04;
    }
    ctx->pc = 0x1CCDFCu;
    {
        const bool branch_taken_0x1ccdfc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ccdfc) {
            ctx->pc = 0x1CCE14u;
            goto label_1cce14;
        }
    }
    ctx->pc = 0x1CCE04u;
label_1cce04:
    // 0x1cce04: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cce04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cce08:
    // 0x1cce08: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cce08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cce0c:
    // 0x1cce0c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cce10:
    if (ctx->pc == 0x1CCE10u) {
        ctx->pc = 0x1CCE14u;
        goto label_1cce14;
    }
    ctx->pc = 0x1CCE0Cu;
    {
        const bool branch_taken_0x1cce0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cce0c) {
            ctx->pc = 0x1CCE18u;
            goto label_1cce18;
        }
    }
    ctx->pc = 0x1CCE14u;
label_1cce14:
    // 0x1cce14: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cce14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cce18:
    // 0x1cce18: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cce18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cce1c:
    // 0x1cce1c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cce1cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cce20:
    // 0x1cce20: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cce20u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cce24:
    // 0x1cce24: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cce24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cce28:
    // 0x1cce28: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cce28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cce2c:
    // 0x1cce2c: 0x3e00008  jr          $ra
label_1cce30:
    if (ctx->pc == 0x1CCE30u) {
        ctx->pc = 0x1CCE34u;
        goto label_fallthrough_0x1cce2c;
    }
    ctx->pc = 0x1CCE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cce2c:
    ctx->pc = 0x1CCE34u;
}
