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

// Function: sub_00252468
// Address: 0x252468 - 0x252490
void sub_00252468_0x252468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252468_0x252468");
#endif

    switch (ctx->pc) {
        case 0x252468u: goto label_252468;
        case 0x25246cu: goto label_25246c;
        case 0x252470u: goto label_252470;
        case 0x252474u: goto label_252474;
        case 0x252478u: goto label_252478;
        case 0x25247cu: goto label_25247c;
        case 0x252480u: goto label_252480;
        case 0x252484u: goto label_252484;
        case 0x252488u: goto label_252488;
        case 0x25248cu: goto label_25248c;
        default: break;
    }

    ctx->pc = 0x252468u;

label_252468:
    // 0x252468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25246c:
    // 0x25246c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25246cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_252470:
    // 0x252470: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_252474:
    // 0x252474: 0x8dc20020  lw          $v0, 0x20($t6)
    ctx->pc = 0x252474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_252478:
    // 0x252478: 0x40f809  jalr        $v0
label_25247c:
    if (ctx->pc == 0x25247Cu) {
        ctx->pc = 0x252480u;
        goto label_252480;
    }
    ctx->pc = 0x252478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252480u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252478u, 0x252480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252480u;
label_252480:
    // 0x252480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252484:
    // 0x252484: 0x3e00008  jr          $ra
label_252488:
    if (ctx->pc == 0x252488u) {
        ctx->pc = 0x252488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252484u;
        // 0x252488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25248Cu;
        goto label_25248c;
    }
    ctx->pc = 0x252484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252484u;
        // 0x252488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25248Cu;
label_25248c:
    // 0x25248c: 0x0  nop
    ctx->pc = 0x25248cu;
    // NOP
    ctx->pc = 0x252490u;
}
