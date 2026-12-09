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

// Function: sub_001C5B50
// Address: 0x1c5b50 - 0x1c5bd4
void sub_001C5B50_0x1c5b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5B50_0x1c5b50");
#endif

    switch (ctx->pc) {
        case 0x1c5b50u: goto label_1c5b50;
        case 0x1c5b54u: goto label_1c5b54;
        case 0x1c5b58u: goto label_1c5b58;
        case 0x1c5b5cu: goto label_1c5b5c;
        case 0x1c5b60u: goto label_1c5b60;
        case 0x1c5b64u: goto label_1c5b64;
        case 0x1c5b68u: goto label_1c5b68;
        case 0x1c5b6cu: goto label_1c5b6c;
        case 0x1c5b70u: goto label_1c5b70;
        case 0x1c5b74u: goto label_1c5b74;
        case 0x1c5b78u: goto label_1c5b78;
        case 0x1c5b7cu: goto label_1c5b7c;
        case 0x1c5b80u: goto label_1c5b80;
        case 0x1c5b84u: goto label_1c5b84;
        case 0x1c5b88u: goto label_1c5b88;
        case 0x1c5b8cu: goto label_1c5b8c;
        case 0x1c5b90u: goto label_1c5b90;
        case 0x1c5b94u: goto label_1c5b94;
        case 0x1c5b98u: goto label_1c5b98;
        case 0x1c5b9cu: goto label_1c5b9c;
        case 0x1c5ba0u: goto label_1c5ba0;
        case 0x1c5ba4u: goto label_1c5ba4;
        case 0x1c5ba8u: goto label_1c5ba8;
        case 0x1c5bacu: goto label_1c5bac;
        case 0x1c5bb0u: goto label_1c5bb0;
        case 0x1c5bb4u: goto label_1c5bb4;
        case 0x1c5bb8u: goto label_1c5bb8;
        case 0x1c5bbcu: goto label_1c5bbc;
        case 0x1c5bc0u: goto label_1c5bc0;
        case 0x1c5bc4u: goto label_1c5bc4;
        case 0x1c5bc8u: goto label_1c5bc8;
        case 0x1c5bccu: goto label_1c5bcc;
        case 0x1c5bd0u: goto label_1c5bd0;
        default: break;
    }

    ctx->pc = 0x1c5b50u;

label_1c5b50:
    // 0x1c5b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c5b54:
    // 0x1c5b54: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c5b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c5b58:
    // 0x1c5b58: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c5b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c5b5c:
    // 0x1c5b5c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c5b5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c5b60:
    // 0x1c5b60: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c5b60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c5b64:
    // 0x1c5b64: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5b68:
    // 0x1c5b68: 0x3c0e3fff  lui         $t6, 0x3FFF
    ctx->pc = 0x1c5b68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16383 << 16));
label_1c5b6c:
    // 0x1c5b6c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c5b6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1c5b70:
    // 0x1c5b70: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1c5b70u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1c5b74:
    // 0x1c5b74: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c5b78:
    if (ctx->pc == 0x1C5B78u) {
        ctx->pc = 0x1C5B7Cu;
        goto label_1c5b7c;
    }
    ctx->pc = 0x1C5B74u;
    {
        const bool branch_taken_0x1c5b74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5b74) {
            ctx->pc = 0x1C5B8Cu;
            goto label_1c5b8c;
        }
    }
    ctx->pc = 0x1C5B7Cu;
label_1c5b7c:
    // 0x1c5b7c: 0x240e0070  addiu       $t6, $zero, 0x70
    ctx->pc = 0x1c5b7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_1c5b80:
    // 0x1c5b80: 0xafce0004  sw          $t6, 0x4($fp)
    ctx->pc = 0x1c5b80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 14));
label_1c5b84:
    // 0x1c5b84: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c5b88:
    if (ctx->pc == 0x1C5B88u) {
        ctx->pc = 0x1C5B8Cu;
        goto label_1c5b8c;
    }
    ctx->pc = 0x1C5B84u;
    {
        const bool branch_taken_0x1c5b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5b84) {
            ctx->pc = 0x1C5B94u;
            goto label_1c5b94;
        }
    }
    ctx->pc = 0x1C5B8Cu;
label_1c5b8c:
    // 0x1c5b8c: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1c5b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1c5b90:
    // 0x1c5b90: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1c5b90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1c5b94:
    // 0x1c5b94: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c5b94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c5b98:
    // 0x1c5b98: 0x25ef09e0  addiu       $t7, $t7, 0x9E0
    ctx->pc = 0x1c5b98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2528));
label_1c5b9c:
    // 0x1c5b9c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c5b9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c5ba0:
    // 0x1c5ba0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c5ba4:
    // 0x1c5ba4: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1c5ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1c5ba8:
    // 0x1c5ba8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c5ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c5bac:
    // 0x1c5bac: 0x1e0f809  jalr        $t7
label_1c5bb0:
    if (ctx->pc == 0x1C5BB0u) {
        ctx->pc = 0x1C5BB4u;
        goto label_1c5bb4;
    }
    ctx->pc = 0x1C5BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C5BB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5BACu, 0x1C5BB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C5BB4u;
label_1c5bb4:
    // 0x1c5bb4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c5bb4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5bb8:
    // 0x1c5bb8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c5bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c5bbc:
    // 0x1c5bbc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5bbcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c5bc0:
    // 0x1c5bc0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c5bc0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c5bc4:
    // 0x1c5bc4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c5bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c5bc8:
    // 0x1c5bc8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c5bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c5bcc:
    // 0x1c5bcc: 0x3e00008  jr          $ra
label_1c5bd0:
    if (ctx->pc == 0x1C5BD0u) {
        ctx->pc = 0x1C5BD4u;
        goto label_fallthrough_0x1c5bcc;
    }
    ctx->pc = 0x1C5BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c5bcc:
    ctx->pc = 0x1C5BD4u;
}
