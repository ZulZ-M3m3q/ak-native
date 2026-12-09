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

// Function: sub_001C4DFC
// Address: 0x1c4dfc - 0x1c4e7c
void sub_001C4DFC_0x1c4dfc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4DFC_0x1c4dfc");
#endif

    switch (ctx->pc) {
        case 0x1c4dfcu: goto label_1c4dfc;
        case 0x1c4e00u: goto label_1c4e00;
        case 0x1c4e04u: goto label_1c4e04;
        case 0x1c4e08u: goto label_1c4e08;
        case 0x1c4e0cu: goto label_1c4e0c;
        case 0x1c4e10u: goto label_1c4e10;
        case 0x1c4e14u: goto label_1c4e14;
        case 0x1c4e18u: goto label_1c4e18;
        case 0x1c4e1cu: goto label_1c4e1c;
        case 0x1c4e20u: goto label_1c4e20;
        case 0x1c4e24u: goto label_1c4e24;
        case 0x1c4e28u: goto label_1c4e28;
        case 0x1c4e2cu: goto label_1c4e2c;
        case 0x1c4e30u: goto label_1c4e30;
        case 0x1c4e34u: goto label_1c4e34;
        case 0x1c4e38u: goto label_1c4e38;
        case 0x1c4e3cu: goto label_1c4e3c;
        case 0x1c4e40u: goto label_1c4e40;
        case 0x1c4e44u: goto label_1c4e44;
        case 0x1c4e48u: goto label_1c4e48;
        case 0x1c4e4cu: goto label_1c4e4c;
        case 0x1c4e50u: goto label_1c4e50;
        case 0x1c4e54u: goto label_1c4e54;
        case 0x1c4e58u: goto label_1c4e58;
        case 0x1c4e5cu: goto label_1c4e5c;
        case 0x1c4e60u: goto label_1c4e60;
        case 0x1c4e64u: goto label_1c4e64;
        case 0x1c4e68u: goto label_1c4e68;
        case 0x1c4e6cu: goto label_1c4e6c;
        case 0x1c4e70u: goto label_1c4e70;
        case 0x1c4e74u: goto label_1c4e74;
        case 0x1c4e78u: goto label_1c4e78;
        default: break;
    }

    ctx->pc = 0x1c4dfcu;

label_1c4dfc:
    // 0x1c4dfc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4dfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c4e00:
    // 0x1c4e00: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c4e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c4e04:
    // 0x1c4e04: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c4e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c4e08:
    // 0x1c4e08: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4e08u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c4e0c:
    // 0x1c4e0c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c4e10:
    // 0x1c4e10: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4e10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4e14:
    // 0x1c4e14: 0x3c0e3fff  lui         $t6, 0x3FFF
    ctx->pc = 0x1c4e14u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16383 << 16));
label_1c4e18:
    // 0x1c4e18: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c4e18u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1c4e1c:
    // 0x1c4e1c: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1c4e1cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1c4e20:
    // 0x1c4e20: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c4e24:
    if (ctx->pc == 0x1C4E24u) {
        ctx->pc = 0x1C4E28u;
        goto label_1c4e28;
    }
    ctx->pc = 0x1C4E20u;
    {
        const bool branch_taken_0x1c4e20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4e20) {
            ctx->pc = 0x1C4E38u;
            goto label_1c4e38;
        }
    }
    ctx->pc = 0x1C4E28u;
label_1c4e28:
    // 0x1c4e28: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1c4e28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1c4e2c:
    // 0x1c4e2c: 0xafce0004  sw          $t6, 0x4($fp)
    ctx->pc = 0x1c4e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 14));
label_1c4e30:
    // 0x1c4e30: 0x10000002  b           . + 4 + (0x2 << 2)
label_1c4e34:
    if (ctx->pc == 0x1C4E34u) {
        ctx->pc = 0x1C4E38u;
        goto label_1c4e38;
    }
    ctx->pc = 0x1C4E30u;
    {
        const bool branch_taken_0x1c4e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4e30) {
            ctx->pc = 0x1C4E3Cu;
            goto label_1c4e3c;
        }
    }
    ctx->pc = 0x1C4E38u;
label_1c4e38:
    // 0x1c4e38: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x1c4e38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
label_1c4e3c:
    // 0x1c4e3c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c4e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c4e40:
    // 0x1c4e40: 0x25ef09e0  addiu       $t7, $t7, 0x9E0
    ctx->pc = 0x1c4e40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2528));
label_1c4e44:
    // 0x1c4e44: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c4e44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c4e48:
    // 0x1c4e48: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c4e48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c4e4c:
    // 0x1c4e4c: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c4e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c4e50:
    // 0x1c4e50: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c4e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4e54:
    // 0x1c4e54: 0x1e0f809  jalr        $t7
label_1c4e58:
    if (ctx->pc == 0x1C4E58u) {
        ctx->pc = 0x1C4E5Cu;
        goto label_1c4e5c;
    }
    ctx->pc = 0x1C4E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C4E5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4E54u, 0x1C4E5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C4E5Cu;
label_1c4e5c:
    // 0x1c4e5c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4e5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4e60:
    // 0x1c4e60: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c4e60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c4e64:
    // 0x1c4e64: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4e64u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c4e68:
    // 0x1c4e68: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c4e68u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c4e6c:
    // 0x1c4e6c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c4e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c4e70:
    // 0x1c4e70: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c4e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c4e74:
    // 0x1c4e74: 0x3e00008  jr          $ra
label_1c4e78:
    if (ctx->pc == 0x1C4E78u) {
        ctx->pc = 0x1C4E7Cu;
        goto label_fallthrough_0x1c4e74;
    }
    ctx->pc = 0x1C4E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c4e74:
    ctx->pc = 0x1C4E7Cu;
}
