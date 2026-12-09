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

// Function: sub_0025FFD8
// Address: 0x25ffd8 - 0x260008
void sub_0025FFD8_0x25ffd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FFD8_0x25ffd8");
#endif

    switch (ctx->pc) {
        case 0x25ffd8u: goto label_25ffd8;
        case 0x25ffdcu: goto label_25ffdc;
        case 0x25ffe0u: goto label_25ffe0;
        case 0x25ffe4u: goto label_25ffe4;
        case 0x25ffe8u: goto label_25ffe8;
        case 0x25ffecu: goto label_25ffec;
        case 0x25fff0u: goto label_25fff0;
        case 0x25fff4u: goto label_25fff4;
        case 0x25fff8u: goto label_25fff8;
        case 0x25fffcu: goto label_25fffc;
        case 0x260000u: goto label_260000;
        case 0x260004u: goto label_260004;
        default: break;
    }

    ctx->pc = 0x25ffd8u;

label_25ffd8:
    // 0x25ffd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ffd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25ffdc:
    // 0x25ffdc: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x25ffdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_25ffe0:
    // 0x25ffe0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25ffe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_25ffe4:
    // 0x25ffe4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25ffe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_25ffe8:
    // 0x25ffe8: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x25ffe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_25ffec:
    // 0x25ffec: 0x1c0f809  jalr        $t6
label_25fff0:
    if (ctx->pc == 0x25FFF0u) {
        ctx->pc = 0x25FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFECu;
        // 0x25fff0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FFF4u;
        goto label_25fff4;
    }
    ctx->pc = 0x25FFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25FFF4u);
        ctx->pc = 0x25FFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFECu;
        // 0x25fff0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FFECu, 0x25FFF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25FFF4u;
label_25fff4:
    // 0x25fff4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25fff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25fff8:
    // 0x25fff8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25fff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_25fffc:
    // 0x25fffc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25fffcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_260000:
    // 0x260000: 0x3e00008  jr          $ra
label_260004:
    if (ctx->pc == 0x260004u) {
        ctx->pc = 0x260004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260000u;
        // 0x260004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260008u;
        goto label_fallthrough_0x260000;
    }
    ctx->pc = 0x260000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260000u;
        // 0x260004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x260000:
    ctx->pc = 0x260008u;
}
