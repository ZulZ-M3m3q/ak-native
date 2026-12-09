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

// Function: sub_001B8278
// Address: 0x1b8278 - 0x1b82b8
void sub_001B8278_0x1b8278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8278_0x1b8278");
#endif

    switch (ctx->pc) {
        case 0x1b829cu: goto label_1b829c;
        default: break;
    }

    ctx->pc = 0x1b8278u;

    // 0x1b8278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b827c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b827cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b8280: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b8280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b8284: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b8284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8288: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x1b8288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x1b828c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B828Cu;
    {
        const bool branch_taken_0x1b828c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B828Cu;
        // 0x1b8290: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b828c) {
            ctx->pc = 0x1B829Cu;
            goto label_1b829c;
        }
    }
    ctx->pc = 0x1B8294u;
    // 0x1b8294: 0xc06e164  jal         func_1B8590
    ctx->pc = 0x1B8294u;
    SET_GPR_U32(ctx, 31, 0x1B829Cu);
    ctx->pc = 0x1B8590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8590u, 0x1B8294u, 0x1B829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B829Cu;
label_1b829c:
    // 0x1b829c: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x1b829cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x1b82a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b82a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b82a4: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x1b82a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x1b82a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b82a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b82ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b82acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b82b0: 0x806511c  j           func_194470
    ctx->pc = 0x1B82B0u;
    ctx->pc = 0x1B82B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B82B0u;
    // 0x1b82b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194470u;
    sub_00194470_0x194470(rdram, ctx, runtime); return;
    ctx->pc = 0x1B82B8u;
}
