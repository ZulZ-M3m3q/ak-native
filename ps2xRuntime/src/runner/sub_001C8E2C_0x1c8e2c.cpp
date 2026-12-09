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

// Function: sub_001C8E2C
// Address: 0x1c8e2c - 0x1c8f24
void sub_001C8E2C_0x1c8e2c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8E2C_0x1c8e2c");
#endif

    switch (ctx->pc) {
        case 0x1c8e2cu: goto label_1c8e2c;
        case 0x1c8e30u: goto label_1c8e30;
        case 0x1c8e34u: goto label_1c8e34;
        case 0x1c8e38u: goto label_1c8e38;
        case 0x1c8e3cu: goto label_1c8e3c;
        case 0x1c8e40u: goto label_1c8e40;
        case 0x1c8e44u: goto label_1c8e44;
        case 0x1c8e48u: goto label_1c8e48;
        case 0x1c8e4cu: goto label_1c8e4c;
        case 0x1c8e50u: goto label_1c8e50;
        case 0x1c8e54u: goto label_1c8e54;
        case 0x1c8e58u: goto label_1c8e58;
        case 0x1c8e5cu: goto label_1c8e5c;
        case 0x1c8e60u: goto label_1c8e60;
        case 0x1c8e64u: goto label_1c8e64;
        case 0x1c8e68u: goto label_1c8e68;
        case 0x1c8e6cu: goto label_1c8e6c;
        case 0x1c8e70u: goto label_1c8e70;
        case 0x1c8e74u: goto label_1c8e74;
        case 0x1c8e78u: goto label_1c8e78;
        case 0x1c8e7cu: goto label_1c8e7c;
        case 0x1c8e80u: goto label_1c8e80;
        case 0x1c8e84u: goto label_1c8e84;
        case 0x1c8e88u: goto label_1c8e88;
        case 0x1c8e8cu: goto label_1c8e8c;
        case 0x1c8e90u: goto label_1c8e90;
        case 0x1c8e94u: goto label_1c8e94;
        case 0x1c8e98u: goto label_1c8e98;
        case 0x1c8e9cu: goto label_1c8e9c;
        case 0x1c8ea0u: goto label_1c8ea0;
        case 0x1c8ea4u: goto label_1c8ea4;
        case 0x1c8ea8u: goto label_1c8ea8;
        case 0x1c8eacu: goto label_1c8eac;
        case 0x1c8eb0u: goto label_1c8eb0;
        case 0x1c8eb4u: goto label_1c8eb4;
        case 0x1c8eb8u: goto label_1c8eb8;
        case 0x1c8ebcu: goto label_1c8ebc;
        case 0x1c8ec0u: goto label_1c8ec0;
        case 0x1c8ec4u: goto label_1c8ec4;
        case 0x1c8ec8u: goto label_1c8ec8;
        case 0x1c8eccu: goto label_1c8ecc;
        case 0x1c8ed0u: goto label_1c8ed0;
        case 0x1c8ed4u: goto label_1c8ed4;
        case 0x1c8ed8u: goto label_1c8ed8;
        case 0x1c8edcu: goto label_1c8edc;
        case 0x1c8ee0u: goto label_1c8ee0;
        case 0x1c8ee4u: goto label_1c8ee4;
        case 0x1c8ee8u: goto label_1c8ee8;
        case 0x1c8eecu: goto label_1c8eec;
        case 0x1c8ef0u: goto label_1c8ef0;
        case 0x1c8ef4u: goto label_1c8ef4;
        case 0x1c8ef8u: goto label_1c8ef8;
        case 0x1c8efcu: goto label_1c8efc;
        case 0x1c8f00u: goto label_1c8f00;
        case 0x1c8f04u: goto label_1c8f04;
        case 0x1c8f08u: goto label_1c8f08;
        case 0x1c8f0cu: goto label_1c8f0c;
        case 0x1c8f10u: goto label_1c8f10;
        case 0x1c8f14u: goto label_1c8f14;
        case 0x1c8f18u: goto label_1c8f18;
        case 0x1c8f1cu: goto label_1c8f1c;
        case 0x1c8f20u: goto label_1c8f20;
        default: break;
    }

    ctx->pc = 0x1c8e2cu;

label_1c8e2c:
    // 0x1c8e2c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c8e2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c8e30:
    // 0x1c8e30: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c8e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c8e34:
    // 0x1c8e34: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c8e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c8e38:
    // 0x1c8e38: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8e38u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c8e3c:
    // 0x1c8e3c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c8e40:
    // 0x1c8e40: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8e40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c8e44:
    // 0x1c8e44: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c8e44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c8e48:
    // 0x1c8e48: 0xc072574  jal         func_1C95D0
label_1c8e4c:
    if (ctx->pc == 0x1C8E4Cu) {
        ctx->pc = 0x1C8E50u;
        goto label_1c8e50;
    }
    ctx->pc = 0x1C8E48u;
    SET_GPR_U32(ctx, 31, 0x1C8E50u);
    ctx->pc = 0x1C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C95D0u, 0x1C8E48u, 0x1C8E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E50u;
