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

// Function: sub_001242E8
// Address: 0x1242e8 - 0x124348
void sub_001242E8_0x1242e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001242E8_0x1242e8");
#endif

    switch (ctx->pc) {
        case 0x124308u: goto label_124308;
        default: break;
    }

    ctx->pc = 0x1242e8u;

    // 0x1242e8: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x1242e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x1242ec: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1242ECu;
    {
        const bool branch_taken_0x1242ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242ECu;
        // 0x1242f0: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242ec) {
            ctx->pc = 0x1242FCu;
            goto label_1242fc;
        }
    }
    ctx->pc = 0x1242F4u;
    // 0x1242f4: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x1242f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1242f8: 0x8dee0190  lw          $t6, 0x190($t7)
    ctx->pc = 0x1242f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 400)));
label_1242fc:
    // 0x1242fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1242FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242FCu;
        // 0x124300: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1242FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124304u;
    // 0x124304: 0x0  nop
    ctx->pc = 0x124304u;
    // NOP
label_124308:
    // 0x124308: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x124308u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12430c: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x12430cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x124310: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x124310u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x124314: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x124314u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124318: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x124318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12431c: 0x8f8e86b8  lw          $t6, -0x7948($gp)
    ctx->pc = 0x12431cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x124320: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x124320u;
    {
        const bool branch_taken_0x124320 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x124324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124320u;
        // 0x124324: 0x25e70020  addiu       $a3, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124320) {
            ctx->pc = 0x124340u;
            goto label_124340;
        }
    }
    ctx->pc = 0x124328u;
    // 0x124328: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x124328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12432c: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x12432cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124330: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x124330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x124334: 0x8dee0338  lw          $t6, 0x338($t7)
    ctx->pc = 0x124334u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 824)));
    // 0x124338: 0x31ce0100  andi        $t6, $t6, 0x100
    ctx->pc = 0x124338u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)256);
    // 0x12433c: 0xe602b  sltu        $t4, $zero, $t6
    ctx->pc = 0x12433cu;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_124340:
    // 0x124340: 0x3e00008  jr          $ra
    ctx->pc = 0x124340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124340u;
        // 0x124344: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124348u;
}
