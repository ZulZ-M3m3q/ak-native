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

// Function: sub_0010B178
// Address: 0x10b178 - 0x10b1e0
void sub_0010B178_0x10b178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B178_0x10b178");
#endif

    switch (ctx->pc) {
        case 0x10b1a0u: goto label_10b1a0;
        case 0x10b1b0u: goto label_10b1b0;
        case 0x10b1bcu: goto label_10b1bc;
        case 0x10b1c4u: goto label_10b1c4;
        default: break;
    }

    ctx->pc = 0x10b178u;

    // 0x10b178: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x10b178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x10b17c: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x10b17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x10b180: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b184: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x10b184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x10b188: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x10b188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b18c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x10b18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x10b190: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x10b190u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x10b194: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b194u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b198: 0xc0805d4  jal         func_201750
    ctx->pc = 0x10B198u;
    SET_GPR_U32(ctx, 31, 0x10B1A0u);
    ctx->pc = 0x10B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B198u;
    // 0x10b19c: 0x24a54470  addiu       $a1, $a1, 0x4470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x10B198u, 0x10B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1A0u;
label_10b1a0:
    // 0x10b1a0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x10b1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x10b1a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10b1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b1a8: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B1A8u;
    SET_GPR_U32(ctx, 31, 0x10B1B0u);
    ctx->pc = 0x10B1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1A8u;
    // 0x10b1ac: 0x24a59e10  addiu       $a1, $a1, -0x61F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B1A8u, 0x10B1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1B0u;
label_10b1b0:
    // 0x10b1b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10b1b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b1b4: 0xc0804ce  jal         func_201338
    ctx->pc = 0x10B1B4u;
    SET_GPR_U32(ctx, 31, 0x10B1BCu);
    ctx->pc = 0x10B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1B4u;
    // 0x10b1b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x10B1B4u, 0x10B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1BCu;
label_10b1bc:
    // 0x10b1bc: 0xc042a16  jal         func_10A858
    ctx->pc = 0x10B1BCu;
    SET_GPR_U32(ctx, 31, 0x10B1C4u);
    ctx->pc = 0x10B1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B1BCu;
    // 0x10b1c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A858u, 0x10B1BCu, 0x10B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B1C4u;
label_10b1c4:
    // 0x10b1c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x10b1c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x10b1c8: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x10b1c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x10b1cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x10b1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x10b1d0: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x10b1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x10b1d4: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x10b1d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x10b1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x10B1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B1D8u;
        // 0x10b1dc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B1E0u;
}
