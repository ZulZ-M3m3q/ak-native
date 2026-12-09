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

// Function: sub_001EED70
// Address: 0x1eed70 - 0x1eeda0
void sub_001EED70_0x1eed70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EED70_0x1eed70");
#endif

    switch (ctx->pc) {
        case 0x1eed8cu: goto label_1eed8c;
        default: break;
    }

    ctx->pc = 0x1eed70u;

    // 0x1eed70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eed70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eed74: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1eed74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eed78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eed7c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1eed7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1eed80: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1eed80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed84: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1EED84u;
    SET_GPR_U32(ctx, 31, 0x1EED8Cu);
    ctx->pc = 0x1EED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EED84u;
    // 0x1eed88: 0x2053023  subu        $a2, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1EED84u, 0x1EED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EED8Cu;
label_1eed8c:
    // 0x1eed8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eed8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed90: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1eed90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eed94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eed94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eed98: 0x3e00008  jr          $ra
    ctx->pc = 0x1EED98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED98u;
        // 0x1eed9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EED98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEDA0u;
}
