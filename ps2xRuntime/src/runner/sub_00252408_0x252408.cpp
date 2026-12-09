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

// Function: sub_00252408
// Address: 0x252408 - 0x252438
void sub_00252408_0x252408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252408_0x252408");
#endif

    switch (ctx->pc) {
        case 0x252408u: goto label_252408;
        case 0x25240cu: goto label_25240c;
        case 0x252410u: goto label_252410;
        case 0x252414u: goto label_252414;
        case 0x252418u: goto label_252418;
        case 0x25241cu: goto label_25241c;
        case 0x252420u: goto label_252420;
        case 0x252424u: goto label_252424;
        case 0x252428u: goto label_252428;
        case 0x25242cu: goto label_25242c;
        case 0x252430u: goto label_252430;
        case 0x252434u: goto label_252434;
        default: break;
    }

    ctx->pc = 0x252408u;

label_252408:
    // 0x252408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25240c:
    // 0x25240c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25240cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_252410:
    // 0x252410: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x252410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_252414:
    // 0x252414: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x252414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_252418:
    // 0x252418: 0x8dee0018  lw          $t6, 0x18($t7)
    ctx->pc = 0x252418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_25241c:
    // 0x25241c: 0x1c0f809  jalr        $t6
label_252420:
    if (ctx->pc == 0x252420u) {
        ctx->pc = 0x252420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25241Cu;
        // 0x252420: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252424u;
        goto label_252424;
    }
    ctx->pc = 0x25241Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x252424u);
        ctx->pc = 0x252420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25241Cu;
        // 0x252420: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25241Cu, 0x252424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252424u;
label_252424:
    // 0x252424: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x252424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_252428:
    // 0x252428: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x252428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_25242c:
    // 0x25242c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25242cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252430:
    // 0x252430: 0x3e00008  jr          $ra
label_252434:
    if (ctx->pc == 0x252434u) {
        ctx->pc = 0x252434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252430u;
        // 0x252434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252438u;
        goto label_fallthrough_0x252430;
    }
    ctx->pc = 0x252430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252430u;
        // 0x252434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x252430:
    ctx->pc = 0x252438u;
}