label_1c8e50:
    // 0x1c8e50: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8e50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8e54:
    // 0x1c8e54: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c8e54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c8e58:
    // 0x1c8e58: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8e5c:
    // 0x1c8e5c: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1c8e60:
    if (ctx->pc == 0x1C8E60u) {
        ctx->pc = 0x1C8E64u;
        goto label_1c8e64;
    }
    ctx->pc = 0x1C8E5Cu;
    {
        const bool branch_taken_0x1c8e5c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c8e5c) {
            ctx->pc = 0x1C8E74u;
            goto label_1c8e74;
        }
    }
    ctx->pc = 0x1C8E64u;
label_1c8e64:
    // 0x1c8e64: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8e68:
    // 0x1c8e68: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8e68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8e6c:
    // 0x1c8e6c: 0x10000026  b           . + 4 + (0x26 << 2)
label_1c8e70:
    if (ctx->pc == 0x1C8E70u) {
        ctx->pc = 0x1C8E74u;
        goto label_1c8e74;
    }
    ctx->pc = 0x1C8E6Cu;
    {
        const bool branch_taken_0x1c8e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8e6c) {
            ctx->pc = 0x1C8F08u;
            goto label_1c8f08;
        }
    }
    ctx->pc = 0x1C8E74u;
label_1c8e74:
    // 0x1c8e74: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c8e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8e78:
    // 0x1c8e78: 0xc0725f0  jal         func_1C97C0
label_1c8e7c:
    if (ctx->pc == 0x1C8E7Cu) {
        ctx->pc = 0x1C8E80u;
        goto label_1c8e80;
    }
    ctx->pc = 0x1C8E78u;
    SET_GPR_U32(ctx, 31, 0x1C8E80u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C8E78u, 0x1C8E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E80u;
label_1c8e80:
    // 0x1c8e80: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8e80u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8e84:
    // 0x1c8e84: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8e84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8e88:
    // 0x1c8e88: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8e88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8e8c:
    // 0x1c8e8c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c8e90:
    if (ctx->pc == 0x1C8E90u) {
        ctx->pc = 0x1C8E94u;
        goto label_1c8e94;
    }
    ctx->pc = 0x1C8E8Cu;
    {
        const bool branch_taken_0x1c8e8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8e8c) {
            ctx->pc = 0x1C8EB0u;
            goto label_1c8eb0;
        }
    }
    ctx->pc = 0x1C8E94u;
label_1c8e94:
    // 0x1c8e94: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8e94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c8e98:
    // 0x1c8e98: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8e98u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8e9c:
    // 0x1c8e9c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c8e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8ea0:
    // 0x1c8ea0: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c8ea0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c8ea4:
    // 0x1c8ea4: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8ea8:
    // 0x1c8ea8: 0x10000017  b           . + 4 + (0x17 << 2)
label_1c8eac:
    if (ctx->pc == 0x1C8EACu) {
        ctx->pc = 0x1C8EB0u;
        goto label_1c8eb0;
    }
    ctx->pc = 0x1C8EA8u;
    {
        const bool branch_taken_0x1c8ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8ea8) {
            ctx->pc = 0x1C8F08u;
            goto label_1c8f08;
        }
    }
    ctx->pc = 0x1C8EB0u;
label_1c8eb0:
    // 0x1c8eb0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c8eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8eb4:
    // 0x1c8eb4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c8eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8eb8:
    // 0x1c8eb8: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c8eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c8ebc:
    // 0x1c8ebc: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x1c8ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8ec0:
    // 0x1c8ec0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8ec4:
    // 0x1c8ec4: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c8ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8ec8:
    // 0x1c8ec8: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c8ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
label_1c8ecc:
    // 0x1c8ecc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8ed0:
    // 0x1c8ed0: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c8ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8ed4:
    // 0x1c8ed4: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1c8ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1c8ed8:
    // 0x1c8ed8: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c8ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8edc:
    // 0x1c8edc: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c8edcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8ee0:
    // 0x1c8ee0: 0x1e0f809  jalr        $t7
label_1c8ee4:
    if (ctx->pc == 0x1C8EE4u) {
        ctx->pc = 0x1C8EE8u;
        goto label_1c8ee8;
    }
    ctx->pc = 0x1C8EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C8EE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8EE0u, 0x1C8EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8EE8u;
label_1c8ee8:
    // 0x1c8ee8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8ee8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8eec:
    // 0x1c8eec: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8eecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8ef0:
    // 0x1c8ef0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8ef4:
    // 0x1c8ef4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c8ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c8ef8:
    // 0x1c8ef8: 0xc0725bc  jal         func_1C96F0
label_1c8efc:
    if (ctx->pc == 0x1C8EFCu) {
        ctx->pc = 0x1C8F00u;
        goto label_1c8f00;
    }
    ctx->pc = 0x1C8EF8u;
    SET_GPR_U32(ctx, 31, 0x1C8F00u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C8EF8u, 0x1C8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F00u;
label_1c8f00:
    // 0x1c8f00: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8f00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8f04:
    // 0x1c8f04: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8f04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8f08:
    // 0x1c8f08: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x1c8f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8f0c:
    // 0x1c8f0c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8f0cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c8f10:
    // 0x1c8f10: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c8f10u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c8f14:
    // 0x1c8f14: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c8f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c8f18:
    // 0x1c8f18: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c8f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c8f1c:
    // 0x1c8f1c: 0x3e00008  jr          $ra
label_1c8f20:
    if (ctx->pc == 0x1C8F20u) {
        ctx->pc = 0x1C8F24u;
        goto label_fallthrough_0x1c8f1c;
    }
    ctx->pc = 0x1C8F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8f1c:
    ctx->pc = 0x1C8F24u;
}
