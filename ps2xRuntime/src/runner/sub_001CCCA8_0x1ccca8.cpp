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

// Function: sub_001CCCA8
// Address: 0x1ccca8 - 0x1ccd68
void sub_001CCCA8_0x1ccca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCCA8_0x1ccca8");
#endif

    switch (ctx->pc) {
        case 0x1ccca8u: goto label_1ccca8;
        case 0x1cccacu: goto label_1cccac;
        case 0x1cccb0u: goto label_1cccb0;
        case 0x1cccb4u: goto label_1cccb4;
        case 0x1cccb8u: goto label_1cccb8;
        case 0x1cccbcu: goto label_1cccbc;
        case 0x1cccc0u: goto label_1cccc0;
        case 0x1cccc4u: goto label_1cccc4;
        case 0x1cccc8u: goto label_1cccc8;
        case 0x1cccccu: goto label_1ccccc;
        case 0x1cccd0u: goto label_1cccd0;
        case 0x1cccd4u: goto label_1cccd4;
        case 0x1cccd8u: goto label_1cccd8;
        case 0x1cccdcu: goto label_1cccdc;
        case 0x1ccce0u: goto label_1ccce0;
        case 0x1ccce4u: goto label_1ccce4;
        case 0x1ccce8u: goto label_1ccce8;
        case 0x1cccecu: goto label_1cccec;
        case 0x1cccf0u: goto label_1cccf0;
        case 0x1cccf4u: goto label_1cccf4;
        case 0x1cccf8u: goto label_1cccf8;
        case 0x1cccfcu: goto label_1cccfc;
        case 0x1ccd00u: goto label_1ccd00;
        case 0x1ccd04u: goto label_1ccd04;
        case 0x1ccd08u: goto label_1ccd08;
        case 0x1ccd0cu: goto label_1ccd0c;
        case 0x1ccd10u: goto label_1ccd10;
        case 0x1ccd14u: goto label_1ccd14;
        case 0x1ccd18u: goto label_1ccd18;
        case 0x1ccd1cu: goto label_1ccd1c;
        case 0x1ccd20u: goto label_1ccd20;
        case 0x1ccd24u: goto label_1ccd24;
        case 0x1ccd28u: goto label_1ccd28;
        case 0x1ccd2cu: goto label_1ccd2c;
        case 0x1ccd30u: goto label_1ccd30;
        case 0x1ccd34u: goto label_1ccd34;
        case 0x1ccd38u: goto label_1ccd38;
        case 0x1ccd3cu: goto label_1ccd3c;
        case 0x1ccd40u: goto label_1ccd40;
        case 0x1ccd44u: goto label_1ccd44;
        case 0x1ccd48u: goto label_1ccd48;
        case 0x1ccd4cu: goto label_1ccd4c;
        case 0x1ccd50u: goto label_1ccd50;
        case 0x1ccd54u: goto label_1ccd54;
        case 0x1ccd58u: goto label_1ccd58;
        case 0x1ccd5cu: goto label_1ccd5c;
        case 0x1ccd60u: goto label_1ccd60;
        case 0x1ccd64u: goto label_1ccd64;
        default: break;
    }

    ctx->pc = 0x1ccca8u;

label_1ccca8:
    // 0x1ccca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ccca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cccac:
    // 0x1cccac: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cccacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cccb0:
    // 0x1cccb0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cccb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cccb4:
    // 0x1cccb4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cccb4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cccb8:
    // 0x1cccb8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cccbc:
    // 0x1cccbc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cccbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cccc0:
    // 0x1cccc0: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cccc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cccc4:
    // 0x1cccc4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cccc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cccc8:
    // 0x1cccc8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cccc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccccc:
    // 0x1ccccc: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cccccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cccd0:
    // 0x1cccd0: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cccd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cccd4:
    // 0x1cccd4: 0xc073909  jal         func_1CE424
label_1cccd8:
    if (ctx->pc == 0x1CCCD8u) {
        ctx->pc = 0x1CCCDCu;
        goto label_1cccdc;
    }
    ctx->pc = 0x1CCCD4u;
    SET_GPR_U32(ctx, 31, 0x1CCCDCu);
    ctx->pc = 0x1CE424u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE424u, 0x1CCCD4u, 0x1CCCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCCDCu;
