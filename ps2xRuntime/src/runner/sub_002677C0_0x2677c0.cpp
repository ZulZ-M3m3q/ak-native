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

// Function: sub_002677C0
// Address: 0x2677c0 - 0x267810
void sub_002677C0_0x2677c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002677C0_0x2677c0");
#endif

    switch (ctx->pc) {
        case 0x267804u: goto label_267804;
        default: break;
    }

    ctx->pc = 0x2677c0u;

    // 0x2677c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2677c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2677c4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2677c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2677c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2677c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2677cc: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x2677ccu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2677d0: 0xc283c  dsll32      $a1, $t4, 0
    ctx->pc = 0x2677d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) << (32 + 0));
    // 0x2677d4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2677d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x2677d8: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x2677d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x2677dc: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x2677dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x2677e0: 0x31ee0008  andi        $t6, $t7, 0x8
    ctx->pc = 0x2677e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x2677e4: 0x31ef0040  andi        $t7, $t7, 0x40
    ctx->pc = 0x2677e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)64);
    // 0x2677e8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2677E8u;
    {
        const bool branch_taken_0x2677e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2677ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2677E8u;
        // 0x2677ec: 0x5283e  dsrl32      $a1, $a1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2677e8) {
            ctx->pc = 0x2677F8u;
            goto label_2677f8;
        }
    }
    ctx->pc = 0x2677F0u;
    // 0x2677f0: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x2677F0u;
    {
        const bool branch_taken_0x2677f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2677F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2677F0u;
        // 0x2677f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2677f0) {
            ctx->pc = 0x267804u;
            goto label_267804;
        }
    }
    ctx->pc = 0x2677F8u;
label_2677f8:
    // 0x2677f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2677f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2677fc: 0x8099d08  j           func_267420
    ctx->pc = 0x2677FCu;
    ctx->pc = 0x267800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2677FCu;
    // 0x267800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267420u, 0x2677FCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x267804u;
label_267804:
    // 0x267804: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x267804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267808: 0x8099c88  j           func_267220
    ctx->pc = 0x267808u;
    ctx->pc = 0x26780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267808u;
    // 0x26780c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267220u, 0x267808u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x267810u;
}
