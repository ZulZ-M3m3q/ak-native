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

// Function: sub_001C8A54
// Address: 0x1c8a54 - 0x1c8af8
void sub_001C8A54_0x1c8a54(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8A54_0x1c8a54");
#endif

    switch (ctx->pc) {
        case 0x1c8a54u: goto label_1c8a54;
        case 0x1c8a58u: goto label_1c8a58;
        case 0x1c8a5cu: goto label_1c8a5c;
        case 0x1c8a60u: goto label_1c8a60;
        case 0x1c8a64u: goto label_1c8a64;
        case 0x1c8a68u: goto label_1c8a68;
        case 0x1c8a6cu: goto label_1c8a6c;
        case 0x1c8a70u: goto label_1c8a70;
        case 0x1c8a74u: goto label_1c8a74;
        case 0x1c8a78u: goto label_1c8a78;
        case 0x1c8a7cu: goto label_1c8a7c;
        case 0x1c8a80u: goto label_1c8a80;
        case 0x1c8a84u: goto label_1c8a84;
        case 0x1c8a88u: goto label_1c8a88;
        case 0x1c8a8cu: goto label_1c8a8c;
        case 0x1c8a90u: goto label_1c8a90;
        case 0x1c8a94u: goto label_1c8a94;
        case 0x1c8a98u: goto label_1c8a98;
        case 0x1c8a9cu: goto label_1c8a9c;
        case 0x1c8aa0u: goto label_1c8aa0;
        case 0x1c8aa4u: goto label_1c8aa4;
        case 0x1c8aa8u: goto label_1c8aa8;
        case 0x1c8aacu: goto label_1c8aac;
        case 0x1c8ab0u: goto label_1c8ab0;
        case 0x1c8ab4u: goto label_1c8ab4;
        case 0x1c8ab8u: goto label_1c8ab8;
        case 0x1c8abcu: goto label_1c8abc;
        case 0x1c8ac0u: goto label_1c8ac0;
        case 0x1c8ac4u: goto label_1c8ac4;
        case 0x1c8ac8u: goto label_1c8ac8;
        case 0x1c8accu: goto label_1c8acc;
        case 0x1c8ad0u: goto label_1c8ad0;
        case 0x1c8ad4u: goto label_1c8ad4;
        case 0x1c8ad8u: goto label_1c8ad8;
        case 0x1c8adcu: goto label_1c8adc;
        case 0x1c8ae0u: goto label_1c8ae0;
        case 0x1c8ae4u: goto label_1c8ae4;
        case 0x1c8ae8u: goto label_1c8ae8;
        case 0x1c8aecu: goto label_1c8aec;
        case 0x1c8af0u: goto label_1c8af0;
        case 0x1c8af4u: goto label_1c8af4;
        default: break;
    }

    ctx->pc = 0x1c8a54u;

label_1c8a54:
    // 0x1c8a54: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c8a54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c8a58:
    // 0x1c8a58: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c8a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c8a5c:
    // 0x1c8a5c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c8a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c8a60:
    // 0x1c8a60: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8a60u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c8a64:
    // 0x1c8a64: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8a64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c8a68:
    // 0x1c8a68: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8a68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c8a6c:
    // 0x1c8a6c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c8a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c8a70:
    // 0x1c8a70: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c8a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8a74:
    // 0x1c8a74: 0xc0725f0  jal         func_1C97C0
label_1c8a78:
    if (ctx->pc == 0x1C8A78u) {
        ctx->pc = 0x1C8A7Cu;
        goto label_1c8a7c;
    }
    ctx->pc = 0x1C8A74u;
    SET_GPR_U32(ctx, 31, 0x1C8A7Cu);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C8A74u, 0x1C8A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8A7Cu;
label_1c8a7c:
    // 0x1c8a7c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8a7cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8a80:
    // 0x1c8a80: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c8a80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c8a84:
    // 0x1c8a84: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8a88:
    // 0x1c8a88: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c8a8c:
    if (ctx->pc == 0x1C8A8Cu) {
        ctx->pc = 0x1C8A90u;
        goto label_1c8a90;
    }
    ctx->pc = 0x1C8A88u;
    {
        const bool branch_taken_0x1c8a88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8a88) {
            ctx->pc = 0x1C8AACu;
            goto label_1c8aac;
        }
    }
    ctx->pc = 0x1C8A90u;
label_1c8a90:
    // 0x1c8a90: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8a90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c8a94:
    // 0x1c8a94: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8a94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8a98:
    // 0x1c8a98: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8a9c:
    // 0x1c8a9c: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c8a9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c8aa0:
    // 0x1c8aa0: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8aa4:
    // 0x1c8aa4: 0x1000000d  b           . + 4 + (0xD << 2)
label_1c8aa8:
    if (ctx->pc == 0x1C8AA8u) {
        ctx->pc = 0x1C8AACu;
        goto label_1c8aac;
    }
    ctx->pc = 0x1C8AA4u;
    {
        const bool branch_taken_0x1c8aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8aa4) {
            ctx->pc = 0x1C8ADCu;
            goto label_1c8adc;
        }
    }
    ctx->pc = 0x1C8AACu;
label_1c8aac:
    // 0x1c8aac: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8ab0:
    // 0x1c8ab0: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c8ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c8ab4:
    // 0x1c8ab4: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1c8ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1c8ab8:
    // 0x1c8ab8: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c8ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8abc:
    // 0x1c8abc: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c8abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8ac0:
    // 0x1c8ac0: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c8ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8ac4:
    // 0x1c8ac4: 0x1e0f809  jalr        $t7
label_1c8ac8:
    if (ctx->pc == 0x1C8AC8u) {
        ctx->pc = 0x1C8ACCu;
        goto label_1c8acc;
    }
    ctx->pc = 0x1C8AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C8ACCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8AC4u, 0x1C8ACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8ACCu;
label_1c8acc:
    // 0x1c8acc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8accu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8ad0:
    // 0x1c8ad0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8ad4:
    // 0x1c8ad4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8ad8:
    // 0x1c8ad8: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8adc:
    // 0x1c8adc: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1c8adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8ae0:
    // 0x1c8ae0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8ae0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c8ae4:
    // 0x1c8ae4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c8ae4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c8ae8:
    // 0x1c8ae8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c8ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c8aec:
    // 0x1c8aec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c8aecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c8af0:
    // 0x1c8af0: 0x3e00008  jr          $ra
label_1c8af4:
    if (ctx->pc == 0x1C8AF4u) {
        ctx->pc = 0x1C8AF8u;
        goto label_fallthrough_0x1c8af0;
    }
    ctx->pc = 0x1C8AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8af0:
    ctx->pc = 0x1C8AF8u;
}