label_1cccdc:
    // 0x1cccdc: 0xafc20004  sw          $v0, 0x4($fp)
    ctx->pc = 0x1cccdcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 2));
label_1ccce0:
    // 0x1ccce0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ccce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1ccce4:
    // 0x1ccce4: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1ccce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1ccce8:
    // 0x1ccce8: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cccec:
    if (ctx->pc == 0x1CCCECu) {
        ctx->pc = 0x1CCCF0u;
        goto label_1cccf0;
    }
    ctx->pc = 0x1CCCE8u;
    {
        const bool branch_taken_0x1ccce8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccce8) {
            ctx->pc = 0x1CCD48u;
            goto label_1ccd48;
        }
    }
    ctx->pc = 0x1CCCF0u;
label_1cccf0:
    // 0x1cccf0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cccf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cccf4:
    // 0x1cccf4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cccf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cccf8:
    // 0x1cccf8: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cccf8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cccfc:
    // 0x1cccfc: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cccfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1ccd00:
    // 0x1ccd00: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1ccd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1ccd04:
    // 0x1ccd04: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1ccd04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccd08:
    // 0x1ccd08: 0x8da60020  lw          $a2, 0x20($t5)
    ctx->pc = 0x1ccd08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_1ccd0c:
    // 0x1ccd0c: 0x1e0f809  jalr        $t7
label_1ccd10:
    if (ctx->pc == 0x1CCD10u) {
        ctx->pc = 0x1CCD14u;
        goto label_1ccd14;
    }
    ctx->pc = 0x1CCD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CCD14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCD0Cu, 0x1CCD14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CCD14u;
label_1ccd14:
    // 0x1ccd14: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ccd14u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ccd18:
    // 0x1ccd18: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1ccd18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1ccd1c:
    // 0x1ccd1c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ccd1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1ccd20:
    // 0x1ccd20: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1ccd24:
    if (ctx->pc == 0x1CCD24u) {
        ctx->pc = 0x1CCD28u;
        goto label_1ccd28;
    }
    ctx->pc = 0x1CCD20u;
    {
        const bool branch_taken_0x1ccd20 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1ccd20) {
            ctx->pc = 0x1CCD48u;
            goto label_1ccd48;
        }
    }
    ctx->pc = 0x1CCD28u;
label_1ccd28:
    // 0x1ccd28: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1ccd28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1ccd2c:
    // 0x1ccd2c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ccd2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ccd30:
    // 0x1ccd30: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1ccd34:
    if (ctx->pc == 0x1CCD34u) {
        ctx->pc = 0x1CCD38u;
        goto label_1ccd38;
    }
    ctx->pc = 0x1CCD30u;
    {
        const bool branch_taken_0x1ccd30 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ccd30) {
            ctx->pc = 0x1CCD48u;
            goto label_1ccd48;
        }
    }
    ctx->pc = 0x1CCD38u;
label_1ccd38:
    // 0x1ccd38: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ccd38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ccd3c:
    // 0x1ccd3c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1ccd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1ccd40:
    // 0x1ccd40: 0x10000002  b           . + 4 + (0x2 << 2)
label_1ccd44:
    if (ctx->pc == 0x1CCD44u) {
        ctx->pc = 0x1CCD48u;
        goto label_1ccd48;
    }
    ctx->pc = 0x1CCD40u;
    {
        const bool branch_taken_0x1ccd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccd40) {
            ctx->pc = 0x1CCD4Cu;
            goto label_1ccd4c;
        }
    }
    ctx->pc = 0x1CCD48u;
label_1ccd48:
    // 0x1ccd48: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1ccd48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1ccd4c:
    // 0x1ccd4c: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1ccd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1ccd50:
    // 0x1ccd50: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ccd50u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1ccd54:
    // 0x1ccd54: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1ccd54u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ccd58:
    // 0x1ccd58: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ccd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1ccd5c:
    // 0x1ccd5c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ccd5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1ccd60:
    // 0x1ccd60: 0x3e00008  jr          $ra
label_1ccd64:
    if (ctx->pc == 0x1CCD64u) {
        ctx->pc = 0x1CCD68u;
        goto label_fallthrough_0x1ccd60;
    }
    ctx->pc = 0x1CCD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ccd60:
    ctx->pc = 0x1CCD68u;
}
