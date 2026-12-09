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

// Function: sub_0010C540
// Address: 0x10c540 - 0x10c570
void sub_0010C540_0x10c540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C540_0x10c540");
#endif

    switch (ctx->pc) {
        case 0x10c540u: goto label_10c540;
        case 0x10c544u: goto label_10c544;
        case 0x10c548u: goto label_10c548;
        case 0x10c54cu: goto label_10c54c;
        case 0x10c550u: goto label_10c550;
        case 0x10c554u: goto label_10c554;
        case 0x10c558u: goto label_10c558;
        case 0x10c55cu: goto label_10c55c;
        case 0x10c560u: goto label_10c560;
        case 0x10c564u: goto label_10c564;
        case 0x10c568u: goto label_10c568;
        case 0x10c56cu: goto label_10c56c;
        default: break;
    }

    ctx->pc = 0x10c540u;

label_10c540:
    // 0x10c540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10c540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_10c544:
    // 0x10c544: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x10c544u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_10c548:
    // 0x10c548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10c548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_10c54c:
    // 0x10c54c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x10c54cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_10c550:
    // 0x10c550: 0x25ce1f80  addiu       $t6, $t6, 0x1F80
    ctx->pc = 0x10c550u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8064));
label_10c554:
    // 0x10c554: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10c554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_10c558:
    // 0x10c558: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10c558u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_10c55c:
    // 0x10c55c: 0x1a0f809  jalr        $t5
label_10c560:
    if (ctx->pc == 0x10C560u) {
        ctx->pc = 0x10C564u;
        goto label_10c564;
    }
    ctx->pc = 0x10C55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x10C564u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C55Cu, 0x10C564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10C564u;
label_10c564:
    // 0x10c564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10c564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10c568:
    // 0x10c568: 0x3e00008  jr          $ra
label_10c56c:
    if (ctx->pc == 0x10C56Cu) {
        ctx->pc = 0x10C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C568u;
        // 0x10c56c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10C570u;
        goto label_fallthrough_0x10c568;
    }
    ctx->pc = 0x10C568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C568u;
        // 0x10c56c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x10c568:
    ctx->pc = 0x10C570u;
}
