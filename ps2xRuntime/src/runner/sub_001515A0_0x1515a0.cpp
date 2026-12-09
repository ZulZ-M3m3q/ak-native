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

// Function: sub_001515A0
// Address: 0x1515a0 - 0x1515d8
void sub_001515A0_0x1515a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001515A0_0x1515a0");
#endif

    switch (ctx->pc) {
        case 0x1515a0u: goto label_1515a0;
        case 0x1515a4u: goto label_1515a4;
        case 0x1515a8u: goto label_1515a8;
        case 0x1515acu: goto label_1515ac;
        case 0x1515b0u: goto label_1515b0;
        case 0x1515b4u: goto label_1515b4;
        case 0x1515b8u: goto label_1515b8;
        case 0x1515bcu: goto label_1515bc;
        case 0x1515c0u: goto label_1515c0;
        case 0x1515c4u: goto label_1515c4;
        case 0x1515c8u: goto label_1515c8;
        case 0x1515ccu: goto label_1515cc;
        case 0x1515d0u: goto label_1515d0;
        case 0x1515d4u: goto label_1515d4;
        default: break;
    }

    ctx->pc = 0x1515a0u;

label_1515a0:
    // 0x1515a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1515a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1515a4:
    // 0x1515a4: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x1515a4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1515a8:
    // 0x1515a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1515a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1515ac:
    // 0x1515ac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1515acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1515b0:
    // 0x1515b0: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x1515b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_1515b4:
    // 0x1515b4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1515b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1515b8:
    // 0x1515b8: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1515b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1515bc:
    // 0x1515bc: 0x40f809  jalr        $v0
label_1515c0:
    if (ctx->pc == 0x1515C0u) {
        ctx->pc = 0x1515C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515BCu;
        // 0x1515c0: 0x8dc50048  lw          $a1, 0x48($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1515C4u;
        goto label_1515c4;
    }
    ctx->pc = 0x1515BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1515C4u);
        ctx->pc = 0x1515C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515BCu;
        // 0x1515c0: 0x8dc50048  lw          $a1, 0x48($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1515BCu, 0x1515C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1515C4u;
label_1515c4:
    // 0x1515c4: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x1515c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_1515c8:
    // 0x1515c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1515c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1515cc:
    // 0x1515cc: 0x3e00008  jr          $ra
label_1515d0:
    if (ctx->pc == 0x1515D0u) {
        ctx->pc = 0x1515D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515CCu;
        // 0x1515d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1515D4u;
        goto label_1515d4;
    }
    ctx->pc = 0x1515CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1515D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515CCu;
        // 0x1515d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1515CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1515D4u;
label_1515d4:
    // 0x1515d4: 0x0  nop
    ctx->pc = 0x1515d4u;
    // NOP
    ctx->pc = 0x1515d8u;
}
