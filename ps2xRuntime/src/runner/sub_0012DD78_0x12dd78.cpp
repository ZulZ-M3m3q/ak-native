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

// Function: sub_0012DD78
// Address: 0x12dd78 - 0x12ddb0
void sub_0012DD78_0x12dd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DD78_0x12dd78");
#endif

    switch (ctx->pc) {
        case 0x12dd8cu: goto label_12dd8c;
        default: break;
    }

    ctx->pc = 0x12dd78u;

    // 0x12dd78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12dd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12dd7c: 0xaf84a294  sw          $a0, -0x5D6C($gp)
    ctx->pc = 0x12dd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943380), GPR_U32(ctx, 4));
    // 0x12dd80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12dd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12dd84: 0xc0501ca  jal         func_140728
    ctx->pc = 0x12DD84u;
    SET_GPR_U32(ctx, 31, 0x12DD8Cu);
    ctx->pc = 0x140728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140728u, 0x12DD84u, 0x12DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DD8Cu;
label_12dd8c:
    // 0x12dd8c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12dd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12dd90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12dd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12dd94: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x12dd94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x12dd98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12dd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dd9c: 0x24a5dd60  addiu       $a1, $a1, -0x22A0
    ctx->pc = 0x12dd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958432));
    // 0x12dda0: 0x24e7b1d0  addiu       $a3, $a3, -0x4E30
    ctx->pc = 0x12dda0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294947280));
    // 0x12dda4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12dda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dda8: 0x8059d6c  j           func_1675B0
    ctx->pc = 0x12DDA8u;
    ctx->pc = 0x12DDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DDA8u;
    // 0x12ddac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1675B0u;
    sub_001675B0_0x1675b0(rdram, ctx, runtime); return;
    ctx->pc = 0x12DDB0u;
}
