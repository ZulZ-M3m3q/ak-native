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

// Function: sub_0019E930
// Address: 0x19e930 - 0x19e980
void sub_0019E930_0x19e930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E930_0x19e930");
#endif

    switch (ctx->pc) {
        case 0x19e954u: goto label_19e954;
        case 0x19e960u: goto label_19e960;
        case 0x19e970u: goto label_19e970;
        default: break;
    }

    ctx->pc = 0x19e930u;

    // 0x19e930: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x19e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19e934: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x19e934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e938: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x19e938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x19e93c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x19e93cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e940: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x19e940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x19e944: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19e944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e948: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x19e948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19e94c: 0xc067b00  jal         func_19EC00
    ctx->pc = 0x19E94Cu;
    SET_GPR_U32(ctx, 31, 0x19E954u);
    ctx->pc = 0x19E950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E94Cu;
    // 0x19e950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EC00u, 0x19E94Cu, 0x19E954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E954u;
label_19e954:
    // 0x19e954: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e958: 0xc067c2c  jal         func_19F0B0
    ctx->pc = 0x19E958u;
    SET_GPR_U32(ctx, 31, 0x19E960u);
    ctx->pc = 0x19E95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E958u;
    // 0x19e95c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0B0u, 0x19E958u, 0x19E960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E960u;
label_19e960:
    // 0x19e960: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x19e960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x19e964: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19e964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e968: 0xc06cd18  jal         func_1B3460
    ctx->pc = 0x19E968u;
    SET_GPR_U32(ctx, 31, 0x19E970u);
    ctx->pc = 0x19E96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E968u;
    // 0x19e96c: 0x24843d00  addiu       $a0, $a0, 0x3D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3460u, 0x19E968u, 0x19E970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E970u;
label_19e970:
    // 0x19e970: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x19e970u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19e974: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x19e974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x19e978: 0x3e00008  jr          $ra
    ctx->pc = 0x19E978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E978u;
        // 0x19e97c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E980u;
}
