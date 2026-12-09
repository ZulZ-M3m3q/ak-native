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

// Function: sub_00218490
// Address: 0x218490 - 0x2184d0
void sub_00218490_0x218490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218490_0x218490");
#endif

    switch (ctx->pc) {
        case 0x2184b8u: goto label_2184b8;
        default: break;
    }

    ctx->pc = 0x218490u;

    // 0x218490: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x218490u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x218494: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218498: 0x25ef5da0  addiu       $t7, $t7, 0x5DA0
    ctx->pc = 0x218498u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23968));
    // 0x21849c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21849cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2184a0: 0x25ee0050  addiu       $t6, $t7, 0x50
    ctx->pc = 0x2184a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x2184a4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2184a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2184a8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2184a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2184ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2184acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184b0: 0xc04e21e  jal         func_138878
    ctx->pc = 0x2184B0u;
    SET_GPR_U32(ctx, 31, 0x2184B8u);
    ctx->pc = 0x2184B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2184B0u;
    // 0x2184b4: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x2184B0u, 0x2184B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2184B8u;
label_2184b8:
    // 0x2184b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2184b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2184bc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2184bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2184c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2184c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2184c4: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x2184C4u;
    ctx->pc = 0x2184C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2184C4u;
    // 0x2184c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x2184CCu;
    // 0x2184cc: 0x0  nop
    ctx->pc = 0x2184ccu;
    // NOP
    ctx->pc = 0x2184d0u;
}
