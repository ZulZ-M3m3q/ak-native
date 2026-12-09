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

// Function: sub_00224C90
// Address: 0x224c90 - 0x224cc8
void sub_00224C90_0x224c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224C90_0x224c90");
#endif

    switch (ctx->pc) {
        case 0x224cb0u: goto label_224cb0;
        default: break;
    }

    ctx->pc = 0x224c90u;

    // 0x224c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224c94: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x224c94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x224c98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x224c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x224c9c: 0x25ef6520  addiu       $t7, $t7, 0x6520
    ctx->pc = 0x224c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25888));
    // 0x224ca0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x224ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x224ca4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x224ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x224ca8: 0xc04e21e  jal         func_138878
    ctx->pc = 0x224CA8u;
    SET_GPR_U32(ctx, 31, 0x224CB0u);
    ctx->pc = 0x224CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224CA8u;
    // 0x224cac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x224CA8u, 0x224CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224CB0u;
label_224cb0:
    // 0x224cb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x224cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224cb4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x224cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224cb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x224cb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224cbc: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x224CBCu;
    ctx->pc = 0x224CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224CBCu;
    // 0x224cc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x224CC4u;
    // 0x224cc4: 0x0  nop
    ctx->pc = 0x224cc4u;
    // NOP
    ctx->pc = 0x224cc8u;
}
