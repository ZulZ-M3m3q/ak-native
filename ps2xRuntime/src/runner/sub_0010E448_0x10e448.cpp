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

// Function: sub_0010E448
// Address: 0x10e448 - 0x10e480
void sub_0010E448_0x10e448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E448_0x10e448");
#endif

    switch (ctx->pc) {
        case 0x10e448u: goto label_10e448;
        case 0x10e44cu: goto label_10e44c;
        case 0x10e450u: goto label_10e450;
        case 0x10e454u: goto label_10e454;
        case 0x10e458u: goto label_10e458;
        case 0x10e45cu: goto label_10e45c;
        case 0x10e460u: goto label_10e460;
        case 0x10e464u: goto label_10e464;
        case 0x10e468u: goto label_10e468;
        case 0x10e46cu: goto label_10e46c;
        case 0x10e470u: goto label_10e470;
        case 0x10e474u: goto label_10e474;
        case 0x10e478u: goto label_10e478;
        case 0x10e47cu: goto label_10e47c;
        default: break;
    }

    ctx->pc = 0x10e448u;

label_10e448:
    // 0x10e448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10e448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_10e44c:
    // 0x10e44c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x10e44cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_10e450:
    // 0x10e450: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10e450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_10e454:
    // 0x10e454: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10e454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_10e458:
    // 0x10e458: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10e458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_10e45c:
    // 0x10e45c: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x10e45cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_10e460:
    // 0x10e460: 0x1e0f809  jalr        $t7
label_10e464:
    if (ctx->pc == 0x10E464u) {
        ctx->pc = 0x10E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E460u;
        // 0x10e464: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10E468u;
        goto label_10e468;
    }
    ctx->pc = 0x10E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x10E468u);
        ctx->pc = 0x10E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E460u;
        // 0x10e464: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E460u, 0x10E468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10E468u;
label_10e468:
    // 0x10e468: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x10e468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_10e46c:
    // 0x10e46c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10e46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_10e470:
    // 0x10e470: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10e470u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10e474:
    // 0x10e474: 0x3e00008  jr          $ra
label_10e478:
    if (ctx->pc == 0x10E478u) {
        ctx->pc = 0x10E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E474u;
        // 0x10e478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10E47Cu;
        goto label_10e47c;
    }
    ctx->pc = 0x10E474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E474u;
        // 0x10e478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E47Cu;
label_10e47c:
    // 0x10e47c: 0x0  nop
    ctx->pc = 0x10e47cu;
    // NOP
    ctx->pc = 0x10e480u;
}
