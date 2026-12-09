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

// Function: sub_001EA120
// Address: 0x1ea120 - 0x1ea158
void sub_001EA120_0x1ea120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA120_0x1ea120");
#endif

    switch (ctx->pc) {
        case 0x1ea130u: goto label_1ea130;
        case 0x1ea154u: goto label_1ea154;
        default: break;
    }

    ctx->pc = 0x1ea120u;

    // 0x1ea120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ea124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ea128: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA128u;
    SET_GPR_U32(ctx, 31, 0x1EA130u);
    ctx->pc = 0x1EA12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA128u;
    // 0x1ea12c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA128u, 0x1EA130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA130u;
label_1ea130:
    // 0x1ea130: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea130u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea134: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x1ea134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x1ea138: 0x25ef9a60  addiu       $t7, $t7, -0x65A0
    ctx->pc = 0x1ea138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941280));
    // 0x1ea13c: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1ea13cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1ea140: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1ea140u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1ea144: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea148: 0x24a597c8  addiu       $a1, $a1, -0x6838
    ctx->pc = 0x1ea148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940616));
    // 0x1ea14c: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA14Cu;
    SET_GPR_U32(ctx, 31, 0x1EA154u);
    ctx->pc = 0x1EA150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA14Cu;
    // 0x1ea150: 0x24c6bd68  addiu       $a2, $a2, -0x4298 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA14Cu, 0x1EA154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA154u;
label_1ea154:
    // 0x1ea154: 0x0  nop
    ctx->pc = 0x1ea154u;
    // NOP
    ctx->pc = 0x1ea158u;
}
