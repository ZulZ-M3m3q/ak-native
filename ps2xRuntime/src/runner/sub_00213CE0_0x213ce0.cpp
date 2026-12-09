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

// Function: sub_00213CE0
// Address: 0x213ce0 - 0x213d38
void sub_00213CE0_0x213ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213CE0_0x213ce0");
#endif

    switch (ctx->pc) {
        case 0x213cf0u: goto label_213cf0;
        case 0x213cf8u: goto label_213cf8;
        case 0x213d00u: goto label_213d00;
        case 0x213d08u: goto label_213d08;
        case 0x213d10u: goto label_213d10;
        case 0x213d18u: goto label_213d18;
        case 0x213d20u: goto label_213d20;
        case 0x213d28u: goto label_213d28;
        default: break;
    }

    ctx->pc = 0x213ce0u;

    // 0x213ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x213ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x213ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x213ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x213ce8: 0xc084ea4  jal         func_213A90
    ctx->pc = 0x213CE8u;
    SET_GPR_U32(ctx, 31, 0x213CF0u);
    ctx->pc = 0x213A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A90u, 0x213CE8u, 0x213CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213CF0u;
label_213cf0:
    // 0x213cf0: 0xc084ef4  jal         func_213BD0
    ctx->pc = 0x213CF0u;
    SET_GPR_U32(ctx, 31, 0x213CF8u);
    ctx->pc = 0x213BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213BD0u, 0x213CF0u, 0x213CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213CF8u;
label_213cf8:
    // 0x213cf8: 0xc085070  jal         func_2141C0
    ctx->pc = 0x213CF8u;
    SET_GPR_U32(ctx, 31, 0x213D00u);
    ctx->pc = 0x2141C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2141C0u, 0x213CF8u, 0x213D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213D00u;
label_213d00:
    // 0x213d00: 0xc0850ce  jal         func_214338
    ctx->pc = 0x213D00u;
    SET_GPR_U32(ctx, 31, 0x213D08u);
    ctx->pc = 0x213D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213D00u;
    // 0x213d04: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214338u, 0x213D00u, 0x213D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213D08u;
label_213d08:
    // 0x213d08: 0xc08515e  jal         func_214578
    ctx->pc = 0x213D08u;
    SET_GPR_U32(ctx, 31, 0x213D10u);
    ctx->pc = 0x214578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214578u, 0x213D08u, 0x213D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213D10u;
label_213d10:
    // 0x213d10: 0xc082c7e  jal         func_20B1F8
    ctx->pc = 0x213D10u;
    SET_GPR_U32(ctx, 31, 0x213D18u);
    ctx->pc = 0x20B1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B1F8u, 0x213D10u, 0x213D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213D18u;
label_213d18:
    // 0x213d18: 0xc084f82  jal         func_213E08
    ctx->pc = 0x213D18u;
    SET_GPR_U32(ctx, 31, 0x213D20u);
    ctx->pc = 0x213E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213E08u, 0x213D18u, 0x213D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213D20u;
label_213d20:
    // 0x213d20: 0xc0857f8  jal         func_215FE0
    ctx->pc = 0x213D20u;
    SET_GPR_U32(ctx, 31, 0x213D28u);
    ctx->pc = 0x215FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215FE0u, 0x213D20u, 0x213D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213D28u;
label_213d28:
    // 0x213d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x213d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213d2c: 0x808567e  j           func_2159F8
    ctx->pc = 0x213D2Cu;
    ctx->pc = 0x213D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213D2Cu;
    // 0x213d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2159F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2159F8u, 0x213D2Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x213D34u;
    // 0x213d34: 0x0  nop
    ctx->pc = 0x213d34u;
    // NOP
    ctx->pc = 0x213d38u;
}
