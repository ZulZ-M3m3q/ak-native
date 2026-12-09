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

// Function: sub_0021AA08
// Address: 0x21aa08 - 0x21aa40
void sub_0021AA08_0x21aa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AA08_0x21aa08");
#endif

    switch (ctx->pc) {
        case 0x21aa18u: goto label_21aa18;
        case 0x21aa24u: goto label_21aa24;
        case 0x21aa2cu: goto label_21aa2c;
        default: break;
    }

    ctx->pc = 0x21aa08u;

    // 0x21aa08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21aa08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21aa0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21aa0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21aa10: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x21AA10u;
    SET_GPR_U32(ctx, 31, 0x21AA18u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x21AA10u, 0x21AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA18u;
label_21aa18:
    // 0x21aa18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21aa18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa1c: 0xc040e20  jal         func_103880
    ctx->pc = 0x21AA1Cu;
    SET_GPR_U32(ctx, 31, 0x21AA24u);
    ctx->pc = 0x21AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA1Cu;
    // 0x21aa20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103880u, 0x21AA1Cu, 0x21AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA24u;
label_21aa24:
    // 0x21aa24: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x21AA24u;
    SET_GPR_U32(ctx, 31, 0x21AA2Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x21AA24u, 0x21AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA2Cu;
label_21aa2c:
    // 0x21aa2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21aa2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aa30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21aa30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21aa34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21aa38: 0x8041390  j           func_104E40
    ctx->pc = 0x21AA38u;
    ctx->pc = 0x21AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA38u;
    // 0x21aa3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104E40u;
    sub_00104E40_0x104e40(rdram, ctx, runtime); return;
    ctx->pc = 0x21AA40u;
}
