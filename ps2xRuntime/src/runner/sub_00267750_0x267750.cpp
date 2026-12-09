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

// Function: sub_00267750
// Address: 0x267750 - 0x2677a8
void sub_00267750_0x267750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267750_0x267750");
#endif

    switch (ctx->pc) {
        case 0x267794u: goto label_267794;
        default: break;
    }

    ctx->pc = 0x267750u;

    // 0x267750: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x267750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x267754: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x267754u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x267758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26775c: 0x56400  sll         $t4, $a1, 16
    ctx->pc = 0x26775cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x267760: 0xc6403  sra         $t4, $t4, 16
    ctx->pc = 0x267760u;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 16));
    // 0x267764: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x267764u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x267768: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x267768u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x26776c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x26776cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x267770: 0x31ee0008  andi        $t6, $t7, 0x8
    ctx->pc = 0x267770u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x267774: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x267774u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x267778: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x267778u;
    {
        const bool branch_taken_0x267778 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x26777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267778u;
        // 0x26777c: 0x3185ffff  andi        $a1, $t4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x267778) {
            ctx->pc = 0x267788u;
            goto label_267788;
        }
    }
    ctx->pc = 0x267780u;
    // 0x267780: 0x51c00004  beql        $t6, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x267780u;
    {
        const bool branch_taken_0x267780 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x267780) {
            ctx->pc = 0x267784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x267780u;
            // 0x267784: 0xc2c3c  dsll32      $a1, $t4, 16 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) << (32 + 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x267794u;
            goto label_267794;
        }
    }
    ctx->pc = 0x267788u;
label_267788:
    // 0x267788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26778c: 0x8099d08  j           func_267420
    ctx->pc = 0x26778Cu;
    ctx->pc = 0x267790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26778Cu;
    // 0x267790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267420u, 0x26778Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x267794u;
label_267794:
    // 0x267794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267798: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x267798u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x26779c: 0x8099c88  j           func_267220
    ctx->pc = 0x26779Cu;
    ctx->pc = 0x2677A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26779Cu;
    // 0x2677a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267220u, 0x26779Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2677A4u;
    // 0x2677a4: 0x0  nop
    ctx->pc = 0x2677a4u;
    // NOP
    ctx->pc = 0x2677a8u;
}
