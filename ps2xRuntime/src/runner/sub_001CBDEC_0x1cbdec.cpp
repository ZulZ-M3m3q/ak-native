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

// Function: sub_001CBDEC
// Address: 0x1cbdec - 0x1cbee8
void sub_001CBDEC_0x1cbdec(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CBDEC_0x1cbdec");
#endif

    switch (ctx->pc) {
        case 0x1cbdecu: goto label_1cbdec;
        case 0x1cbdf0u: goto label_1cbdf0;
        case 0x1cbdf4u: goto label_1cbdf4;
        case 0x1cbdf8u: goto label_1cbdf8;
        case 0x1cbdfcu: goto label_1cbdfc;
        case 0x1cbe00u: goto label_1cbe00;
        case 0x1cbe04u: goto label_1cbe04;
        case 0x1cbe08u: goto label_1cbe08;
        case 0x1cbe0cu: goto label_1cbe0c;
        case 0x1cbe10u: goto label_1cbe10;
        case 0x1cbe14u: goto label_1cbe14;
        case 0x1cbe18u: goto label_1cbe18;
        case 0x1cbe1cu: goto label_1cbe1c;
        case 0x1cbe20u: goto label_1cbe20;
        case 0x1cbe24u: goto label_1cbe24;
        case 0x1cbe28u: goto label_1cbe28;
        case 0x1cbe2cu: goto label_1cbe2c;
        case 0x1cbe30u: goto label_1cbe30;
        case 0x1cbe34u: goto label_1cbe34;
        case 0x1cbe38u: goto label_1cbe38;
        case 0x1cbe3cu: goto label_1cbe3c;
        case 0x1cbe40u: goto label_1cbe40;
        case 0x1cbe44u: goto label_1cbe44;
        case 0x1cbe48u: goto label_1cbe48;
        case 0x1cbe4cu: goto label_1cbe4c;
        case 0x1cbe50u: goto label_1cbe50;
        case 0x1cbe54u: goto label_1cbe54;
        case 0x1cbe58u: goto label_1cbe58;
        case 0x1cbe5cu: goto label_1cbe5c;
        case 0x1cbe60u: goto label_1cbe60;
        case 0x1cbe64u: goto label_1cbe64;
        case 0x1cbe68u: goto label_1cbe68;
        case 0x1cbe6cu: goto label_1cbe6c;
        case 0x1cbe70u: goto label_1cbe70;
        case 0x1cbe74u: goto label_1cbe74;
        case 0x1cbe78u: goto label_1cbe78;
        case 0x1cbe7cu: goto label_1cbe7c;
        case 0x1cbe80u: goto label_1cbe80;
        case 0x1cbe84u: goto label_1cbe84;
        case 0x1cbe88u: goto label_1cbe88;
        case 0x1cbe8cu: goto label_1cbe8c;
        case 0x1cbe90u: goto label_1cbe90;
        case 0x1cbe94u: goto label_1cbe94;
        case 0x1cbe98u: goto label_1cbe98;
        case 0x1cbe9cu: goto label_1cbe9c;
        case 0x1cbea0u: goto label_1cbea0;
        case 0x1cbea4u: goto label_1cbea4;
        case 0x1cbea8u: goto label_1cbea8;
        case 0x1cbeacu: goto label_1cbeac;
        case 0x1cbeb0u: goto label_1cbeb0;
        case 0x1cbeb4u: goto label_1cbeb4;
        case 0x1cbeb8u: goto label_1cbeb8;
        case 0x1cbebcu: goto label_1cbebc;
        case 0x1cbec0u: goto label_1cbec0;
        case 0x1cbec4u: goto label_1cbec4;
        case 0x1cbec8u: goto label_1cbec8;
        case 0x1cbeccu: goto label_1cbecc;
        case 0x1cbed0u: goto label_1cbed0;
        case 0x1cbed4u: goto label_1cbed4;
        case 0x1cbed8u: goto label_1cbed8;
        case 0x1cbedcu: goto label_1cbedc;
        case 0x1cbee0u: goto label_1cbee0;
        case 0x1cbee4u: goto label_1cbee4;
        default: break;
    }

    ctx->pc = 0x1cbdecu;

label_1cbdec:
    // 0x1cbdec: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cbdecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cbdf0:
    // 0x1cbdf0: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cbdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cbdf4:
    // 0x1cbdf4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cbdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cbdf8:
    // 0x1cbdf8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cbdf8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cbdfc:
    // 0x1cbdfc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cbdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cbe00:
    // 0x1cbe00: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cbe00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cbe04:
    // 0x1cbe04: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cbe04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cbe08:
    // 0x1cbe08: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbe08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe0c:
    // 0x1cbe0c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cbe0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe10:
    // 0x1cbe10: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cbe10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe14:
    // 0x1cbe14: 0x8fcc0008  lw          $t4, 0x8($fp)
    ctx->pc = 0x1cbe14u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe18:
    // 0x1cbe18: 0x8fcb0008  lw          $t3, 0x8($fp)
    ctx->pc = 0x1cbe18u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe1c:
    // 0x1cbe1c: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cbe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cbe20:
    // 0x1cbe20: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cbe20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cbe24:
    // 0x1cbe24: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cbe24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cbe28:
    // 0x1cbe28: 0x8d870020  lw          $a3, 0x20($t4)
    ctx->pc = 0x1cbe28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
label_1cbe2c:
    // 0x1cbe2c: 0x8d680024  lw          $t0, 0x24($t3)
    ctx->pc = 0x1cbe2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 36)));
label_1cbe30:
    // 0x1cbe30: 0xc071336  jal         func_1C4CD8
