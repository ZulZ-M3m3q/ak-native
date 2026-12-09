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

// Function: sub_0021AA40
// Address: 0x21aa40 - 0x21aa80
void sub_0021AA40_0x21aa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AA40_0x21aa40");
#endif

    switch (ctx->pc) {
        case 0x21aa68u: goto label_21aa68;
        default: break;
    }

    ctx->pc = 0x21aa40u;

    // 0x21aa40: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21aa40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21aa44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21aa44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21aa48: 0x25ef5da0  addiu       $t7, $t7, 0x5DA0
    ctx->pc = 0x21aa48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23968));
    // 0x21aa4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21aa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21aa50: 0x25ee0050  addiu       $t6, $t7, 0x50
    ctx->pc = 0x21aa50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x21aa54: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x21aa54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x21aa58: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x21aa58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x21aa5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21aa5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa60: 0xc04e21e  jal         func_138878
    ctx->pc = 0x21AA60u;
    SET_GPR_U32(ctx, 31, 0x21AA68u);
    ctx->pc = 0x21AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA60u;
    // 0x21aa64: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x21AA60u, 0x21AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA68u;
label_21aa68:
    // 0x21aa68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21aa68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa6c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x21aa6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21aa70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21aa70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aa74: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x21AA74u;
    ctx->pc = 0x21AA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA74u;
    // 0x21aa78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x21AA7Cu;
    // 0x21aa7c: 0x0  nop
    ctx->pc = 0x21aa7cu;
    // NOP
    ctx->pc = 0x21aa80u;
}
