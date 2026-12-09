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

// Function: sub_001C8C30
// Address: 0x1c8c30 - 0x1c8d28
void sub_001C8C30_0x1c8c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8C30_0x1c8c30");
#endif

    switch (ctx->pc) {
        case 0x1c8c30u: goto label_1c8c30;
        case 0x1c8c34u: goto label_1c8c34;
        case 0x1c8c38u: goto label_1c8c38;
        case 0x1c8c3cu: goto label_1c8c3c;
        case 0x1c8c40u: goto label_1c8c40;
        case 0x1c8c44u: goto label_1c8c44;
        case 0x1c8c48u: goto label_1c8c48;
        case 0x1c8c4cu: goto label_1c8c4c;
        case 0x1c8c50u: goto label_1c8c50;
        case 0x1c8c54u: goto label_1c8c54;
        case 0x1c8c58u: goto label_1c8c58;
        case 0x1c8c5cu: goto label_1c8c5c;
        case 0x1c8c60u: goto label_1c8c60;
        case 0x1c8c64u: goto label_1c8c64;
        case 0x1c8c68u: goto label_1c8c68;
        case 0x1c8c6cu: goto label_1c8c6c;
        case 0x1c8c70u: goto label_1c8c70;
        case 0x1c8c74u: goto label_1c8c74;
        case 0x1c8c78u: goto label_1c8c78;
        case 0x1c8c7cu: goto label_1c8c7c;
        case 0x1c8c80u: goto label_1c8c80;
        case 0x1c8c84u: goto label_1c8c84;
        case 0x1c8c88u: goto label_1c8c88;
        case 0x1c8c8cu: goto label_1c8c8c;
        case 0x1c8c90u: goto label_1c8c90;
        case 0x1c8c94u: goto label_1c8c94;
        case 0x1c8c98u: goto label_1c8c98;
        case 0x1c8c9cu: goto label_1c8c9c;
        case 0x1c8ca0u: goto label_1c8ca0;
        case 0x1c8ca4u: goto label_1c8ca4;
        case 0x1c8ca8u: goto label_1c8ca8;
        case 0x1c8cacu: goto label_1c8cac;
        case 0x1c8cb0u: goto label_1c8cb0;
        case 0x1c8cb4u: goto label_1c8cb4;
        case 0x1c8cb8u: goto label_1c8cb8;
        case 0x1c8cbcu: goto label_1c8cbc;
        case 0x1c8cc0u: goto label_1c8cc0;
        case 0x1c8cc4u: goto label_1c8cc4;
        case 0x1c8cc8u: goto label_1c8cc8;
        case 0x1c8cccu: goto label_1c8ccc;
        case 0x1c8cd0u: goto label_1c8cd0;
        case 0x1c8cd4u: goto label_1c8cd4;
        case 0x1c8cd8u: goto label_1c8cd8;
        case 0x1c8cdcu: goto label_1c8cdc;
        case 0x1c8ce0u: goto label_1c8ce0;
        case 0x1c8ce4u: goto label_1c8ce4;
        case 0x1c8ce8u: goto label_1c8ce8;
        case 0x1c8cecu: goto label_1c8cec;
        case 0x1c8cf0u: goto label_1c8cf0;
        case 0x1c8cf4u: goto label_1c8cf4;
        case 0x1c8cf8u: goto label_1c8cf8;
        case 0x1c8cfcu: goto label_1c8cfc;
        case 0x1c8d00u: goto label_1c8d00;
        case 0x1c8d04u: goto label_1c8d04;
        case 0x1c8d08u: goto label_1c8d08;
        case 0x1c8d0cu: goto label_1c8d0c;
        case 0x1c8d10u: goto label_1c8d10;
        case 0x1c8d14u: goto label_1c8d14;
        case 0x1c8d18u: goto label_1c8d18;
        case 0x1c8d1cu: goto label_1c8d1c;
        case 0x1c8d20u: goto label_1c8d20;
        case 0x1c8d24u: goto label_1c8d24;
        default: break;
    }

    ctx->pc = 0x1c8c30u;

label_1c8c30:
    // 0x1c8c30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c8c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c8c34:
    // 0x1c8c34: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c8c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c8c38:
    // 0x1c8c38: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c8c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c8c3c:
    // 0x1c8c3c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8c3cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c8c40:
    // 0x1c8c40: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8c40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c8c44:
    // 0x1c8c44: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8c44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c8c48:
    // 0x1c8c48: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c8c48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c8c4c:
    // 0x1c8c4c: 0xc072574  jal         func_1C95D0
label_1c8c50:
    if (ctx->pc == 0x1C8C50u) {
        ctx->pc = 0x1C8C54u;
        goto label_1c8c54;
    }
    ctx->pc = 0x1C8C4Cu;
    SET_GPR_U32(ctx, 31, 0x1C8C54u);
    ctx->pc = 0x1C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C95D0u, 0x1C8C4Cu, 0x1C8C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C54u;
label_1c8c54:
    // 0x1c8c54: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8c54u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8c58:
    // 0x1c8c58: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c8c58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c8c5c:
    // 0x1c8c5c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8c60:
    // 0x1c8c60: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1c8c64:
    if (ctx->pc == 0x1C8C64u) {
        ctx->pc = 0x1C8C68u;
        goto label_1c8c68;
    }
    ctx->pc = 0x1C8C60u;
    {
        const bool branch_taken_0x1c8c60 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c8c60) {
            ctx->pc = 0x1C8C78u;
            goto label_1c8c78;
        }
    }
    ctx->pc = 0x1C8C68u;
