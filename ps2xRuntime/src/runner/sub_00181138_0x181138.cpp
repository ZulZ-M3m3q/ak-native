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

// Function: sub_00181138
// Address: 0x181138 - 0x1811c8
void sub_00181138_0x181138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181138_0x181138");
#endif

    ctx->pc = 0x181138u;

    // 0x181138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18113c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18113cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181144: 0x8061d9c  j           func_187670
    ctx->pc = 0x181144u;
    ctx->pc = 0x181148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181144u;
    // 0x181148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187670u;
    sub_00187670_0x187670(rdram, ctx, runtime); return;
    ctx->pc = 0x18114Cu;
    // 0x18114c: 0x0  nop
    ctx->pc = 0x18114cu;
    // NOP
    // 0x181150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181154: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x181154u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x181158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18115c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x18115cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x181160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181164: 0x8061df0  j           func_1877C0
    ctx->pc = 0x181164u;
    ctx->pc = 0x181168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181164u;
    // 0x181168: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1877C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1877C0u, 0x181164u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18116Cu;
    // 0x18116c: 0x0  nop
    ctx->pc = 0x18116cu;
    // NOP
    // 0x181170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18117c: 0x8061dba  j           func_1876E8
    ctx->pc = 0x18117Cu;
    ctx->pc = 0x181180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18117Cu;
    // 0x181180: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1876E8u;
    sub_001876E8_0x1876e8(rdram, ctx, runtime); return;
    ctx->pc = 0x181184u;
    // 0x181184: 0x0  nop
    ctx->pc = 0x181184u;
    // NOP
    // 0x181188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18118c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18118cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x181190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x181190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181194: 0x8061dc6  j           func_187718
    ctx->pc = 0x181194u;
    ctx->pc = 0x181198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181194u;
    // 0x181198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187718u, 0x181194u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18119Cu;
    // 0x18119c: 0x0  nop
    ctx->pc = 0x18119cu;
    // NOP
    // 0x1811a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1811a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1811a4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x1811a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1811a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1811a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1811ac: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x1811acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x1811b0: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x1811b0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x1811b4: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x1811b4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x1811b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1811b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1811bc: 0x8061e40  j           func_187900
    ctx->pc = 0x1811BCu;
    ctx->pc = 0x1811C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1811BCu;
    // 0x1811c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187900u, 0x1811BCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1811C4u;
    // 0x1811c4: 0x0  nop
    ctx->pc = 0x1811c4u;
    // NOP
    ctx->pc = 0x1811c8u;
}
