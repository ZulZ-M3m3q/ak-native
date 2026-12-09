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

// Function: sub_001EED30
// Address: 0x1eed30 - 0x1eed60
void sub_001EED30_0x1eed30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EED30_0x1eed30");
#endif

    switch (ctx->pc) {
        case 0x1eed4cu: goto label_1eed4c;
        default: break;
    }

    ctx->pc = 0x1eed30u;

    // 0x1eed30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eed30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eed34: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1eed34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eed38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eed3c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1eed3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1eed40: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1eed40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed44: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1EED44u;
    SET_GPR_U32(ctx, 31, 0x1EED4Cu);
    ctx->pc = 0x1EED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EED44u;
    // 0x1eed48: 0x2053023  subu        $a2, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1EED44u, 0x1EED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EED4Cu;
label_1eed4c:
    // 0x1eed4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1eed4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eed50: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1eed50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eed54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eed54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eed58: 0x3e00008  jr          $ra
    ctx->pc = 0x1EED58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EED58u;
        // 0x1eed5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EED58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EED60u;
}
