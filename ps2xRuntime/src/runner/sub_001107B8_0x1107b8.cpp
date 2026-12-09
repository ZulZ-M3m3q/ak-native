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

// Function: sub_001107B8
// Address: 0x1107b8 - 0x110840
void sub_001107B8_0x1107b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001107B8_0x1107b8");
#endif

    switch (ctx->pc) {
        case 0x1107ccu: goto label_1107cc;
        case 0x1107e0u: goto label_1107e0;
        case 0x110824u: goto label_110824;
        case 0x110834u: goto label_110834;
        default: break;
    }

    ctx->pc = 0x1107b8u;

    // 0x1107b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1107b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1107bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1107bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1107c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1107c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1107c4: 0xc043f98  jal         func_10FE60
    ctx->pc = 0x1107C4u;
    SET_GPR_U32(ctx, 31, 0x1107CCu);
    ctx->pc = 0x1107C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107C4u;
    // 0x1107c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FE60u, 0x1107C4u, 0x1107CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1107CCu;
label_1107cc:
    // 0x1107cc: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1107ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1107d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1107d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1107d4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1107d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1107d8: 0xc059b40  jal         func_166D00
    ctx->pc = 0x1107D8u;
    SET_GPR_U32(ctx, 31, 0x1107E0u);
    ctx->pc = 0x1107DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107D8u;
    // 0x1107dc: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1107D8u, 0x1107E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1107E0u;
label_1107e0:
    // 0x1107e0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1107E0u;
    {
        const bool branch_taken_0x1107e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1107E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1107E0u;
        // 0x1107e4: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1107e0) {
            ctx->pc = 0x110834u;
            goto label_110834;
        }
    }
    ctx->pc = 0x1107E8u;
    // 0x1107e8: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x1107e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1107ec: 0x25ef5400  addiu       $t7, $t7, 0x5400
    ctx->pc = 0x1107ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21504));
    // 0x1107f0: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1107f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x1107f4: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x1107f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x1107f8: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x1107f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 0));
    // 0x1107fc: 0xa0400074  sb          $zero, 0x74($v0)
    ctx->pc = 0x1107fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 116), (uint8_t)GPR_U32(ctx, 0));
    // 0x110800: 0xac400054  sw          $zero, 0x54($v0)
    ctx->pc = 0x110800u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 0));
    // 0x110804: 0xac400058  sw          $zero, 0x58($v0)
    ctx->pc = 0x110804u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 0));
    // 0x110808: 0xac40005c  sw          $zero, 0x5C($v0)
    ctx->pc = 0x110808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 0));
    // 0x11080c: 0xac400060  sw          $zero, 0x60($v0)
    ctx->pc = 0x11080cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 0));
    // 0x110810: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x110810u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 0));
    // 0x110814: 0xac400068  sw          $zero, 0x68($v0)
    ctx->pc = 0x110814u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 0));
    // 0x110818: 0xac40006c  sw          $zero, 0x6C($v0)
    ctx->pc = 0x110818u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 108), GPR_U32(ctx, 0));
    // 0x11081c: 0xac400070  sw          $zero, 0x70($v0)
    ctx->pc = 0x11081cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 0));
    // 0x110820: 0xaf8284f4  sw          $v0, -0x7B0C($gp)
    ctx->pc = 0x110820u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935796), GPR_U32(ctx, 2));
label_110824:
    // 0x110824: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110824u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110828: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x110828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11082c: 0x3e00008  jr          $ra
    ctx->pc = 0x11082Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11082Cu;
        // 0x110830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11082Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110834u;
label_110834:
    // 0x110834: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x110834u;
    {
        const bool branch_taken_0x110834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110834u;
        // 0x110838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110834) {
            ctx->pc = 0x110824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110824;
        }
    }
    ctx->pc = 0x11083Cu;
    // 0x11083c: 0x0  nop
    ctx->pc = 0x11083cu;
    // NOP
    ctx->pc = 0x110840u;
}
