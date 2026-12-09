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

// Function: sub_0010B1E0
// Address: 0x10b1e0 - 0x10b238
void sub_0010B1E0_0x10b1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B1E0_0x10b1e0");
#endif

    switch (ctx->pc) {
        case 0x10b200u: goto label_10b200;
        case 0x10b210u: goto label_10b210;
        case 0x10b21cu: goto label_10b21c;
        case 0x10b224u: goto label_10b224;
        default: break;
    }

    ctx->pc = 0x10b1e0u;

    // 0x10b1e0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x10b1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x10b1e4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b1e8: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b1ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b1f0: 0xffbf0108  sd          $ra, 0x108($sp)
    ctx->pc = 0x10b1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 31));
    // 0x10b1f4: 0x24a54470  addiu       $a1, $a1, 0x4470
    ctx->pc = 0x10b1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17520));
    // 0x10b1f8: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10B1F8u;
    SET_GPR_U32(ctx, 31, 0x10B200u);
    ctx->pc = 0x10B1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1F8u;
    // 0x10b1fc: 0x8cf00000  lw          $s0, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10B1F8u, 0x10B200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B200u;
label_10b200:
    // 0x10b200: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b204: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b208: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B208u;
    SET_GPR_U32(ctx, 31, 0x10B210u);
    ctx->pc = 0x10B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B208u;
    // 0x10b20c: 0x24a59e10  addiu       $a1, $a1, -0x61F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B208u, 0x10B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B210u;
label_10b210:
    // 0x10b210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10b210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b214: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B214u;
    SET_GPR_U32(ctx, 31, 0x10B21Cu);
    ctx->pc = 0x10B218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B214u;
    // 0x10b218: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B214u, 0x10B21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B21Cu;
label_10b21c:
    // 0x10b21c: 0xc042a66  jal         func_10A998
    ctx->pc = 0x10B21Cu;
    SET_GPR_U32(ctx, 31, 0x10B224u);
    ctx->pc = 0x10B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B21Cu;
    // 0x10b220: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A998u, 0x10B21Cu, 0x10B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B224u;
label_10b224:
    // 0x10b224: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b224u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b228: 0xdfbf0108  ld          $ra, 0x108($sp)
    ctx->pc = 0x10b228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10b22c: 0x3e00008  jr          $ra
    ctx->pc = 0x10B22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B22Cu;
        // 0x10b230: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B234u;
    // 0x10b234: 0x0  nop
    ctx->pc = 0x10b234u;
    // NOP
    ctx->pc = 0x10b238u;
}
