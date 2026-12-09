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

// Function: sub_0010C480
// Address: 0x10c480 - 0x10c4e0
void sub_0010C480_0x10c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010C480_0x10c480");
#endif

    switch (ctx->pc) {
        case 0x10c4a0u: goto label_10c4a0;
        case 0x10c4acu: goto label_10c4ac;
        case 0x10c4bcu: goto label_10c4bc;
        case 0x10c4ccu: goto label_10c4cc;
        default: break;
    }

    ctx->pc = 0x10c480u;

    // 0x10c480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x10c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x10c484: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x10c484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x10c488: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10c488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c48c: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x10c48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x10c490: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10c490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c494: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10c494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10c498: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10C498u;
    SET_GPR_U32(ctx, 31, 0x10C4A0u);
    ctx->pc = 0x10C49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C498u;
    // 0x10c49c: 0x24a54de8  addiu       $a1, $a1, 0x4DE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10C498u, 0x10C4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4A0u;
label_10c4a0:
    // 0x10c4a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10c4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c4a4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10C4A4u;
    SET_GPR_U32(ctx, 31, 0x10C4ACu);
    ctx->pc = 0x10C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C4A4u;
    // 0x10c4a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10C4A4u, 0x10C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4ACu;
label_10c4ac:
    // 0x10c4ac: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10c4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10c4b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10c4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c4b4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10C4B4u;
    SET_GPR_U32(ctx, 31, 0x10C4BCu);
    ctx->pc = 0x10C4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C4B4u;
    // 0x10c4b8: 0x24a59eb0  addiu       $a1, $a1, -0x6150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10C4B4u, 0x10C4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4BCu;
label_10c4bc:
    // 0x10c4bc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10c4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10c4c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10c4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10c4c4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10C4C4u;
    SET_GPR_U32(ctx, 31, 0x10C4CCu);
    ctx->pc = 0x10C4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10C4C4u;
    // 0x10c4c8: 0x24844e08  addiu       $a0, $a0, 0x4E08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10C4C4u, 0x10C4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10C4CCu;
label_10c4cc:
    // 0x10c4cc: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x10c4ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10c4d0: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x10c4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x10c4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x10C4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10C4D4u;
        // 0x10c4d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10C4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10C4DCu;
    // 0x10c4dc: 0x0  nop
    ctx->pc = 0x10c4dcu;
    // NOP
    ctx->pc = 0x10c4e0u;
}
