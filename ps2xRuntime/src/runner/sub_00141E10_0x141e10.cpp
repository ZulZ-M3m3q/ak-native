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

// Function: sub_00141E10
// Address: 0x141e10 - 0x141e88
void sub_00141E10_0x141e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141E10_0x141e10");
#endif

    ctx->pc = 0x141e10u;

    // 0x141e10: 0x8f8d8c88  lw          $t5, -0x7378($gp)
    ctx->pc = 0x141e10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141e14: 0x11a0001a  beqz        $t5, . + 4 + (0x1A << 2)
    ctx->pc = 0x141E14u;
    {
        const bool branch_taken_0x141e14 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x141E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141E14u;
        // 0x141e18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141e14) {
            ctx->pc = 0x141E80u;
            goto label_141e80;
        }
    }
    ctx->pc = 0x141E1Cu;
    // 0x141e1c: 0x8daf004c  lw          $t7, 0x4C($t5)
    ctx->pc = 0x141e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 76)));
    // 0x141e20: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x141e20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x141e24: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x141E24u;
    {
        const bool branch_taken_0x141e24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x141e24) {
            ctx->pc = 0x141E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141E24u;
            // 0x141e28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x141E2Cu;
            goto label_141e2c;
        }
    }
    ctx->pc = 0x141E2Cu;
label_141e2c:
    // 0x141e2c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x141e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x141e30: 0x8dad0048  lw          $t5, 0x48($t5)
    ctx->pc = 0x141e30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 72)));
    // 0x141e34: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x141e34u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x141e38: 0x240f0234  addiu       $t7, $zero, 0x234
    ctx->pc = 0x141e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141e3c: 0x6010  mfhi        $t4
    ctx->pc = 0x141e3cu;
    SET_GPR_U64(ctx, 12, ctx->hi);
    // 0x141e40: 0x18f6018  mult        $t4, $t4, $t7
    ctx->pc = 0x141e40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x141e44: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x141e44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x141e48: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x141e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x141e4c: 0xf7083  sra         $t6, $t7, 2
    ctx->pc = 0x141e4cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 2));
    // 0x141e50: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x141e50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x141e54: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x141e54u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x141e58: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x141e58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x141e5c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x141E5Cu;
    {
        const bool branch_taken_0x141e5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141E5Cu;
        // 0x141e60: 0x31ce00ff  andi        $t6, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x141e5c) {
            ctx->pc = 0x141E7Cu;
            goto label_141e7c;
        }
    }
    ctx->pc = 0x141E64u;
    // 0x141e64: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x141e64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x141e68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x141e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141e6c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x141E6Cu;
    {
        const bool branch_taken_0x141e6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x141e6c) {
            ctx->pc = 0x141E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141E6Cu;
            // 0x141e70: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x141E74u;
            goto label_141e74;
        }
    }
    ctx->pc = 0x141E74u;
label_141e74:
    // 0x141e74: 0x15c00002  bnez        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x141E74u;
    {
        const bool branch_taken_0x141e74 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x141e74) {
            ctx->pc = 0x141E80u;
            goto label_141e80;
        }
    }
    ctx->pc = 0x141E7Cu;
label_141e7c:
    // 0x141e7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x141e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_141e80:
    // 0x141e80: 0x3e00008  jr          $ra
    ctx->pc = 0x141E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141E88u;
}