label_1c8c68:
    // 0x1c8c68: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8c6c:
    // 0x1c8c6c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8c70:
    // 0x1c8c70: 0x10000026  b           . + 4 + (0x26 << 2)
label_1c8c74:
    if (ctx->pc == 0x1C8C74u) {
        ctx->pc = 0x1C8C78u;
        goto label_1c8c78;
    }
    ctx->pc = 0x1C8C70u;
    {
        const bool branch_taken_0x1c8c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8c70) {
            ctx->pc = 0x1C8D0Cu;
            goto label_1c8d0c;
        }
    }
    ctx->pc = 0x1C8C78u;
label_1c8c78:
    // 0x1c8c78: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c8c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8c7c:
    // 0x1c8c7c: 0xc0725f0  jal         func_1C97C0
label_1c8c80:
    if (ctx->pc == 0x1C8C80u) {
        ctx->pc = 0x1C8C84u;
        goto label_1c8c84;
    }
    ctx->pc = 0x1C8C7Cu;
    SET_GPR_U32(ctx, 31, 0x1C8C84u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C8C7Cu, 0x1C8C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8C84u;
label_1c8c84:
    // 0x1c8c84: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8c84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8c88:
    // 0x1c8c88: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8c88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8c8c:
    // 0x1c8c8c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8c90:
    // 0x1c8c90: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c8c94:
    if (ctx->pc == 0x1C8C94u) {
        ctx->pc = 0x1C8C98u;
        goto label_1c8c98;
    }
    ctx->pc = 0x1C8C90u;
    {
        const bool branch_taken_0x1c8c90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8c90) {
            ctx->pc = 0x1C8CB4u;
            goto label_1c8cb4;
        }
    }
    ctx->pc = 0x1C8C98u;
label_1c8c98:
    // 0x1c8c98: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8c98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c8c9c:
    // 0x1c8c9c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8ca0:
    // 0x1c8ca0: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c8ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8ca4:
    // 0x1c8ca4: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c8ca4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c8ca8:
    // 0x1c8ca8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8cac:
    // 0x1c8cac: 0x10000017  b           . + 4 + (0x17 << 2)
label_1c8cb0:
    if (ctx->pc == 0x1C8CB0u) {
        ctx->pc = 0x1C8CB4u;
        goto label_1c8cb4;
    }
    ctx->pc = 0x1C8CACu;
    {
        const bool branch_taken_0x1c8cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8cac) {
            ctx->pc = 0x1C8D0Cu;
            goto label_1c8d0c;
        }
    }
    ctx->pc = 0x1C8CB4u;
label_1c8cb4:
    // 0x1c8cb4: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c8cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8cb8:
    // 0x1c8cb8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c8cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8cbc:
    // 0x1c8cbc: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c8cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c8cc0:
    // 0x1c8cc0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c8cc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8cc4:
    // 0x1c8cc4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8cc8:
    // 0x1c8cc8: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c8cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8ccc:
    // 0x1c8ccc: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c8cccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
label_1c8cd0:
    // 0x1c8cd0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8cd4:
    // 0x1c8cd4: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c8cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8cd8:
    // 0x1c8cd8: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c8cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c8cdc:
    // 0x1c8cdc: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c8cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8ce0:
    // 0x1c8ce0: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c8ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8ce4:
    // 0x1c8ce4: 0x1e0f809  jalr        $t7
label_1c8ce8:
    if (ctx->pc == 0x1C8CE8u) {
        ctx->pc = 0x1C8CECu;
        goto label_1c8cec;
    }
    ctx->pc = 0x1C8CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C8CECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8CE4u, 0x1C8CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8CECu;
label_1c8cec:
    // 0x1c8cec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8cecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8cf0:
    // 0x1c8cf0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8cf4:
    // 0x1c8cf4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8cf8:
    // 0x1c8cf8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c8cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c8cfc:
    // 0x1c8cfc: 0xc0725bc  jal         func_1C96F0
label_1c8d00:
    if (ctx->pc == 0x1C8D00u) {
        ctx->pc = 0x1C8D04u;
        goto label_1c8d04;
    }
    ctx->pc = 0x1C8CFCu;
    SET_GPR_U32(ctx, 31, 0x1C8D04u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C8CFCu, 0x1C8D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D04u;
label_1c8d04:
    // 0x1c8d04: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8d04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8d08:
    // 0x1c8d08: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8d08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8d0c:
    // 0x1c8d0c: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1c8d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8d10:
    // 0x1c8d10: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8d10u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c8d14:
    // 0x1c8d14: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c8d14u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c8d18:
    // 0x1c8d18: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c8d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c8d1c:
    // 0x1c8d1c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c8d1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c8d20:
    // 0x1c8d20: 0x3e00008  jr          $ra
label_1c8d24:
    if (ctx->pc == 0x1C8D24u) {
        ctx->pc = 0x1C8D28u;
        goto label_fallthrough_0x1c8d20;
    }
    ctx->pc = 0x1C8D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8d20:
    ctx->pc = 0x1C8D28u;
}