label_1cbe34:
    if (ctx->pc == 0x1CBE34u) {
        ctx->pc = 0x1CBE38u;
        goto label_1cbe38;
    }
    ctx->pc = 0x1CBE30u;
    SET_GPR_U32(ctx, 31, 0x1CBE38u);
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x1CBE30u, 0x1CBE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE38u;
label_1cbe38:
    // 0x1cbe38: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbe38u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbe3c:
    // 0x1cbe3c: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cbe3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cbe40:
    // 0x1cbe40: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cbe40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cbe44:
    // 0x1cbe44: 0x5e00006  bltz        $t7, . + 4 + (0x6 << 2)
label_1cbe48:
    if (ctx->pc == 0x1CBE48u) {
        ctx->pc = 0x1CBE4Cu;
        goto label_1cbe4c;
    }
    ctx->pc = 0x1CBE44u;
    {
        const bool branch_taken_0x1cbe44 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x1cbe44) {
            ctx->pc = 0x1CBE60u;
            goto label_1cbe60;
        }
    }
    ctx->pc = 0x1CBE4Cu;
label_1cbe4c:
    // 0x1cbe4c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbe4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe50:
    // 0x1cbe50: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1cbe50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cbe54:
    // 0x1cbe54: 0x8de50020  lw          $a1, 0x20($t7)
    ctx->pc = 0x1cbe54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cbe58:
    // 0x1cbe58: 0xc07277e  jal         func_1C9DF8
label_1cbe5c:
    if (ctx->pc == 0x1CBE5Cu) {
        ctx->pc = 0x1CBE60u;
        goto label_1cbe60;
    }
    ctx->pc = 0x1CBE58u;
    SET_GPR_U32(ctx, 31, 0x1CBE60u);
    ctx->pc = 0x1C9DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9DF8u, 0x1CBE58u, 0x1CBE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBE60u;
label_1cbe60:
    // 0x1cbe60: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbe60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe64:
    // 0x1cbe64: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1cbe64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1cbe68:
    // 0x1cbe68: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cbe6c:
    if (ctx->pc == 0x1CBE6Cu) {
        ctx->pc = 0x1CBE70u;
        goto label_1cbe70;
    }
    ctx->pc = 0x1CBE68u;
    {
        const bool branch_taken_0x1cbe68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbe68) {
            ctx->pc = 0x1CBEC8u;
            goto label_1cbec8;
        }
    }
    ctx->pc = 0x1CBE70u;
label_1cbe70:
    // 0x1cbe70: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbe70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe74:
    // 0x1cbe74: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cbe74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe78:
    // 0x1cbe78: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cbe78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbe7c:
    // 0x1cbe7c: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x1cbe7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1cbe80:
    // 0x1cbe80: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cbe80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cbe84:
    // 0x1cbe84: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cbe84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cbe88:
    // 0x1cbe88: 0x8da6002c  lw          $a2, 0x2C($t5)
    ctx->pc = 0x1cbe88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
label_1cbe8c:
    // 0x1cbe8c: 0x1e0f809  jalr        $t7
label_1cbe90:
    if (ctx->pc == 0x1CBE90u) {
        ctx->pc = 0x1CBE94u;
        goto label_1cbe94;
    }
    ctx->pc = 0x1CBE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CBE94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBE8Cu, 0x1CBE94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CBE94u;
label_1cbe94:
    // 0x1cbe94: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbe94u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbe98:
    // 0x1cbe98: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cbe98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cbe9c:
    // 0x1cbe9c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cbe9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cbea0:
    // 0x1cbea0: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cbea4:
    if (ctx->pc == 0x1CBEA4u) {
        ctx->pc = 0x1CBEA8u;
        goto label_1cbea8;
    }
    ctx->pc = 0x1CBEA0u;
    {
        const bool branch_taken_0x1cbea0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cbea0) {
            ctx->pc = 0x1CBEC8u;
            goto label_1cbec8;
        }
    }
    ctx->pc = 0x1CBEA8u;
label_1cbea8:
    // 0x1cbea8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cbea8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cbeac:
    // 0x1cbeac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cbeacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cbeb0:
    // 0x1cbeb0: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cbeb4:
    if (ctx->pc == 0x1CBEB4u) {
        ctx->pc = 0x1CBEB8u;
        goto label_1cbeb8;
    }
    ctx->pc = 0x1CBEB0u;
    {
        const bool branch_taken_0x1cbeb0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cbeb0) {
            ctx->pc = 0x1CBEC8u;
            goto label_1cbec8;
        }
    }
    ctx->pc = 0x1CBEB8u;
label_1cbeb8:
    // 0x1cbeb8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cbeb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cbebc:
    // 0x1cbebc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cbebcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cbec0:
    // 0x1cbec0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cbec4:
    if (ctx->pc == 0x1CBEC4u) {
        ctx->pc = 0x1CBEC8u;
        goto label_1cbec8;
    }
    ctx->pc = 0x1CBEC0u;
    {
        const bool branch_taken_0x1cbec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbec0) {
            ctx->pc = 0x1CBECCu;
            goto label_1cbecc;
        }
    }
    ctx->pc = 0x1CBEC8u;
label_1cbec8:
    // 0x1cbec8: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cbec8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cbecc:
    // 0x1cbecc: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cbeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cbed0:
    // 0x1cbed0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cbed0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cbed4:
    // 0x1cbed4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cbed4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cbed8:
    // 0x1cbed8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cbed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cbedc:
    // 0x1cbedc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cbedcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cbee0:
    // 0x1cbee0: 0x3e00008  jr          $ra
label_1cbee4:
    if (ctx->pc == 0x1CBEE4u) {
        ctx->pc = 0x1CBEE8u;
        goto label_fallthrough_0x1cbee0;
    }
    ctx->pc = 0x1CBEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cbee0:
    ctx->pc = 0x1CBEE8u;
}
