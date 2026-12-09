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

// Function: sub_0013F930
// Address: 0x13f930 - 0x13f960
void sub_0013F930_0x13f930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F930_0x13f930");
#endif

    ctx->pc = 0x13f930u;

    // 0x13f930: 0x8f8c8c08  lw          $t4, -0x73F8($gp)
    ctx->pc = 0x13f930u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f934: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x13f934u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13f938: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x13f938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x13f93c: 0x8c8d00ac  lw          $t5, 0xAC($a0)
    ctx->pc = 0x13f93cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x13f940: 0x5a00005  bltz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F940u;
    {
        const bool branch_taken_0x13f940 = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x13F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F940u;
        // 0x13f944: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f940) {
            ctx->pc = 0x13F958u;
            goto label_13f958;
        }
    }
    ctx->pc = 0x13F948u;
    // 0x13f948: 0x240e0060  addiu       $t6, $zero, 0x60
    ctx->pc = 0x13f948u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x13f94c: 0x8d8f00a8  lw          $t7, 0xA8($t4)
    ctx->pc = 0x13f94cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 168)));
    // 0x13f950: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x13f950u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x13f954: 0x1ee1021  addu        $v0, $t7, $t6
    ctx->pc = 0x13f954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_13f958:
    // 0x13f958: 0x3e00008  jr          $ra
    ctx->pc = 0x13F958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F960u;
}
