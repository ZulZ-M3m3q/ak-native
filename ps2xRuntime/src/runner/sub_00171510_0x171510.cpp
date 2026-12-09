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

// Function: sub_00171510
// Address: 0x171510 - 0x171558
void sub_00171510_0x171510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171510_0x171510");
#endif

    switch (ctx->pc) {
        case 0x171510u: goto label_171510;
        case 0x171514u: goto label_171514;
        case 0x171518u: goto label_171518;
        case 0x17151cu: goto label_17151c;
        case 0x171520u: goto label_171520;
        case 0x171524u: goto label_171524;
        case 0x171528u: goto label_171528;
        case 0x17152cu: goto label_17152c;
        case 0x171530u: goto label_171530;
        case 0x171534u: goto label_171534;
        case 0x171538u: goto label_171538;
        case 0x17153cu: goto label_17153c;
        case 0x171540u: goto label_171540;
        case 0x171544u: goto label_171544;
        case 0x171548u: goto label_171548;
        case 0x17154cu: goto label_17154c;
        case 0x171550u: goto label_171550;
        case 0x171554u: goto label_171554;
        default: break;
    }

    ctx->pc = 0x171510u;

label_171510:
    // 0x171510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171514:
    // 0x171514: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x171514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_171518:
    // 0x171518: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x171518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_17151c:
    // 0x17151c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17151cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_171520:
    // 0x171520: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171524:
    // 0x171524: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x171524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_171528:
    // 0x171528: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17152c:
    // 0x17152c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x17152cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_171530:
    // 0x171530: 0x8dc200e4  lw          $v0, 0xE4($t6)
    ctx->pc = 0x171530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 228)));
label_171534:
    // 0x171534: 0x40f809  jalr        $v0
label_171538:
    if (ctx->pc == 0x171538u) {
        ctx->pc = 0x171538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171534u;
        // 0x171538: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17153Cu;
        goto label_17153c;
    }
    ctx->pc = 0x171534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17153Cu);
        ctx->pc = 0x171538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171534u;
        // 0x171538: 0xaf2823  subu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171534u, 0x17153Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17153Cu;
label_17153c:
    // 0x17153c: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x17153cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_171540:
    // 0x171540: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x171540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_171544:
    // 0x171544: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x171544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_171548:
    // 0x171548: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x171548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_17154c:
    // 0x17154c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17154cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171550:
    // 0x171550: 0x3e00008  jr          $ra
label_171554:
    if (ctx->pc == 0x171554u) {
        ctx->pc = 0x171554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171550u;
        // 0x171554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171558u;
        goto label_fallthrough_0x171550;
    }
    ctx->pc = 0x171550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171550u;
        // 0x171554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171550:
    ctx->pc = 0x171558u;
}
