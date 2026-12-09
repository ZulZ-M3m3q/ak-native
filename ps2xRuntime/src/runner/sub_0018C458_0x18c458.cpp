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

// Function: sub_0018C458
// Address: 0x18c458 - 0x18c4a8
void sub_0018C458_0x18c458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C458_0x18c458");
#endif

    switch (ctx->pc) {
        case 0x18c480u: goto label_18c480;
        case 0x18c488u: goto label_18c488;
        default: break;
    }

    ctx->pc = 0x18c458u;

    // 0x18c458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18c458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18c45c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x18c45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c460: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c464: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x18c464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c468: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18c468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18c46c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18c46cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c470: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c474: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18c474u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18c478: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18C478u;
    SET_GPR_U32(ctx, 31, 0x18C480u);
    ctx->pc = 0x18C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C478u;
    // 0x18c47c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18C478u, 0x18C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C480u;
label_18c480:
    // 0x18c480: 0xc0609de  jal         func_182778
    ctx->pc = 0x18C480u;
    SET_GPR_U32(ctx, 31, 0x18C488u);
    ctx->pc = 0x182778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182778u, 0x18C480u, 0x18C488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C488u;
label_18c488:
    // 0x18c488: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18c488u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18c48c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18c48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c490: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x18c490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x18c494: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x18c494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x18c498: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c498u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c49c: 0x3e00008  jr          $ra
    ctx->pc = 0x18C49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C49Cu;
        // 0x18c4a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C4A4u;
    // 0x18c4a4: 0x0  nop
    ctx->pc = 0x18c4a4u;
    // NOP
    ctx->pc = 0x18c4a8u;
}
