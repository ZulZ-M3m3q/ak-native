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

// Function: sub_00262DB0
// Address: 0x262db0 - 0x262df8
void sub_00262DB0_0x262db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262DB0_0x262db0");
#endif

    switch (ctx->pc) {
        case 0x262dd4u: goto label_262dd4;
        default: break;
    }

    ctx->pc = 0x262db0u;

    // 0x262db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262db4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x262db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x262db8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x262db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x262dbc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x262dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x262dc0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x262dc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262dc4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x262dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x262dc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x262dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262dcc: 0xc097ece  jal         func_25FB38
    ctx->pc = 0x262DCCu;
    SET_GPR_U32(ctx, 31, 0x262DD4u);
    ctx->pc = 0x262DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262DCCu;
    // 0x262dd0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FB38u, 0x262DCCu, 0x262DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262DD4u;
label_262dd4:
    // 0x262dd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x262dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262dd8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x262dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x262ddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x262ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262de0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x262de0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x262de4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x262de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262de8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x262de8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262dec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x262decu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262df0: 0x8098220  j           func_260880
    ctx->pc = 0x262DF0u;
    ctx->pc = 0x262DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262DF0u;
    // 0x262df4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260880u;
    sub_00260880_0x260880(rdram, ctx, runtime); return;
    ctx->pc = 0x262DF8u;
}
