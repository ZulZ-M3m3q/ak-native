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

// Function: sub_00224D50
// Address: 0x224d50 - 0x224d88
void sub_00224D50_0x224d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224D50_0x224d50");
#endif

    switch (ctx->pc) {
        case 0x224d70u: goto label_224d70;
        default: break;
    }

    ctx->pc = 0x224d50u;

    // 0x224d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224d54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224d54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224d58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x224d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x224d5c: 0x25ef6490  addiu       $t7, $t7, 0x6490
    ctx->pc = 0x224d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25744));
    // 0x224d60: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x224d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x224d64: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x224d64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x224d68: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224D68u;
    SET_GPR_U32(ctx, 31, 0x224D70u);
    ctx->pc = 0x224D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224D68u;
    // 0x224d6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224D68u, 0x224D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224D70u;
label_224d70:
    // 0x224d70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d74: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x224d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224d78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x224d78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224d7c: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x224D7Cu;
    ctx->pc = 0x224D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224D7Cu;
    // 0x224d80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x224D84u;
    // 0x224d84: 0x0  nop
    ctx->pc = 0x224d84u;
    // NOP
    ctx->pc = 0x224d88u;
}
