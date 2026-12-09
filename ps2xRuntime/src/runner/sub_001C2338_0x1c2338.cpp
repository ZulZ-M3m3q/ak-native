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

// Function: sub_001C2338
// Address: 0x1c2338 - 0x1c2398
void sub_001C2338_0x1c2338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2338_0x1c2338");
#endif

    switch (ctx->pc) {
        case 0x1c235cu: goto label_1c235c;
        case 0x1c236cu: goto label_1c236c;
        case 0x1c237cu: goto label_1c237c;
        case 0x1c2384u: goto label_1c2384;
        default: break;
    }

    ctx->pc = 0x1c2338u;

    // 0x1c2338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c2338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c233c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1c233cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2340: 0x340e889e  ori         $t6, $zero, 0x889E
    ctx->pc = 0x1c2340u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34974);
    // 0x1c2344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c2344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c2348: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x1c2348u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1c234c: 0x15c0000b  bnez        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x1C234Cu;
    {
        const bool branch_taken_0x1c234c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C234Cu;
        // 0x1c2350: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c234c) {
            ctx->pc = 0x1C237Cu;
            goto label_1c237c;
        }
    }
    ctx->pc = 0x1C2354u;
    // 0x1c2354: 0xc0708ec  jal         func_1C23B0
    ctx->pc = 0x1C2354u;
    SET_GPR_U32(ctx, 31, 0x1C235Cu);
    ctx->pc = 0x1C23B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C23B0u, 0x1C2354u, 0x1C235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C235Cu;
label_1c235c:
    // 0x1c235c: 0x240e001e  addiu       $t6, $zero, 0x1E
    ctx->pc = 0x1c235cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c2360: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1c2360u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1c2364: 0x4e1018  mult        $v0, $v0, $t6
    ctx->pc = 0x1c2364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c2368: 0x25ef7100  addiu       $t7, $t7, 0x7100
    ctx->pc = 0x1c2368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 28928));
label_1c236c:
    // 0x1c236c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c236cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2370: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1c2370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1c2374: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2374u;
        // 0x1c2378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C237Cu;
label_1c237c:
    // 0x1c237c: 0xc070938  jal         func_1C24E0
    ctx->pc = 0x1C237Cu;
    SET_GPR_U32(ctx, 31, 0x1C2384u);
    ctx->pc = 0x1C24E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C24E0u, 0x1C237Cu, 0x1C2384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2384u;
label_1c2384:
    // 0x1c2384: 0x240e001e  addiu       $t6, $zero, 0x1E
    ctx->pc = 0x1c2384u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c2388: 0x3c0f0033  lui         $t7, 0x33
    ctx->pc = 0x1c2388u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)51 << 16));
    // 0x1c238c: 0x4e1018  mult        $v0, $v0, $t6
    ctx->pc = 0x1c238cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c2390: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1C2390u;
    {
        const bool branch_taken_0x1c2390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2390u;
        // 0x1c2394: 0x25efae68  addiu       $t7, $t7, -0x5198 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2390) {
            ctx->pc = 0x1C236Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c236c;
        }
    }
    ctx->pc = 0x1C2398u;
}
