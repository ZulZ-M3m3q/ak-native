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

// Function: sub_001BFC18
// Address: 0x1bfc18 - 0x1bfc60
void sub_001BFC18_0x1bfc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFC18_0x1bfc18");
#endif

    switch (ctx->pc) {
        case 0x1bfc34u: goto label_1bfc34;
        default: break;
    }

    ctx->pc = 0x1bfc18u;

    // 0x1bfc18: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x1bfc18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1bfc1c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bfc1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1bfc20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bfc20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfc24: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x1bfc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x1bfc28: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1bfc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1bfc2c: 0x11e4000a  beq         $t7, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BFC2Cu;
    {
        const bool branch_taken_0x1bfc2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x1BFC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC2Cu;
        // 0x1bfc30: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc2c) {
            ctx->pc = 0x1BFC58u;
            goto label_1bfc58;
        }
    }
    ctx->pc = 0x1BFC34u;
label_1bfc34:
    // 0x1bfc34: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1bfc34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfc38: 0x8dcd000c  lw          $t5, 0xC($t6)
    ctx->pc = 0x1bfc38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1bfc3c: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x1bfc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x1bfc40: 0x4d782b  sltu        $t7, $v0, $t5
    ctx->pc = 0x1bfc40u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1bfc44: 0x1af100b  movn        $v0, $t5, $t7
    ctx->pc = 0x1bfc44u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 13));
    // 0x1bfc48: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x1bfc48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1bfc4c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1bfc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1bfc50: 0x1584fff8  bne         $t4, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1BFC50u;
    {
        const bool branch_taken_0x1bfc50 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 4));
        ctx->pc = 0x1BFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC50u;
        // 0x1bfc54: 0xafac0000  sw          $t4, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc50) {
            ctx->pc = 0x1BFC34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfc34;
        }
    }
    ctx->pc = 0x1BFC58u;
label_1bfc58:
    // 0x1bfc58: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC58u;
        // 0x1bfc5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFC60u;
}
