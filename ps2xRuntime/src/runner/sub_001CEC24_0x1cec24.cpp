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

// Function: sub_001CEC24
// Address: 0x1cec24 - 0x1cec90
void sub_001CEC24_0x1cec24(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEC24_0x1cec24");
#endif

    switch (ctx->pc) {
        case 0x1cec4cu: goto label_1cec4c;
        case 0x1cec70u: goto label_1cec70;
        default: break;
    }

    ctx->pc = 0x1cec24u;

    // 0x1cec24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cec24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cec28: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cec28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cec2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1cec2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1cec30: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cec30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec34: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cec34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cec38: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1cec38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1cec3c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1cec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cec40: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cec40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1cec44: 0xc073dc3  jal         func_1CF70C
    ctx->pc = 0x1CEC44u;
    SET_GPR_U32(ctx, 31, 0x1CEC4Cu);
    ctx->pc = 0x1CF70Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF70Cu, 0x1CEC44u, 0x1CEC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC4Cu;
label_1cec4c:
    // 0x1cec4c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cec4cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec50: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cec50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1cec54: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cec54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cec58: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEC58u;
    {
        const bool branch_taken_0x1cec58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cec58) {
            ctx->pc = 0x1CEC70u;
            goto label_1cec70;
        }
    }
    ctx->pc = 0x1CEC60u;
    // 0x1cec60: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cec60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1cec64: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cec64u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1cec68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CEC68u;
    {
        const bool branch_taken_0x1cec68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cec68) {
            ctx->pc = 0x1CEC74u;
            goto label_1cec74;
        }
    }
    ctx->pc = 0x1CEC70u;
label_1cec70:
    // 0x1cec70: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1cec70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1cec74:
    // 0x1cec74: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1cec74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1cec78: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cec78u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec7c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cec7cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cec80: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1cec80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cec84: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cec84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cec88: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEC90u;
}
