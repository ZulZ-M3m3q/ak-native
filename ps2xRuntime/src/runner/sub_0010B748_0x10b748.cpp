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

// Function: sub_0010B748
// Address: 0x10b748 - 0x10b7c8
void sub_0010B748_0x10b748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B748_0x10b748");
#endif

    switch (ctx->pc) {
        case 0x10b774u: goto label_10b774;
        case 0x10b7a0u: goto label_10b7a0;
        case 0x10b7acu: goto label_10b7ac;
        default: break;
    }

    ctx->pc = 0x10b748u;

    // 0x10b748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b74c: 0x8f8f8300  lw          $t7, -0x7D00($gp)
    ctx->pc = 0x10b74cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935296)));
    // 0x10b750: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b754: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10b754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b758: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10b758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10b75c: 0x1de00014  bgtz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x10B75Cu;
    {
        const bool branch_taken_0x10b75c = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x10B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B75Cu;
        // 0x10b760: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b75c) {
            ctx->pc = 0x10B7B0u;
            goto label_10b7b0;
        }
    }
    ctx->pc = 0x10B764u;
    // 0x10b764: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b768: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10b768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b76c: 0xc059838  jal         func_1660E0
    ctx->pc = 0x10B76Cu;
    SET_GPR_U32(ctx, 31, 0x10B774u);
    ctx->pc = 0x10B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B76Cu;
    // 0x10b770: 0x24844d98  addiu       $a0, $a0, 0x4D98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x10B76Cu, 0x10B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B774u;
label_10b774:
    // 0x10b774: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10b774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10b778: 0xaf8282fc  sw          $v0, -0x7D04($gp)
    ctx->pc = 0x10b778u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935292), GPR_U32(ctx, 2));
    // 0x10b77c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x10b77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x10b780: 0x24844db0  addiu       $a0, $a0, 0x4DB0
    ctx->pc = 0x10b780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19888));
    // 0x10b784: 0x24a54dd8  addiu       $a1, $a1, 0x4DD8
    ctx->pc = 0x10b784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19928));
    // 0x10b788: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B788u;
    {
        const bool branch_taken_0x10b788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B788u;
        // 0x10b78c: 0x24060026  addiu       $a2, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b788) {
            ctx->pc = 0x10B7A0u;
            goto label_10b7a0;
        }
    }
    ctx->pc = 0x10B790u;
    // 0x10b790: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b790u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b794: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b798: 0x80594ae  j           func_1652B8
    ctx->pc = 0x10B798u;
    ctx->pc = 0x10B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B798u;
    // 0x10b79c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x10B7A0u;
label_10b7a0:
    // 0x10b7a0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x10b7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10b7a4: 0xc05c76a  jal         func_171DA8
    ctx->pc = 0x10B7A4u;
    SET_GPR_U32(ctx, 31, 0x10B7ACu);
    ctx->pc = 0x10B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B7A4u;
    // 0x10b7a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171DA8u, 0x10B7A4u, 0x10B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B7ACu;
label_10b7ac:
    // 0x10b7ac: 0x8f8f8300  lw          $t7, -0x7D00($gp)
    ctx->pc = 0x10b7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935296)));
label_10b7b0:
    // 0x10b7b0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10b7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10b7b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b7b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b7b8: 0xaf8f8300  sw          $t7, -0x7D00($gp)
    ctx->pc = 0x10b7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935296), GPR_U32(ctx, 15));
    // 0x10b7bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x10B7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7C0u;
        // 0x10b7c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B7C8u;
}
