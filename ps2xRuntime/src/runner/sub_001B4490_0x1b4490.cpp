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

// Function: sub_001B4490
// Address: 0x1b4490 - 0x1b4520
void sub_001B4490_0x1b4490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4490_0x1b4490");
#endif

    switch (ctx->pc) {
        case 0x1b44a8u: goto label_1b44a8;
        case 0x1b44c4u: goto label_1b44c4;
        case 0x1b44f0u: goto label_1b44f0;
        case 0x1b450cu: goto label_1b450c;
        default: break;
    }

    ctx->pc = 0x1b4490u;

    // 0x1b4490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b4494: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b4494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b4498: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b4498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b449c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b449cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b44a0: 0xc06d2d8  jal         func_1B4B60
    ctx->pc = 0x1B44A0u;
    SET_GPR_U32(ctx, 31, 0x1B44A8u);
    ctx->pc = 0x1B44A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B44A0u;
    // 0x1b44a4: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4B60u, 0x1B44A0u, 0x1B44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B44A8u;
label_1b44a8:
    // 0x1b44a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b44a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b44ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B44ACu;
    {
        const bool branch_taken_0x1b44ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44ACu;
        // 0x1b44b0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b44ac) {
            ctx->pc = 0x1B44C4u;
            goto label_1b44c4;
        }
    }
    ctx->pc = 0x1B44B4u;
    // 0x1b44b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b44b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b44b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b44b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b44bc: 0x806d15a  j           func_1B4568
    ctx->pc = 0x1B44BCu;
    ctx->pc = 0x1B44C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B44BCu;
    // 0x1b44c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4568u, 0x1B44BCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B44C4u;
label_1b44c4:
    // 0x1b44c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b44c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b44c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b44c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b44cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B44CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B44D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44CCu;
        // 0x1b44d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B44CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B44D4u;
    // 0x1b44d4: 0x0  nop
    ctx->pc = 0x1b44d4u;
    // NOP
    // 0x1b44d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b44d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b44dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b44dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b44e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b44e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b44e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b44e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b44e8: 0xc06d310  jal         func_1B4C40
    ctx->pc = 0x1B44E8u;
    SET_GPR_U32(ctx, 31, 0x1B44F0u);
    ctx->pc = 0x1B44ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B44E8u;
    // 0x1b44ec: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4C40u, 0x1B44E8u, 0x1B44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B44F0u;
label_1b44f0:
    // 0x1b44f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b44f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b44f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B44F4u;
    {
        const bool branch_taken_0x1b44f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44F4u;
        // 0x1b44f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b44f4) {
            ctx->pc = 0x1B450Cu;
            goto label_1b450c;
        }
    }
    ctx->pc = 0x1B44FCu;
    // 0x1b44fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b44fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4500: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b4500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b4504: 0x806d15a  j           func_1B4568
    ctx->pc = 0x1B4504u;
    ctx->pc = 0x1B4508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4504u;
    // 0x1b4508: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4568u, 0x1B4504u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B450Cu;
label_1b450c:
    // 0x1b450c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b450cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4510: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b4510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b4514: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4514u;
        // 0x1b4518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B451Cu;
    // 0x1b451c: 0x0  nop
    ctx->pc = 0x1b451cu;
    // NOP
    ctx->pc = 0x1b4520u;
}
