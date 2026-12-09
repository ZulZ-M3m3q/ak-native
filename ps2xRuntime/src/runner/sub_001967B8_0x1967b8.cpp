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

// Function: sub_001967B8
// Address: 0x1967b8 - 0x1967f0
void sub_001967B8_0x1967b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001967B8_0x1967b8");
#endif

    switch (ctx->pc) {
        case 0x1967d0u: goto label_1967d0;
        default: break;
    }

    ctx->pc = 0x1967b8u;

    // 0x1967b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1967b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1967bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1967bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1967c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1967c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1967c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1967c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1967c8: 0xc06e21a  jal         func_1B8868
    ctx->pc = 0x1967C8u;
    SET_GPR_U32(ctx, 31, 0x1967D0u);
    ctx->pc = 0x1967CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1967C8u;
    // 0x1967cc: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8868u, 0x1967C8u, 0x1967D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1967D0u;
label_1967d0:
    // 0x1967d0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1967d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1967d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1967d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1967d8: 0x35ef4080  ori         $t7, $t7, 0x4080
    ctx->pc = 0x1967d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16512);
    // 0x1967dc: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x1967dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1967e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1967e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1967e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1967e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1967e8: 0x806e21a  j           func_1B8868
    ctx->pc = 0x1967E8u;
    ctx->pc = 0x1967ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1967E8u;
    // 0x1967ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8868u;
    sub_001B8868_0x1b8868(rdram, ctx, runtime); return;
    ctx->pc = 0x1967F0u;
}
