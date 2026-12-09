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

// Function: sub_0021AB60
// Address: 0x21ab60 - 0x21aba0
void sub_0021AB60_0x21ab60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AB60_0x21ab60");
#endif

    switch (ctx->pc) {
        case 0x21ab88u: goto label_21ab88;
        default: break;
    }

    ctx->pc = 0x21ab60u;

    // 0x21ab60: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x21ab60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x21ab64: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21ab64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21ab68: 0x25ef5fd8  addiu       $t7, $t7, 0x5FD8
    ctx->pc = 0x21ab68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24536));
    // 0x21ab6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21ab6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21ab70: 0x25ee003c  addiu       $t6, $t7, 0x3C
    ctx->pc = 0x21ab70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 60));
    // 0x21ab74: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x21ab74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x21ab78: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x21ab78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x21ab7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21ab7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab80: 0xc04df48  jal         func_137D20
    ctx->pc = 0x21AB80u;
    SET_GPR_U32(ctx, 31, 0x21AB88u);
    ctx->pc = 0x21AB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AB80u;
    // 0x21ab84: 0xac8e0004  sw          $t6, 0x4($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D20u, 0x21AB80u, 0x21AB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AB88u;
label_21ab88:
    // 0x21ab88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21ab88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab8c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x21ab8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ab90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21ab90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ab94: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x21AB94u;
    ctx->pc = 0x21AB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AB94u;
    // 0x21ab98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x21AB9Cu;
    // 0x21ab9c: 0x0  nop
    ctx->pc = 0x21ab9cu;
    // NOP
    ctx->pc = 0x21aba0u;
}
