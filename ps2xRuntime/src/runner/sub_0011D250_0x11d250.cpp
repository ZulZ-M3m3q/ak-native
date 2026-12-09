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

// Function: sub_0011D250
// Address: 0x11d250 - 0x11d2c0
void sub_0011D250_0x11d250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D250_0x11d250");
#endif

    switch (ctx->pc) {
        case 0x11d288u: goto label_11d288;
        case 0x11d2b4u: goto label_11d2b4;
        default: break;
    }

    ctx->pc = 0x11d250u;

    // 0x11d250: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11d250u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11d254: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x11d254u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x11d258: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11d258u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11d25c: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x11d25cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11d260: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x11d260u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x11d264: 0x11c00013  beqz        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x11D264u;
    {
        const bool branch_taken_0x11d264 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D264u;
        // 0x11d268: 0x8ded0014  lw          $t5, 0x14($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d264) {
            ctx->pc = 0x11D2B4u;
            goto label_11d2b4;
        }
    }
    ctx->pc = 0x11D26Cu;
    // 0x11d26c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11d26cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11d270: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11d270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11d274: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11D274u;
    {
        const bool branch_taken_0x11d274 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11d274) {
            ctx->pc = 0x11D278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D274u;
            // 0x11d278: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D288u;
            goto label_11d288;
        }
    }
    ctx->pc = 0x11D27Cu;
    // 0x11d27c: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11d27cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11d280: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x11d280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x11d284: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11d284u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11d288:
    // 0x11d288: 0x51c00006  beql        $t6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11D288u;
    {
        const bool branch_taken_0x11d288 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11d288) {
            ctx->pc = 0x11D28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11D288u;
            // 0x11d28c: 0x8d8f000c  lw          $t7, 0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11D2A4u;
            goto label_11d2a4;
        }
    }
    ctx->pc = 0x11D290u;
    // 0x11d290: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x11d290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x11d294: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11d294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11d298: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11d298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11d29c: 0x25ec0004  addiu       $t4, $t7, 0x4
    ctx->pc = 0x11d29cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x11d2a0: 0x8d8f000c  lw          $t7, 0xC($t4)
    ctx->pc = 0x11d2a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
label_11d2a4:
    // 0x11d2a4: 0xac8f030c  sw          $t7, 0x30C($a0)
    ctx->pc = 0x11d2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 780), GPR_U32(ctx, 15));
    // 0x11d2a8: 0x8d8e0010  lw          $t6, 0x10($t4)
    ctx->pc = 0x11d2a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x11d2ac: 0x3e00008  jr          $ra
    ctx->pc = 0x11D2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2ACu;
        // 0x11d2b0: 0xac8e0848  sw          $t6, 0x848($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2120), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D2ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D2B4u;
label_11d2b4:
    // 0x11d2b4: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x11D2B4u;
    {
        const bool branch_taken_0x11d2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D2B4u;
        // 0x11d2b8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d2b4) {
            ctx->pc = 0x11D288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11d288;
        }
    }
    ctx->pc = 0x11D2BCu;
    // 0x11d2bc: 0x0  nop
    ctx->pc = 0x11d2bcu;
    // NOP
    ctx->pc = 0x11d2c0u;
}
