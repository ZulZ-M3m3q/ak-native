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

// Function: sub_001C8AF8
// Address: 0x1c8af8 - 0x1c8b9c
void sub_001C8AF8_0x1c8af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8AF8_0x1c8af8");
#endif

    switch (ctx->pc) {
        case 0x1c8af8u: goto label_1c8af8;
        case 0x1c8afcu: goto label_1c8afc;
        case 0x1c8b00u: goto label_1c8b00;
        case 0x1c8b04u: goto label_1c8b04;
        case 0x1c8b08u: goto label_1c8b08;
        case 0x1c8b0cu: goto label_1c8b0c;
        case 0x1c8b10u: goto label_1c8b10;
        case 0x1c8b14u: goto label_1c8b14;
        case 0x1c8b18u: goto label_1c8b18;
        case 0x1c8b1cu: goto label_1c8b1c;
        case 0x1c8b20u: goto label_1c8b20;
        case 0x1c8b24u: goto label_1c8b24;
        case 0x1c8b28u: goto label_1c8b28;
        case 0x1c8b2cu: goto label_1c8b2c;
        case 0x1c8b30u: goto label_1c8b30;
        case 0x1c8b34u: goto label_1c8b34;
        case 0x1c8b38u: goto label_1c8b38;
        case 0x1c8b3cu: goto label_1c8b3c;
        case 0x1c8b40u: goto label_1c8b40;
        case 0x1c8b44u: goto label_1c8b44;
        case 0x1c8b48u: goto label_1c8b48;
        case 0x1c8b4cu: goto label_1c8b4c;
        case 0x1c8b50u: goto label_1c8b50;
        case 0x1c8b54u: goto label_1c8b54;
        case 0x1c8b58u: goto label_1c8b58;
        case 0x1c8b5cu: goto label_1c8b5c;
        case 0x1c8b60u: goto label_1c8b60;
        case 0x1c8b64u: goto label_1c8b64;
        case 0x1c8b68u: goto label_1c8b68;
        case 0x1c8b6cu: goto label_1c8b6c;
        case 0x1c8b70u: goto label_1c8b70;
        case 0x1c8b74u: goto label_1c8b74;
        case 0x1c8b78u: goto label_1c8b78;
        case 0x1c8b7cu: goto label_1c8b7c;
        case 0x1c8b80u: goto label_1c8b80;
        case 0x1c8b84u: goto label_1c8b84;
        case 0x1c8b88u: goto label_1c8b88;
        case 0x1c8b8cu: goto label_1c8b8c;
        case 0x1c8b90u: goto label_1c8b90;
        case 0x1c8b94u: goto label_1c8b94;
        case 0x1c8b98u: goto label_1c8b98;
        default: break;
    }

    ctx->pc = 0x1c8af8u;

label_1c8af8:
    // 0x1c8af8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c8af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c8afc:
    // 0x1c8afc: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c8afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c8b00:
    // 0x1c8b00: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c8b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c8b04:
    // 0x1c8b04: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8b04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c8b08:
    // 0x1c8b08: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8b08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c8b0c:
    // 0x1c8b0c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c8b10:
    // 0x1c8b10: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c8b10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c8b14:
    // 0x1c8b14: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c8b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8b18:
    // 0x1c8b18: 0xc0725f0  jal         func_1C97C0
label_1c8b1c:
    if (ctx->pc == 0x1C8B1Cu) {
        ctx->pc = 0x1C8B20u;
        goto label_1c8b20;
    }
    ctx->pc = 0x1C8B18u;
    SET_GPR_U32(ctx, 31, 0x1C8B20u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C8B18u, 0x1C8B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B20u;
label_1c8b20:
    // 0x1c8b20: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8b20u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8b24:
    // 0x1c8b24: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c8b24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c8b28:
    // 0x1c8b28: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8b28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8b2c:
    // 0x1c8b2c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c8b30:
    if (ctx->pc == 0x1C8B30u) {
        ctx->pc = 0x1C8B34u;
        goto label_1c8b34;
    }
    ctx->pc = 0x1C8B2Cu;
    {
        const bool branch_taken_0x1c8b2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8b2c) {
            ctx->pc = 0x1C8B50u;
            goto label_1c8b50;
        }
    }
    ctx->pc = 0x1C8B34u;
label_1c8b34:
    // 0x1c8b34: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8b34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c8b38:
    // 0x1c8b38: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8b38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8b3c:
    // 0x1c8b3c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8b40:
    // 0x1c8b40: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c8b40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c8b44:
    // 0x1c8b44: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8b44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8b48:
    // 0x1c8b48: 0x1000000d  b           . + 4 + (0xD << 2)
label_1c8b4c:
    if (ctx->pc == 0x1C8B4Cu) {
        ctx->pc = 0x1C8B50u;
        goto label_1c8b50;
    }
    ctx->pc = 0x1C8B48u;
    {
        const bool branch_taken_0x1c8b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8b48) {
            ctx->pc = 0x1C8B80u;
            goto label_1c8b80;
        }
    }
    ctx->pc = 0x1C8B50u;
label_1c8b50:
    // 0x1c8b50: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8b50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8b54:
    // 0x1c8b54: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c8b54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c8b58:
    // 0x1c8b58: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x1c8b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1c8b5c:
    // 0x1c8b5c: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c8b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8b60:
    // 0x1c8b60: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c8b60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8b64:
    // 0x1c8b64: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c8b64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8b68:
    // 0x1c8b68: 0x1e0f809  jalr        $t7
label_1c8b6c:
    if (ctx->pc == 0x1C8B6Cu) {
        ctx->pc = 0x1C8B70u;
        goto label_1c8b70;
    }
    ctx->pc = 0x1C8B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C8B70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8B68u, 0x1C8B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8B70u;
label_1c8b70:
    // 0x1c8b70: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8b70u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8b74:
    // 0x1c8b74: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8b74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8b78:
    // 0x1c8b78: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8b78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8b7c:
    // 0x1c8b7c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8b80:
    // 0x1c8b80: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1c8b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8b84:
    // 0x1c8b84: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8b84u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c8b88:
    // 0x1c8b88: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c8b88u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c8b8c:
    // 0x1c8b8c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c8b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c8b90:
    // 0x1c8b90: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c8b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c8b94:
    // 0x1c8b94: 0x3e00008  jr          $ra
label_1c8b98:
    if (ctx->pc == 0x1C8B98u) {
        ctx->pc = 0x1C8B9Cu;
        goto label_fallthrough_0x1c8b94;
    }
    ctx->pc = 0x1C8B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8b94:
    ctx->pc = 0x1C8B9Cu;
}
