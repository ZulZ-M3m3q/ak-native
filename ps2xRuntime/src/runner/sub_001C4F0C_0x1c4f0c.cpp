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

// Function: sub_001C4F0C
// Address: 0x1c4f0c - 0x1c4f9c
void sub_001C4F0C_0x1c4f0c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4F0C_0x1c4f0c");
#endif

    switch (ctx->pc) {
        case 0x1c4f0cu: goto label_1c4f0c;
        case 0x1c4f10u: goto label_1c4f10;
        case 0x1c4f14u: goto label_1c4f14;
        case 0x1c4f18u: goto label_1c4f18;
        case 0x1c4f1cu: goto label_1c4f1c;
        case 0x1c4f20u: goto label_1c4f20;
        case 0x1c4f24u: goto label_1c4f24;
        case 0x1c4f28u: goto label_1c4f28;
        case 0x1c4f2cu: goto label_1c4f2c;
        case 0x1c4f30u: goto label_1c4f30;
        case 0x1c4f34u: goto label_1c4f34;
        case 0x1c4f38u: goto label_1c4f38;
        case 0x1c4f3cu: goto label_1c4f3c;
        case 0x1c4f40u: goto label_1c4f40;
        case 0x1c4f44u: goto label_1c4f44;
        case 0x1c4f48u: goto label_1c4f48;
        case 0x1c4f4cu: goto label_1c4f4c;
        case 0x1c4f50u: goto label_1c4f50;
        case 0x1c4f54u: goto label_1c4f54;
        case 0x1c4f58u: goto label_1c4f58;
        case 0x1c4f5cu: goto label_1c4f5c;
        case 0x1c4f60u: goto label_1c4f60;
        case 0x1c4f64u: goto label_1c4f64;
        case 0x1c4f68u: goto label_1c4f68;
        case 0x1c4f6cu: goto label_1c4f6c;
        case 0x1c4f70u: goto label_1c4f70;
        case 0x1c4f74u: goto label_1c4f74;
        case 0x1c4f78u: goto label_1c4f78;
        case 0x1c4f7cu: goto label_1c4f7c;
        case 0x1c4f80u: goto label_1c4f80;
        case 0x1c4f84u: goto label_1c4f84;
        case 0x1c4f88u: goto label_1c4f88;
        case 0x1c4f8cu: goto label_1c4f8c;
        case 0x1c4f90u: goto label_1c4f90;
        case 0x1c4f94u: goto label_1c4f94;
        case 0x1c4f98u: goto label_1c4f98;
        default: break;
    }

    ctx->pc = 0x1c4f0cu;

label_1c4f0c:
    // 0x1c4f0c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1c4f10:
    // 0x1c4f10: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c4f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1c4f14:
    // 0x1c4f14: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c4f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1c4f18:
    // 0x1c4f18: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4f18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c4f1c:
    // 0x1c4f1c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c4f20:
    // 0x1c4f20: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c4f20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c4f24:
    // 0x1c4f24: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c4f24u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c4f28:
    // 0x1c4f28: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4f28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4f2c:
    // 0x1c4f2c: 0x3c0e3fff  lui         $t6, 0x3FFF
    ctx->pc = 0x1c4f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16383 << 16));
label_1c4f30:
    // 0x1c4f30: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c4f30u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_1c4f34:
    // 0x1c4f34: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x1c4f34u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_1c4f38:
    // 0x1c4f38: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1c4f3c:
    if (ctx->pc == 0x1C4F3Cu) {
        ctx->pc = 0x1C4F40u;
        goto label_1c4f40;
    }
    ctx->pc = 0x1C4F38u;
    {
        const bool branch_taken_0x1c4f38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4f38) {
            ctx->pc = 0x1C4F50u;
            goto label_1c4f50;
        }
    }
    ctx->pc = 0x1C4F40u;
label_1c4f40:
    // 0x1c4f40: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1c4f40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1c4f44:
    // 0x1c4f44: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x1c4f44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
label_1c4f48:
    // 0x1c4f48: 0x10000002  b           . + 4 + (0x2 << 2)
label_1c4f4c:
    if (ctx->pc == 0x1C4F4Cu) {
        ctx->pc = 0x1C4F50u;
        goto label_1c4f50;
    }
    ctx->pc = 0x1C4F48u;
    {
        const bool branch_taken_0x1c4f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4f48) {
            ctx->pc = 0x1C4F54u;
            goto label_1c4f54;
        }
    }
    ctx->pc = 0x1C4F50u;
label_1c4f50:
    // 0x1c4f50: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1c4f50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1c4f54:
    // 0x1c4f54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c4f54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c4f58:
    // 0x1c4f58: 0x25ef09e0  addiu       $t7, $t7, 0x9E0
    ctx->pc = 0x1c4f58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2528));
label_1c4f5c:
    // 0x1c4f5c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c4f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c4f60:
    // 0x1c4f60: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c4f60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c4f64:
    // 0x1c4f64: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1c4f64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1c4f68:
    // 0x1c4f68: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c4f68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4f6c:
    // 0x1c4f6c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c4f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c4f70:
    // 0x1c4f70: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c4f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c4f74:
    // 0x1c4f74: 0x1e0f809  jalr        $t7
label_1c4f78:
    if (ctx->pc == 0x1C4F78u) {
        ctx->pc = 0x1C4F7Cu;
        goto label_1c4f7c;
    }
    ctx->pc = 0x1C4F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C4F7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4F74u, 0x1C4F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C4F7Cu;
label_1c4f7c:
    // 0x1c4f7c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4f7cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4f80:
    // 0x1c4f80: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c4f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c4f84:
    // 0x1c4f84: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4f84u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c4f88:
    // 0x1c4f88: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c4f88u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c4f8c:
    // 0x1c4f8c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c4f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1c4f90:
    // 0x1c4f90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c4f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1c4f94:
    // 0x1c4f94: 0x3e00008  jr          $ra
label_1c4f98:
    if (ctx->pc == 0x1C4F98u) {
        ctx->pc = 0x1C4F9Cu;
        goto label_fallthrough_0x1c4f94;
    }
    ctx->pc = 0x1C4F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c4f94:
    ctx->pc = 0x1C4F9Cu;
}
