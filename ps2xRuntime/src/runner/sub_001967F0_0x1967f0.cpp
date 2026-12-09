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

// Function: sub_001967F0
// Address: 0x1967f0 - 0x196828
void sub_001967F0_0x1967f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001967F0_0x1967f0");
#endif

    switch (ctx->pc) {
        case 0x196808u: goto label_196808;
        default: break;
    }

    ctx->pc = 0x1967f0u;

    // 0x1967f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1967f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1967f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1967f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1967f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1967f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1967fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1967fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196800: 0xc06e3f2  jal         func_1B8FC8
    ctx->pc = 0x196800u;
    SET_GPR_U32(ctx, 31, 0x196808u);
    ctx->pc = 0x196804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196800u;
    // 0x196804: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8FC8u, 0x196800u, 0x196808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196808u;
label_196808:
    // 0x196808: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x196808u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x19680c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19680cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x196810: 0x35ef4080  ori         $t7, $t7, 0x4080
    ctx->pc = 0x196810u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16512);
    // 0x196814: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x196814u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x196818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x196818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19681c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19681cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196820: 0x806e370  j           func_1B8DC0
    ctx->pc = 0x196820u;
    ctx->pc = 0x196824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196820u;
    // 0x196824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8DC0u, 0x196820u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x196828u;
}
