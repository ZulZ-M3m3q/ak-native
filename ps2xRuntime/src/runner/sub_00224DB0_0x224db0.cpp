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

// Function: sub_00224DB0
// Address: 0x224db0 - 0x224de8
void sub_00224DB0_0x224db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224DB0_0x224db0");
#endif

    switch (ctx->pc) {
        case 0x224dd0u: goto label_224dd0;
        default: break;
    }

    ctx->pc = 0x224db0u;

    // 0x224db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224db4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224db4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224db8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x224db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x224dbc: 0x25ef6448  addiu       $t7, $t7, 0x6448
    ctx->pc = 0x224dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25672));
    // 0x224dc0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x224dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x224dc4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x224dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x224dc8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224DC8u;
    SET_GPR_U32(ctx, 31, 0x224DD0u);
    ctx->pc = 0x224DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224DC8u;
    // 0x224dcc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224DC8u, 0x224DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224DD0u;
label_224dd0:
    // 0x224dd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224dd4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x224dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224dd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x224dd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224ddc: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x224DDCu;
    ctx->pc = 0x224DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224DDCu;
    // 0x224de0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x224DE4u;
    // 0x224de4: 0x0  nop
    ctx->pc = 0x224de4u;
    // NOP
    ctx->pc = 0x224de8u;
}
