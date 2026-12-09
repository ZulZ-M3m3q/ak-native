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

// Function: sub_0010FD70
// Address: 0x10fd70 - 0x10fd90
void sub_0010FD70_0x10fd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FD70_0x10fd70");
#endif

    ctx->pc = 0x10fd70u;

    // 0x10fd70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10fd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10fd74: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10fd74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10fd78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x10fd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10fd7c: 0x24841f90  addiu       $a0, $a0, 0x1F90
    ctx->pc = 0x10fd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8080));
    // 0x10fd80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10fd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10fd84: 0x8085d2c  j           func_2174B0
    ctx->pc = 0x10FD84u;
    ctx->pc = 0x10FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FD84u;
    // 0x10fd88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2174B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2174B0u, 0x10FD84u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x10FD8Cu;
    // 0x10fd8c: 0x0  nop
    ctx->pc = 0x10fd8cu;
    // NOP
    ctx->pc = 0x10fd90u;
}
