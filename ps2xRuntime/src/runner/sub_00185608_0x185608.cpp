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

// Function: sub_00185608
// Address: 0x185608 - 0x185668
void sub_00185608_0x185608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185608_0x185608");
#endif

    switch (ctx->pc) {
        case 0x185638u: goto label_185638;
        default: break;
    }

    ctx->pc = 0x185608u;

    // 0x185608: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18560c: 0x2c8f0040  sltiu       $t7, $a0, 0x40
    ctx->pc = 0x18560cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x185610: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x185610u;
    {
        const bool branch_taken_0x185610 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185610u;
        // 0x185614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185610) {
            ctx->pc = 0x185630u;
            goto label_185630;
        }
    }
    ctx->pc = 0x185618u;
    // 0x185618: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x185618u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18561c: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x18561cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x185620: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x185620u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185624: 0x25cea490  addiu       $t6, $t6, -0x5B70
    ctx->pc = 0x185624u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943888));
    // 0x185628: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x185628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x18562c: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x18562cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_185630:
    // 0x185630: 0x3e00008  jr          $ra
    ctx->pc = 0x185630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185638u;
label_185638:
    // 0x185638: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x18563c: 0x2c8f0040  sltiu       $t7, $a0, 0x40
    ctx->pc = 0x18563cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x185640: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x185640u;
    {
        const bool branch_taken_0x185640 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185640u;
        // 0x185644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185640) {
            ctx->pc = 0x185660u;
            goto label_185660;
        }
    }
    ctx->pc = 0x185648u;
    // 0x185648: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x185648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18564c: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x18564cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x185650: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x185650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185654: 0x25cea490  addiu       $t6, $t6, -0x5B70
    ctx->pc = 0x185654u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943888));
    // 0x185658: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x185658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x18565c: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x18565cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_185660:
    // 0x185660: 0x3e00008  jr          $ra
    ctx->pc = 0x185660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185668u;
}
