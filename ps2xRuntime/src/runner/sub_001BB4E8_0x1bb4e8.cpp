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

// Function: sub_001BB4E8
// Address: 0x1bb4e8 - 0x1bb538
void sub_001BB4E8_0x1bb4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB4E8_0x1bb4e8");
#endif

    switch (ctx->pc) {
        case 0x1bb4e8u: goto label_1bb4e8;
        case 0x1bb4ecu: goto label_1bb4ec;
        case 0x1bb4f0u: goto label_1bb4f0;
        case 0x1bb4f4u: goto label_1bb4f4;
        case 0x1bb4f8u: goto label_1bb4f8;
        case 0x1bb4fcu: goto label_1bb4fc;
        case 0x1bb500u: goto label_1bb500;
        case 0x1bb504u: goto label_1bb504;
        case 0x1bb508u: goto label_1bb508;
        case 0x1bb50cu: goto label_1bb50c;
        case 0x1bb510u: goto label_1bb510;
        case 0x1bb514u: goto label_1bb514;
        case 0x1bb518u: goto label_1bb518;
        case 0x1bb51cu: goto label_1bb51c;
        case 0x1bb520u: goto label_1bb520;
        case 0x1bb524u: goto label_1bb524;
        case 0x1bb528u: goto label_1bb528;
        case 0x1bb52cu: goto label_1bb52c;
        case 0x1bb530u: goto label_1bb530;
        case 0x1bb534u: goto label_1bb534;
        default: break;
    }

    ctx->pc = 0x1bb4e8u;

label_1bb4e8:
    // 0x1bb4e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1bb4ec:
    // 0x1bb4ec: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1bb4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_1bb4f0:
    // 0x1bb4f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bb4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bb4f4:
    // 0x1bb4f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bb4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1bb4f8:
    // 0x1bb4f8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1bb4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
label_1bb4fc:
    // 0x1bb4fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bb4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bb500:
    // 0x1bb500: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
label_1bb504:
    if (ctx->pc == 0x1BB504u) {
        ctx->pc = 0x1BB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB500u;
        // 0x1bb504: 0xac86000c  sw          $a2, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BB508u;
        goto label_1bb508;
    }
    ctx->pc = 0x1BB500u;
    {
        const bool branch_taken_0x1bb500 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB500u;
        // 0x1bb504: 0xac86000c  sw          $a2, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb500) {
            ctx->pc = 0x1BB528u;
            goto label_1bb528;
        }
    }
    ctx->pc = 0x1BB508u;
label_1bb508:
    // 0x1bb508: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1bb508u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bb50c:
    // 0x1bb50c: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x1bb50cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_1bb510:
    // 0x1bb510: 0x1e0f809  jalr        $t7
label_1bb514:
    if (ctx->pc == 0x1BB514u) {
        ctx->pc = 0x1BB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB510u;
        // 0x1bb514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BB518u;
        goto label_1bb518;
    }
    ctx->pc = 0x1BB510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1BB518u);
        ctx->pc = 0x1BB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB510u;
        // 0x1bb514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB510u, 0x1BB518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BB518u;
label_1bb518:
    // 0x1bb518: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x1bb518u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1bb51c:
    // 0x1bb51c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1bb51cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1bb520:
    // 0x1bb520: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_1bb524:
    if (ctx->pc == 0x1BB524u) {
        ctx->pc = 0x1BB524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB520u;
        // 0x1bb524: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BB528u;
        goto label_1bb528;
    }
    ctx->pc = 0x1BB520u;
    {
        const bool branch_taken_0x1bb520 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB520u;
        // 0x1bb524: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb520) {
            ctx->pc = 0x1BB508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb508;
        }
    }
    ctx->pc = 0x1BB528u;
label_1bb528:
    // 0x1bb528: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bb528u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bb52c:
    // 0x1bb52c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bb52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bb530:
    // 0x1bb530: 0x3e00008  jr          $ra
label_1bb534:
    if (ctx->pc == 0x1BB534u) {
        ctx->pc = 0x1BB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB530u;
        // 0x1bb534: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BB538u;
        goto label_fallthrough_0x1bb530;
    }
    ctx->pc = 0x1BB530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB530u;
        // 0x1bb534: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1bb530:
    ctx->pc = 0x1BB538u;
}
