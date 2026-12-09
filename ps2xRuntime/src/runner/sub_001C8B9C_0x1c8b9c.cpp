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

// Function: sub_001C8B9C
// Address: 0x1c8b9c - 0x1c8c30
void sub_001C8B9C_0x1c8b9c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8B9C_0x1c8b9c");
#endif

    switch (ctx->pc) {
        case 0x1c8b9cu: goto label_1c8b9c;
        case 0x1c8ba0u: goto label_1c8ba0;
        case 0x1c8ba4u: goto label_1c8ba4;
        case 0x1c8ba8u: goto label_1c8ba8;
        case 0x1c8bacu: goto label_1c8bac;
        case 0x1c8bb0u: goto label_1c8bb0;
        case 0x1c8bb4u: goto label_1c8bb4;
        case 0x1c8bb8u: goto label_1c8bb8;
        case 0x1c8bbcu: goto label_1c8bbc;
        case 0x1c8bc0u: goto label_1c8bc0;
        case 0x1c8bc4u: goto label_1c8bc4;
        case 0x1c8bc8u: goto label_1c8bc8;
        case 0x1c8bccu: goto label_1c8bcc;
        case 0x1c8bd0u: goto label_1c8bd0;
        case 0x1c8bd4u: goto label_1c8bd4;
        case 0x1c8bd8u: goto label_1c8bd8;
        case 0x1c8bdcu: goto label_1c8bdc;
        case 0x1c8be0u: goto label_1c8be0;
        case 0x1c8be4u: goto label_1c8be4;
        case 0x1c8be8u: goto label_1c8be8;
        case 0x1c8becu: goto label_1c8bec;
        case 0x1c8bf0u: goto label_1c8bf0;
        case 0x1c8bf4u: goto label_1c8bf4;
        case 0x1c8bf8u: goto label_1c8bf8;
        case 0x1c8bfcu: goto label_1c8bfc;
        case 0x1c8c00u: goto label_1c8c00;
        case 0x1c8c04u: goto label_1c8c04;
        case 0x1c8c08u: goto label_1c8c08;
        case 0x1c8c0cu: goto label_1c8c0c;
        case 0x1c8c10u: goto label_1c8c10;
        case 0x1c8c14u: goto label_1c8c14;
        case 0x1c8c18u: goto label_1c8c18;
        case 0x1c8c1cu: goto label_1c8c1c;
        case 0x1c8c20u: goto label_1c8c20;
        case 0x1c8c24u: goto label_1c8c24;
        case 0x1c8c28u: goto label_1c8c28;
        case 0x1c8c2cu: goto label_1c8c2c;
        default: break;
    }

    ctx->pc = 0x1c8b9cu;

label_1c8b9c:
    // 0x1c8b9c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c8b9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c8ba0:
    // 0x1c8ba0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c8ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c8ba4:
    // 0x1c8ba4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c8ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c8ba8:
    // 0x1c8ba8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8ba8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c8bac:
    // 0x1c8bac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8bacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c8bb0:
    // 0x1c8bb0: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c8bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8bb4:
    // 0x1c8bb4: 0xc0725f0  jal         func_1C97C0
label_1c8bb8:
    if (ctx->pc == 0x1C8BB8u) {
        ctx->pc = 0x1C8BBCu;
        goto label_1c8bbc;
    }
    ctx->pc = 0x1C8BB4u;
    SET_GPR_U32(ctx, 31, 0x1C8BBCu);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C8BB4u, 0x1C8BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8BBCu;
label_1c8bbc:
    // 0x1c8bbc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8bbcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8bc0:
    // 0x1c8bc0: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c8bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1c8bc4:
    // 0x1c8bc4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c8bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8bc8:
    // 0x1c8bc8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c8bcc:
    if (ctx->pc == 0x1C8BCCu) {
        ctx->pc = 0x1C8BD0u;
        goto label_1c8bd0;
    }
    ctx->pc = 0x1C8BC8u;
    {
        const bool branch_taken_0x1c8bc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8bc8) {
            ctx->pc = 0x1C8BECu;
            goto label_1c8bec;
        }
    }
    ctx->pc = 0x1C8BD0u;
label_1c8bd0:
    // 0x1c8bd0: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c8bd4:
    // 0x1c8bd4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8bd8:
    // 0x1c8bd8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c8bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8bdc:
    // 0x1c8bdc: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c8bdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c8be0:
    // 0x1c8be0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8be0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8be4:
    // 0x1c8be4: 0x1000000b  b           . + 4 + (0xB << 2)
label_1c8be8:
    if (ctx->pc == 0x1C8BE8u) {
        ctx->pc = 0x1C8BECu;
        goto label_1c8bec;
    }
    ctx->pc = 0x1C8BE4u;
    {
        const bool branch_taken_0x1c8be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8be4) {
            ctx->pc = 0x1C8C14u;
            goto label_1c8c14;
        }
    }
    ctx->pc = 0x1C8BECu;
label_1c8bec:
    // 0x1c8bec: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c8becu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8bf0:
    // 0x1c8bf0: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c8bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c8bf4:
    // 0x1c8bf4: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x1c8bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1c8bf8:
    // 0x1c8bf8: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c8bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c8bfc:
    // 0x1c8bfc: 0x1e0f809  jalr        $t7
label_1c8c00:
    if (ctx->pc == 0x1C8C00u) {
        ctx->pc = 0x1C8C04u;
        goto label_1c8c04;
    }
    ctx->pc = 0x1C8BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C8C04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8BFCu, 0x1C8C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8C04u;
label_1c8c04:
    // 0x1c8c04: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8c04u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8c08:
    // 0x1c8c08: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c8c08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c8c0c:
    // 0x1c8c0c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c8c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8c10:
    // 0x1c8c10: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c8c10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1c8c14:
    // 0x1c8c14: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1c8c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8c18:
    // 0x1c8c18: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8c18u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c8c1c:
    // 0x1c8c1c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c8c1cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c8c20:
    // 0x1c8c20: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c8c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c8c24:
    // 0x1c8c24: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c8c24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c8c28:
    // 0x1c8c28: 0x3e00008  jr          $ra
label_1c8c2c:
    if (ctx->pc == 0x1C8C2Cu) {
        ctx->pc = 0x1C8C30u;
        goto label_fallthrough_0x1c8c28;
    }
    ctx->pc = 0x1C8C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8c28:
    ctx->pc = 0x1C8C30u;
}
