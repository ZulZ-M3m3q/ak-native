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

// Function: sub_001C4C40
// Address: 0x1c4c40 - 0x1c4cd8
void sub_001C4C40_0x1c4c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4C40_0x1c4c40");
#endif

    switch (ctx->pc) {
        case 0x1c4c40u: goto label_1c4c40;
        case 0x1c4c44u: goto label_1c4c44;
        case 0x1c4c48u: goto label_1c4c48;
        case 0x1c4c4cu: goto label_1c4c4c;
        case 0x1c4c50u: goto label_1c4c50;
        case 0x1c4c54u: goto label_1c4c54;
        case 0x1c4c58u: goto label_1c4c58;
        case 0x1c4c5cu: goto label_1c4c5c;
        case 0x1c4c60u: goto label_1c4c60;
        case 0x1c4c64u: goto label_1c4c64;
        case 0x1c4c68u: goto label_1c4c68;
        case 0x1c4c6cu: goto label_1c4c6c;
        case 0x1c4c70u: goto label_1c4c70;
        case 0x1c4c74u: goto label_1c4c74;
        case 0x1c4c78u: goto label_1c4c78;
        case 0x1c4c7cu: goto label_1c4c7c;
        case 0x1c4c80u: goto label_1c4c80;
        case 0x1c4c84u: goto label_1c4c84;
        case 0x1c4c88u: goto label_1c4c88;
        case 0x1c4c8cu: goto label_1c4c8c;
        case 0x1c4c90u: goto label_1c4c90;
        case 0x1c4c94u: goto label_1c4c94;
        case 0x1c4c98u: goto label_1c4c98;
        case 0x1c4c9cu: goto label_1c4c9c;
        case 0x1c4ca0u: goto label_1c4ca0;
        case 0x1c4ca4u: goto label_1c4ca4;
        case 0x1c4ca8u: goto label_1c4ca8;
        case 0x1c4cacu: goto label_1c4cac;
        case 0x1c4cb0u: goto label_1c4cb0;
        case 0x1c4cb4u: goto label_1c4cb4;
        case 0x1c4cb8u: goto label_1c4cb8;
        case 0x1c4cbcu: goto label_1c4cbc;
        case 0x1c4cc0u: goto label_1c4cc0;
        case 0x1c4cc4u: goto label_1c4cc4;
        case 0x1c4cc8u: goto label_1c4cc8;
        case 0x1c4cccu: goto label_1c4ccc;
        case 0x1c4cd0u: goto label_1c4cd0;
        case 0x1c4cd4u: goto label_1c4cd4;
        default: break;
    }

    ctx->pc = 0x1c4c40u;

label_1c4c40:
    // 0x1c4c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c4c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c4c44:
    // 0x1c4c44: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c4c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c4c48:
    // 0x1c4c48: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c4c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c4c4c:
    // 0x1c4c4c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4c4cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c4c50:
    // 0x1c4c50: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4c50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c4c54:
    // 0x1c4c54: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c4c54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c4c58:
    // 0x1c4c58: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c4c58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c4c5c:
    // 0x1c4c5c: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c4c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
label_1c4c60:
    // 0x1c4c60: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1c4c60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1c4c64:
    // 0x1c4c64: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c4c64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c4c68:
    // 0x1c4c68: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_1c4c6c:
    if (ctx->pc == 0x1C4C6Cu) {
        ctx->pc = 0x1C4C70u;
        goto label_1c4c70;
    }
    ctx->pc = 0x1C4C68u;
    {
        const bool branch_taken_0x1c4c68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4c68) {
            ctx->pc = 0x1C4C90u;
            goto label_1c4c90;
        }
    }
    ctx->pc = 0x1C4C70u;
label_1c4c70:
    // 0x1c4c70: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c4c70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c4c74:
    // 0x1c4c74: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c4c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4c78:
    // 0x1c4c78: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c4c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c4c7c:
    // 0x1c4c7c: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c4c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c4c80:
    // 0x1c4c80: 0x1e0f809  jalr        $t7
label_1c4c84:
    if (ctx->pc == 0x1C4C84u) {
        ctx->pc = 0x1C4C88u;
        goto label_1c4c88;
    }
    ctx->pc = 0x1C4C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C4C88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4C80u, 0x1C4C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C4C88u;
label_1c4c88:
    // 0x1c4c88: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4c88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4c8c:
    // 0x1c4c8c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c4c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c4c90:
    // 0x1c4c90: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c4c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c4c94:
    // 0x1c4c94: 0x5e10008  bgez        $t7, . + 4 + (0x8 << 2)
label_1c4c98:
    if (ctx->pc == 0x1C4C98u) {
        ctx->pc = 0x1C4C9Cu;
        goto label_1c4c9c;
    }
    ctx->pc = 0x1C4C94u;
    {
        const bool branch_taken_0x1c4c94 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c4c94) {
            ctx->pc = 0x1C4CB8u;
            goto label_1c4cb8;
        }
    }
    ctx->pc = 0x1C4C9Cu;
label_1c4c9c:
    // 0x1c4c9c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c4c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c4ca0:
    // 0x1c4ca0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c4ca4:
    if (ctx->pc == 0x1C4CA4u) {
        ctx->pc = 0x1C4CA8u;
        goto label_1c4ca8;
    }
    ctx->pc = 0x1C4CA0u;
    {
        const bool branch_taken_0x1c4ca0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4ca0) {
            ctx->pc = 0x1C4CB8u;
            goto label_1c4cb8;
        }
    }
    ctx->pc = 0x1C4CA8u;
label_1c4ca8:
    // 0x1c4ca8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c4ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4cac:
    // 0x1c4cac: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c4cacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c4cb0:
    // 0x1c4cb0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1c4cb4:
    if (ctx->pc == 0x1C4CB4u) {
        ctx->pc = 0x1C4CB8u;
        goto label_1c4cb8;
    }
    ctx->pc = 0x1C4CB0u;
    {
        const bool branch_taken_0x1c4cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4cb0) {
            ctx->pc = 0x1C4CBCu;
            goto label_1c4cbc;
        }
    }
    ctx->pc = 0x1C4CB8u;
label_1c4cb8:
    // 0x1c4cb8: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x1c4cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
label_1c4cbc:
    // 0x1c4cbc: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x1c4cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c4cc0:
    // 0x1c4cc0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4cc0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c4cc4:
    // 0x1c4cc4: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c4cc4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c4cc8:
    // 0x1c4cc8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c4cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4ccc:
    // 0x1c4ccc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c4cccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c4cd0:
    // 0x1c4cd0: 0x3e00008  jr          $ra
label_1c4cd4:
    if (ctx->pc == 0x1C4CD4u) {
        ctx->pc = 0x1C4CD8u;
        goto label_fallthrough_0x1c4cd0;
    }
    ctx->pc = 0x1C4CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c4cd0:
    ctx->pc = 0x1C4CD8u;
}
