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

// Function: sub_001704E8
// Address: 0x1704e8 - 0x170530
void sub_001704E8_0x1704e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001704E8_0x1704e8");
#endif

    switch (ctx->pc) {
        case 0x170500u: goto label_170500;
        case 0x17051cu: goto label_17051c;
        default: break;
    }

    ctx->pc = 0x1704e8u;

    // 0x1704e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1704e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1704ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1704ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1704f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1704f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1704f4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1704f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1704f8: 0xc05b4ec  jal         func_16D3B0
    ctx->pc = 0x1704F8u;
    SET_GPR_U32(ctx, 31, 0x170500u);
    ctx->pc = 0x1704FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1704F8u;
    // 0x1704fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D3B0u, 0x1704F8u, 0x170500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170500u;
label_170500:
    // 0x170500: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x170500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x170504: 0x104f0005  beq         $v0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x170504u;
    {
        const bool branch_taken_0x170504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x170508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170504u;
        // 0x170508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170504) {
            ctx->pc = 0x17051Cu;
            goto label_17051c;
        }
    }
    ctx->pc = 0x17050Cu;
    // 0x17050c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17050cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170510: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x170510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x170514: 0x805be06  j           func_16F818
    ctx->pc = 0x170514u;
    ctx->pc = 0x170518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170514u;
    // 0x170518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F818u;
    sub_0016F818_0x16f818(rdram, ctx, runtime); return;
    ctx->pc = 0x17051Cu;
label_17051c:
    // 0x17051c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17051cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170520: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x170520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x170524: 0x3e00008  jr          $ra
    ctx->pc = 0x170524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170524u;
        // 0x170528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17052Cu;
    // 0x17052c: 0x0  nop
    ctx->pc = 0x17052cu;
    // NOP
    ctx->pc = 0x170530u;
}
