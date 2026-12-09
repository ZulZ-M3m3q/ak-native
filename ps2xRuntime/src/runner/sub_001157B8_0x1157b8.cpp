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

// Function: sub_001157B8
// Address: 0x1157b8 - 0x1157e8
void sub_001157B8_0x1157b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001157B8_0x1157b8");
#endif

    ctx->pc = 0x1157b8u;

    // 0x1157b8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1157b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1157bc: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1157bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1157c0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1157c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1157c4: 0x90af0368  lbu         $t7, 0x368($a1)
    ctx->pc = 0x1157c4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 872)));
    // 0x1157c8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1157C8u;
    {
        const bool branch_taken_0x1157c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1157CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157C8u;
        // 0x1157cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157c8) {
            ctx->pc = 0x1157DCu;
            goto label_1157dc;
        }
    }
    ctx->pc = 0x1157D0u;
    // 0x1157d0: 0x8caf0348  lw          $t7, 0x348($a1)
    ctx->pc = 0x1157d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 840)));
    // 0x1157d4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1157d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1157d8: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x1157d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1157dc:
    // 0x1157dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1157DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1157DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1157E4u;
    // 0x1157e4: 0x0  nop
    ctx->pc = 0x1157e4u;
    // NOP
    ctx->pc = 0x1157e8u;
}
