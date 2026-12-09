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

// Function: sub_001EA158
// Address: 0x1ea158 - 0x1ea190
void sub_001EA158_0x1ea158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA158_0x1ea158");
#endif

    switch (ctx->pc) {
        case 0x1ea168u: goto label_1ea168;
        case 0x1ea18cu: goto label_1ea18c;
        default: break;
    }

    ctx->pc = 0x1ea158u;

    // 0x1ea158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea15c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ea15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ea160: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA160u;
    SET_GPR_U32(ctx, 31, 0x1EA168u);
    ctx->pc = 0x1EA164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA160u;
    // 0x1ea164: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA160u, 0x1EA168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA168u;
label_1ea168:
    // 0x1ea168: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea168u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea16c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x1ea16cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x1ea170: 0x25ef9a48  addiu       $t7, $t7, -0x65B8
    ctx->pc = 0x1ea170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941256));
    // 0x1ea174: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1ea174u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1ea178: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1ea178u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1ea17c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea180: 0x24a597b8  addiu       $a1, $a1, -0x6848
    ctx->pc = 0x1ea180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940600));
    // 0x1ea184: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA184u;
    SET_GPR_U32(ctx, 31, 0x1EA18Cu);
    ctx->pc = 0x1EA188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA184u;
    // 0x1ea188: 0x24c6bdf0  addiu       $a2, $a2, -0x4210 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA184u, 0x1EA18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA18Cu;
label_1ea18c:
    // 0x1ea18c: 0x0  nop
    ctx->pc = 0x1ea18cu;
    // NOP
    ctx->pc = 0x1ea190u;
}
