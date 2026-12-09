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

// Function: sub_001CBEE8
// Address: 0x1cbee8 - 0x1cbfb4
void sub_001CBEE8_0x1cbee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CBEE8_0x1cbee8");
#endif

    switch (ctx->pc) {
        case 0x1cbee8u: goto label_1cbee8;
        case 0x1cbeecu: goto label_1cbeec;
        case 0x1cbef0u: goto label_1cbef0;
        case 0x1cbef4u: goto label_1cbef4;
        case 0x1cbef8u: goto label_1cbef8;
        case 0x1cbefcu: goto label_1cbefc;
        case 0x1cbf00u: goto label_1cbf00;
        case 0x1cbf04u: goto label_1cbf04;
        case 0x1cbf08u: goto label_1cbf08;
        case 0x1cbf0cu: goto label_1cbf0c;
        case 0x1cbf10u: goto label_1cbf10;
        case 0x1cbf14u: goto label_1cbf14;
        case 0x1cbf18u: goto label_1cbf18;
        case 0x1cbf1cu: goto label_1cbf1c;
        case 0x1cbf20u: goto label_1cbf20;
        case 0x1cbf24u: goto label_1cbf24;
        case 0x1cbf28u: goto label_1cbf28;
        case 0x1cbf2cu: goto label_1cbf2c;
        case 0x1cbf30u: goto label_1cbf30;
        case 0x1cbf34u: goto label_1cbf34;
        case 0x1cbf38u: goto label_1cbf38;
        case 0x1cbf3cu: goto label_1cbf3c;
        case 0x1cbf40u: goto label_1cbf40;
        case 0x1cbf44u: goto label_1cbf44;
        case 0x1cbf48u: goto label_1cbf48;
        case 0x1cbf4cu: goto label_1cbf4c;
        case 0x1cbf50u: goto label_1cbf50;
        case 0x1cbf54u: goto label_1cbf54;
        case 0x1cbf58u: goto label_1cbf58;
        case 0x1cbf5cu: goto label_1cbf5c;
        case 0x1cbf60u: goto label_1cbf60;
        case 0x1cbf64u: goto label_1cbf64;
        case 0x1cbf68u: goto label_1cbf68;
        case 0x1cbf6cu: goto label_1cbf6c;
        case 0x1cbf70u: goto label_1cbf70;
        case 0x1cbf74u: goto label_1cbf74;
        case 0x1cbf78u: goto label_1cbf78;
        case 0x1cbf7cu: goto label_1cbf7c;
        case 0x1cbf80u: goto label_1cbf80;
        case 0x1cbf84u: goto label_1cbf84;
        case 0x1cbf88u: goto label_1cbf88;
        case 0x1cbf8cu: goto label_1cbf8c;
        case 0x1cbf90u: goto label_1cbf90;
        case 0x1cbf94u: goto label_1cbf94;
        case 0x1cbf98u: goto label_1cbf98;
        case 0x1cbf9cu: goto label_1cbf9c;
        case 0x1cbfa0u: goto label_1cbfa0;
        case 0x1cbfa4u: goto label_1cbfa4;
        case 0x1cbfa8u: goto label_1cbfa8;
        case 0x1cbfacu: goto label_1cbfac;
        case 0x1cbfb0u: goto label_1cbfb0;
        default: break;
    }

    ctx->pc = 0x1cbee8u;

label_1cbee8:
    // 0x1cbee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cbee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cbeec:
    // 0x1cbeec: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cbeecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cbef0:
    // 0x1cbef0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cbef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cbef4:
    // 0x1cbef4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cbef4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cbef8:
    // 0x1cbef8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cbef8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cbefc:
    // 0x1cbefc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cbefcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cbf00:
    // 0x1cbf00: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cbf00u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cbf04:
    // 0x1cbf04: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbf04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbf08:
    // 0x1cbf08: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cbf08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cbf0c:
    // 0x1cbf0c: 0xc07137f  jal         func_1C4DFC
label_1cbf10:
    if (ctx->pc == 0x1CBF10u) {
        ctx->pc = 0x1CBF14u;
        goto label_1cbf14;
    }
    ctx->pc = 0x1CBF0Cu;
    SET_GPR_U32(ctx, 31, 0x1CBF14u);
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x1CBF0Cu, 0x1CBF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBF14u;
label_1cbf14:
    // 0x1cbf14: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbf14u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbf18:
    // 0x1cbf18: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cbf18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cbf1c:
    // 0x1cbf1c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbf20:
    // 0x1cbf20: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cbf20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cbf24:
    // 0x1cbf24: 0xc0727ad  jal         func_1C9EB4
