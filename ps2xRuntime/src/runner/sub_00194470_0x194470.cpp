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

// Function: sub_00194470
// Address: 0x194470 - 0x194498
void sub_00194470_0x194470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194470_0x194470");
#endif

    switch (ctx->pc) {
        case 0x194470u: goto label_194470;
        case 0x194474u: goto label_194474;
        case 0x194478u: goto label_194478;
        case 0x19447cu: goto label_19447c;
        case 0x194480u: goto label_194480;
        case 0x194484u: goto label_194484;
        case 0x194488u: goto label_194488;
        case 0x19448cu: goto label_19448c;
        case 0x194490u: goto label_194490;
        case 0x194494u: goto label_194494;
        default: break;
    }

    ctx->pc = 0x194470u;

label_194470:
    // 0x194470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_194474:
    // 0x194474: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x194474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_194478:
    // 0x194478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19447c:
    // 0x19447c: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x19447cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_194480:
    // 0x194480: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x194480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_194484:
    // 0x194484: 0x1e0f809  jalr        $t7
label_194488:
    if (ctx->pc == 0x194488u) {
        ctx->pc = 0x194488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194484u;
        // 0x194488: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19448Cu;
        goto label_19448c;
    }
    ctx->pc = 0x194484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19448Cu);
        ctx->pc = 0x194488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194484u;
        // 0x194488: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194484u, 0x19448Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19448Cu;
label_19448c:
    // 0x19448c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19448cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_194490:
    // 0x194490: 0x3e00008  jr          $ra
label_194494:
    if (ctx->pc == 0x194494u) {
        ctx->pc = 0x194494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194490u;
        // 0x194494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x194498u;
        goto label_fallthrough_0x194490;
    }
    ctx->pc = 0x194490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194490u;
        // 0x194494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x194490:
    ctx->pc = 0x194498u;
}
