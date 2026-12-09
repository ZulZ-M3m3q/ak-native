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

// Function: sub_00181FE0
// Address: 0x181fe0 - 0x182010
void sub_00181FE0_0x181fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181FE0_0x181fe0");
#endif

    switch (ctx->pc) {
        case 0x181ff8u: goto label_181ff8;
        default: break;
    }

    ctx->pc = 0x181fe0u;

    // 0x181fe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181fe4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x181fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181fe8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181fec: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x181fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x181ff0: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x181FF0u;
    SET_GPR_U32(ctx, 31, 0x181FF8u);
    ctx->pc = 0x181FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181FF0u;
    // 0x181ff4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x181FF0u, 0x181FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181FF8u;
label_181ff8:
    // 0x181ff8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x181ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ffc: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x181ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182000: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182000u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182004: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x182004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182008: 0x80631d0  j           func_18C740
    ctx->pc = 0x182008u;
    ctx->pc = 0x18200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182008u;
    // 0x18200c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C740u, 0x182008u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182010u;
}