label_1cbf28:
    if (ctx->pc == 0x1CBF28u) {
        ctx->pc = 0x1CBF2Cu;
        goto label_1cbf2c;
    }
    ctx->pc = 0x1CBF24u;
    SET_GPR_U32(ctx, 31, 0x1CBF2Cu);
    ctx->pc = 0x1C9EB4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9EB4u, 0x1CBF24u, 0x1CBF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBF2Cu;
label_1cbf2c:
    // 0x1cbf2c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbf2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbf30:
    // 0x1cbf30: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cbf30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cbf34:
    // 0x1cbf34: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cbf38:
    if (ctx->pc == 0x1CBF38u) {
        ctx->pc = 0x1CBF3Cu;
        goto label_1cbf3c;
    }
    ctx->pc = 0x1CBF34u;
    {
        const bool branch_taken_0x1cbf34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbf34) {
            ctx->pc = 0x1CBF94u;
            goto label_1cbf94;
        }
    }
    ctx->pc = 0x1CBF3Cu;
label_1cbf3c:
    // 0x1cbf3c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cbf3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbf40:
    // 0x1cbf40: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cbf40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbf44:
    // 0x1cbf44: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cbf44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cbf48:
    // 0x1cbf48: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cbf48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cbf4c:
    // 0x1cbf4c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cbf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cbf50:
    // 0x1cbf50: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cbf50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cbf54:
    // 0x1cbf54: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cbf54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cbf58:
    // 0x1cbf58: 0x1e0f809  jalr        $t7
label_1cbf5c:
    if (ctx->pc == 0x1CBF5Cu) {
        ctx->pc = 0x1CBF60u;
        goto label_1cbf60;
    }
    ctx->pc = 0x1CBF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CBF60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBF58u, 0x1CBF60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CBF60u;
label_1cbf60:
    // 0x1cbf60: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cbf60u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cbf64:
    // 0x1cbf64: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cbf64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cbf68:
    // 0x1cbf68: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cbf68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cbf6c:
    // 0x1cbf6c: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cbf70:
    if (ctx->pc == 0x1CBF70u) {
        ctx->pc = 0x1CBF74u;
        goto label_1cbf74;
    }
    ctx->pc = 0x1CBF6Cu;
    {
        const bool branch_taken_0x1cbf6c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cbf6c) {
            ctx->pc = 0x1CBF94u;
            goto label_1cbf94;
        }
    }
    ctx->pc = 0x1CBF74u;
label_1cbf74:
    // 0x1cbf74: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cbf74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cbf78:
    // 0x1cbf78: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cbf78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cbf7c:
    // 0x1cbf7c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cbf80:
    if (ctx->pc == 0x1CBF80u) {
        ctx->pc = 0x1CBF84u;
        goto label_1cbf84;
    }
    ctx->pc = 0x1CBF7Cu;
    {
        const bool branch_taken_0x1cbf7c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cbf7c) {
            ctx->pc = 0x1CBF94u;
            goto label_1cbf94;
        }
    }
    ctx->pc = 0x1CBF84u;
label_1cbf84:
    // 0x1cbf84: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cbf84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cbf88:
    // 0x1cbf88: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cbf88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cbf8c:
    // 0x1cbf8c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cbf90:
    if (ctx->pc == 0x1CBF90u) {
        ctx->pc = 0x1CBF94u;
        goto label_1cbf94;
    }
    ctx->pc = 0x1CBF8Cu;
    {
        const bool branch_taken_0x1cbf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbf8c) {
            ctx->pc = 0x1CBF98u;
            goto label_1cbf98;
        }
    }
    ctx->pc = 0x1CBF94u;
label_1cbf94:
    // 0x1cbf94: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cbf94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cbf98:
    // 0x1cbf98: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cbf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cbf9c:
    // 0x1cbf9c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cbf9cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cbfa0:
    // 0x1cbfa0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cbfa0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cbfa4:
    // 0x1cbfa4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cbfa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cbfa8:
    // 0x1cbfa8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cbfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cbfac:
    // 0x1cbfac: 0x3e00008  jr          $ra
label_1cbfb0:
    if (ctx->pc == 0x1CBFB0u) {
        ctx->pc = 0x1CBFB4u;
        goto label_fallthrough_0x1cbfac;
    }
    ctx->pc = 0x1CBFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cbfac:
    ctx->pc = 0x1CBFB4u;
}
