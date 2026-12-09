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

// Function: sub_001BA600
// Address: 0x1ba600 - 0x1ba650
void sub_001BA600_0x1ba600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA600_0x1ba600");
#endif

    switch (ctx->pc) {
        case 0x1ba614u: goto label_1ba614;
        case 0x1ba628u: goto label_1ba628;
        case 0x1ba63cu: goto label_1ba63c;
        default: break;
    }

    ctx->pc = 0x1ba600u;

    // 0x1ba600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ba600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ba604: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ba608: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ba608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ba60c: 0xc06e994  jal         func_1BA650
    ctx->pc = 0x1BA60Cu;
    SET_GPR_U32(ctx, 31, 0x1BA614u);
    ctx->pc = 0x1BA610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA60Cu;
    // 0x1ba610: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA650u, 0x1BA60Cu, 0x1BA614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA614u;
label_1ba614:
    // 0x1ba614: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BA614u;
    {
        const bool branch_taken_0x1ba614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA614u;
        // 0x1ba618: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba614) {
            ctx->pc = 0x1BA63Cu;
            goto label_1ba63c;
        }
    }
    ctx->pc = 0x1BA61Cu;
    // 0x1ba61c: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1ba61cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1ba620: 0xc06e952  jal         func_1BA548
    ctx->pc = 0x1BA620u;
    SET_GPR_U32(ctx, 31, 0x1BA628u);
    ctx->pc = 0x1BA624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA620u;
    // 0x1ba624: 0x24a5a680  addiu       $a1, $a1, -0x5980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA548u, 0x1BA620u, 0x1BA628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA628u;
label_1ba628:
    // 0x1ba628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ba628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba62c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ba62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ba630: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba630u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba634: 0x806e9f8  j           func_1BA7E0
    ctx->pc = 0x1BA634u;
    ctx->pc = 0x1BA638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA634u;
    // 0x1ba638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA7E0u;
    sub_001BA7E0_0x1ba7e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1BA63Cu;
label_1ba63c:
    // 0x1ba63c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba63cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba640: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ba640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ba644: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA644u;
        // 0x1ba648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA64Cu;
    // 0x1ba64c: 0x0  nop
    ctx->pc = 0x1ba64cu;
    // NOP
    ctx->pc = 0x1ba650u;
}
