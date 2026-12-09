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

// Function: sub_0012F450
// Address: 0x12f450 - 0x12f480
void sub_0012F450_0x12f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F450_0x12f450");
#endif

    switch (ctx->pc) {
        case 0x12f450u: goto label_12f450;
        case 0x12f454u: goto label_12f454;
        case 0x12f458u: goto label_12f458;
        case 0x12f45cu: goto label_12f45c;
        case 0x12f460u: goto label_12f460;
        case 0x12f464u: goto label_12f464;
        case 0x12f468u: goto label_12f468;
        case 0x12f46cu: goto label_12f46c;
        case 0x12f470u: goto label_12f470;
        case 0x12f474u: goto label_12f474;
        case 0x12f478u: goto label_12f478;
        case 0x12f47cu: goto label_12f47c;
        default: break;
    }

    ctx->pc = 0x12f450u;

label_12f450:
    // 0x12f450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12f454:
    // 0x12f454: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x12f454u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_12f458:
    // 0x12f458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12f458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12f45c:
    // 0x12f45c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x12f45cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12f460:
    // 0x12f460: 0x25ce3190  addiu       $t6, $t6, 0x3190
    ctx->pc = 0x12f460u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12688));
label_12f464:
    // 0x12f464: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12f464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_12f468:
    // 0x12f468: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12f468u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_12f46c:
    // 0x12f46c: 0x1a0f809  jalr        $t5
label_12f470:
    if (ctx->pc == 0x12F470u) {
        ctx->pc = 0x12F474u;
        goto label_12f474;
    }
    ctx->pc = 0x12F46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x12F474u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F46Cu, 0x12F474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12F474u;
label_12f474:
    // 0x12f474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12f474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12f478:
    // 0x12f478: 0x3e00008  jr          $ra
label_12f47c:
    if (ctx->pc == 0x12F47Cu) {
        ctx->pc = 0x12F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F478u;
        // 0x12f47c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12F480u;
        goto label_fallthrough_0x12f478;
    }
    ctx->pc = 0x12F478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F478u;
        // 0x12f47c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12f478:
    ctx->pc = 0x12F480u;
}
