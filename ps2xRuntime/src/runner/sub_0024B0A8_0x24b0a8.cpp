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

// Function: sub_0024B0A8
// Address: 0x24b0a8 - 0x24b0f0
void sub_0024B0A8_0x24b0a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B0A8_0x24b0a8");
#endif

    switch (ctx->pc) {
        case 0x24b0ccu: goto label_24b0cc;
        case 0x24b0d4u: goto label_24b0d4;
        case 0x24b0dcu: goto label_24b0dc;
        default: break;
    }

    ctx->pc = 0x24b0a8u;

    // 0x24b0a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24b0ac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24b0acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24b0b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24b0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24b0b4: 0x25ef8c58  addiu       $t7, $t7, -0x73A8
    ctx->pc = 0x24b0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937688));
    // 0x24b0b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24b0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24b0bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24b0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0c0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24b0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x24b0c4: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B0C4u;
    SET_GPR_U32(ctx, 31, 0x24B0CCu);
    ctx->pc = 0x24B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0C4u;
    // 0x24b0c8: 0x2484009c  addiu       $a0, $a0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B0C4u, 0x24B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0CCu;
label_24b0cc:
    // 0x24b0cc: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B0CCu;
    SET_GPR_U32(ctx, 31, 0x24B0D4u);
    ctx->pc = 0x24B0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0CCu;
    // 0x24b0d0: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B0CCu, 0x24B0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0D4u;
label_24b0d4:
    // 0x24b0d4: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x24B0D4u;
    SET_GPR_U32(ctx, 31, 0x24B0DCu);
    ctx->pc = 0x24B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0D4u;
    // 0x24b0d8: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x24B0D4u, 0x24B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B0DCu;
label_24b0dc:
    // 0x24b0dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24b0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24b0e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24b0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24b0e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24b0e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24b0e8: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x24B0E8u;
    ctx->pc = 0x24B0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B0E8u;
    // 0x24b0ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x24B0F0u;
}
