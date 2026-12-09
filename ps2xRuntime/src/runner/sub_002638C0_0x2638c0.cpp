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

// Function: sub_002638C0
// Address: 0x2638c0 - 0x263900
void sub_002638C0_0x2638c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002638C0_0x2638c0");
#endif

    switch (ctx->pc) {
        case 0x2638c0u: goto label_2638c0;
        case 0x2638c4u: goto label_2638c4;
        case 0x2638c8u: goto label_2638c8;
        case 0x2638ccu: goto label_2638cc;
        case 0x2638d0u: goto label_2638d0;
        case 0x2638d4u: goto label_2638d4;
        case 0x2638d8u: goto label_2638d8;
        case 0x2638dcu: goto label_2638dc;
        case 0x2638e0u: goto label_2638e0;
        case 0x2638e4u: goto label_2638e4;
        case 0x2638e8u: goto label_2638e8;
        case 0x2638ecu: goto label_2638ec;
        case 0x2638f0u: goto label_2638f0;
        case 0x2638f4u: goto label_2638f4;
        case 0x2638f8u: goto label_2638f8;
        case 0x2638fcu: goto label_2638fc;
        default: break;
    }

    ctx->pc = 0x2638c0u;

label_2638c0:
    // 0x2638c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2638c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2638c4:
    // 0x2638c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2638c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2638c8:
    // 0x2638c8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2638c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2638cc:
    // 0x2638cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2638ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2638d0:
    // 0x2638d0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2638d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2638d4:
    // 0x2638d4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2638d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2638d8:
    // 0x2638d8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x2638d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2638dc:
    // 0x2638dc: 0xa0f809  jalr        $a1
label_2638e0:
    if (ctx->pc == 0x2638E0u) {
        ctx->pc = 0x2638E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638DCu;
        // 0x2638e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2638E4u;
        goto label_2638e4;
    }
    ctx->pc = 0x2638DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2638E4u);
        ctx->pc = 0x2638E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638DCu;
        // 0x2638e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2638DCu, 0x2638E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2638E4u;
label_2638e4:
    // 0x2638e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2638e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2638e8:
    // 0x2638e8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2638e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2638ec:
    // 0x2638ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2638ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2638f0:
    // 0x2638f0: 0x3e00008  jr          $ra
label_2638f4:
    if (ctx->pc == 0x2638F4u) {
        ctx->pc = 0x2638F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638F0u;
        // 0x2638f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2638F8u;
        goto label_2638f8;
    }
    ctx->pc = 0x2638F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2638F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638F0u;
        // 0x2638f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2638F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2638F8u;
label_2638f8:
    // 0x2638f8: 0x3e00008  jr          $ra
label_2638fc:
    if (ctx->pc == 0x2638FCu) {
        ctx->pc = 0x2638FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638F8u;
        // 0x2638fc: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263900u;
        goto label_fallthrough_0x2638f8;
    }
    ctx->pc = 0x2638F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2638FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638F8u;
        // 0x2638fc: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2638F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2638f8:
    ctx->pc = 0x263900u;
}
