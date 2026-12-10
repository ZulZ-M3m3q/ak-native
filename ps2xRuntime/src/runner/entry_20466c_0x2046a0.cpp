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

// Function: entry_20466c
// Address: 0x20466c - 0x2046a0
void entry_20466c_0x2046a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_20466c_0x2046a0");
#endif

    switch (ctx->pc) {
        case 0x204678u: goto label_204678;
        default: break;
    }

    ctx->pc = 0x20466cu;

    // 0x20466c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20466cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204670: 0x240e000a  addiu       $t6, $zero, 0xA
    ctx->pc = 0x204670u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x204674: 0x20e7818  mult        $t7, $s0, $t6
    ctx->pc = 0x204674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_204678:
    // 0x204678: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x204678u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x20467c: 0x82910000  lb          $s1, 0x0($s4)
    ctx->pc = 0x20467cu;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x204680: 0x25f0ffd0  addiu       $s0, $t7, -0x30
    ctx->pc = 0x204680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
    // 0x204684: 0x262fffd0  addiu       $t7, $s1, -0x30
    ctx->pc = 0x204684u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x204688: 0xafb000b4  sw          $s0, 0xB4($sp)
    ctx->pc = 0x204688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 16));
    // 0x20468c: 0x2def000a  sltiu       $t7, $t7, 0xA
    ctx->pc = 0x20468cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x204690: 0x11e0ffb1  beqz        $t7, . + 4 + (-0x4F << 2)
    ctx->pc = 0x204690u;
    {
        const bool branch_taken_0x204690 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204690u;
        // 0x204694: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204690) {
            ctx->pc = 0x204558u;
            return;
        }
    }
    ctx->pc = 0x204698u;
    // 0x204698: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x204698u;
    {
        const bool branch_taken_0x204698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204698u;
        // 0x20469c: 0x20e7818  mult        $t7, $s0, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x204698) {
            ctx->pc = 0x204678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204678;
        }
    }
    ctx->pc = 0x2046A0u;
}
