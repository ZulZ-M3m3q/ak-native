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

// Function: sub_0024B060
// Address: 0x24b060 - 0x24b0a8
void sub_0024B060_0x24b060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B060_0x24b060");
#endif

    switch (ctx->pc) {
        case 0x24b084u: goto label_24b084;
        case 0x24b08cu: goto label_24b08c;
        case 0x24b098u: goto label_24b098;
        default: break;
    }

    ctx->pc = 0x24b060u;

    // 0x24b060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b064: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24b064u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24b068: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24b068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24b06c: 0x25ef8c58  addiu       $t7, $t7, -0x73A8
    ctx->pc = 0x24b06cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937688));
    // 0x24b070: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24b070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24b074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24b074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b078: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24b078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24b07c: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B07Cu;
    SET_GPR_U32(ctx, 31, 0x24B084u);
    ctx->pc = 0x24B080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B07Cu;
    // 0x24b080: 0x2484009c  addiu       $a0, $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B07Cu, 0x24B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B084u;
label_24b084:
    // 0x24b084: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B084u;
    SET_GPR_U32(ctx, 31, 0x24B08Cu);
    ctx->pc = 0x24B088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B084u;
    // 0x24b088: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B084u, 0x24B08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B08Cu;
label_24b08c:
    // 0x24b08c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x24b08cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x24b090: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B090u;
    SET_GPR_U32(ctx, 31, 0x24B098u);
    ctx->pc = 0x24B094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B090u;
    // 0x24b094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B090u, 0x24B098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B098u;
label_24b098:
    // 0x24b098: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24b098u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b09c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24b09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24b0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x24B0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B0A0u;
        // 0x24b0a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B0A8u;
}
