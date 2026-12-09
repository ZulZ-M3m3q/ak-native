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

// Function: sub_001AF570
// Address: 0x1af570 - 0x1af598
void sub_001AF570_0x1af570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF570_0x1af570");
#endif

    ctx->pc = 0x1af570u;

    // 0x1af570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1af570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1af574: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1af574u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1af578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1af57c: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1af57cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1af580: 0xdc8e0408  ld          $t6, 0x408($a0)
    ctx->pc = 0x1af580u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 4), 1032)));
    // 0x1af584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af588: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1af588u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1af58c: 0xfc8e0408  sd          $t6, 0x408($a0)
    ctx->pc = 0x1af58cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 1032), GPR_U64(ctx, 14));
    // 0x1af590: 0x806be44  j           func_1AF910
    ctx->pc = 0x1AF590u;
    ctx->pc = 0x1AF594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF590u;
    // 0x1af594: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF910u, 0x1AF590u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AF598u;
}
