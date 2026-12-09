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

// Function: sub_002278D0
// Address: 0x2278d0 - 0x227908
void sub_002278D0_0x2278d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002278D0_0x2278d0");
#endif

    switch (ctx->pc) {
        case 0x2278d0u: goto label_2278d0;
        case 0x2278d4u: goto label_2278d4;
        case 0x2278d8u: goto label_2278d8;
        case 0x2278dcu: goto label_2278dc;
        case 0x2278e0u: goto label_2278e0;
        case 0x2278e4u: goto label_2278e4;
        case 0x2278e8u: goto label_2278e8;
        case 0x2278ecu: goto label_2278ec;
        case 0x2278f0u: goto label_2278f0;
        case 0x2278f4u: goto label_2278f4;
        case 0x2278f8u: goto label_2278f8;
        case 0x2278fcu: goto label_2278fc;
        case 0x227900u: goto label_227900;
        case 0x227904u: goto label_227904;
        default: break;
    }

    ctx->pc = 0x2278d0u;

label_2278d0:
    // 0x2278d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2278d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2278d4:
    // 0x2278d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2278d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2278d8:
    // 0x2278d8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x2278d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2278dc:
    // 0x2278dc: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2278dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_2278e0:
    // 0x2278e0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_2278e4:
    if (ctx->pc == 0x2278E4u) {
        ctx->pc = 0x2278E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2278E0u;
        // 0x2278e4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2278E8u;
        goto label_2278e8;
    }
    ctx->pc = 0x2278E0u;
    {
        const bool branch_taken_0x2278e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2278E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2278E0u;
        // 0x2278e4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2278e0) {
            ctx->pc = 0x2278F8u;
            goto label_2278f8;
        }
    }
    ctx->pc = 0x2278E8u;
label_2278e8:
    // 0x2278e8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2278e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2278ec:
    // 0x2278ec: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2278ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2278f0:
    // 0x2278f0: 0x1c0f809  jalr        $t6
label_2278f4:
    if (ctx->pc == 0x2278F4u) {
        ctx->pc = 0x2278F8u;
        goto label_2278f8;
    }
    ctx->pc = 0x2278F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2278F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2278F0u, 0x2278F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2278F8u;
label_2278f8:
    // 0x2278f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2278f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2278fc:
    // 0x2278fc: 0x3e00008  jr          $ra
label_227900:
    if (ctx->pc == 0x227900u) {
        ctx->pc = 0x227900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2278FCu;
        // 0x227900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227904u;
        goto label_227904;
    }
    ctx->pc = 0x2278FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2278FCu;
        // 0x227900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2278FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227904u;
label_227904:
    // 0x227904: 0x0  nop
    ctx->pc = 0x227904u;
    // NOP
    ctx->pc = 0x227908u;
}
