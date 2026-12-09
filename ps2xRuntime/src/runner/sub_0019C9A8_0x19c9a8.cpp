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

// Function: sub_0019C9A8
// Address: 0x19c9a8 - 0x19ca58
void sub_0019C9A8_0x19c9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C9A8_0x19c9a8");
#endif

    switch (ctx->pc) {
        case 0x19c9ccu: goto label_19c9cc;
        case 0x19c9e8u: goto label_19c9e8;
        case 0x19c9f8u: goto label_19c9f8;
        default: break;
    }

    ctx->pc = 0x19c9a8u;

    // 0x19c9a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c9ac: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x19c9acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19c9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19c9b4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c9b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x19c9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19c9bc: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c9c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19c9c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9c4: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C9C4u;
    SET_GPR_U32(ctx, 31, 0x19C9CCu);
    ctx->pc = 0x19C9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9C4u;
    // 0x19c9c8: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C9C4u, 0x19C9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C9CCu;
label_19c9cc:
    // 0x19c9cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c9d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19C9D0u;
    {
        const bool branch_taken_0x19c9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C9D0u;
        // 0x19c9d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c9d0) {
            ctx->pc = 0x19C9E8u;
            goto label_19c9e8;
        }
    }
    ctx->pc = 0x19C9D8u;
    // 0x19c9d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19c9d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c9dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19c9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19c9e0: 0x80672d4  j           func_19CB50
    ctx->pc = 0x19C9E0u;
    ctx->pc = 0x19C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C9E0u;
    // 0x19c9e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CB50u;
    sub_0019CB50_0x19cb50(rdram, ctx, runtime); return;
    ctx->pc = 0x19C9E8u;
label_19c9e8:
    // 0x19c9e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19c9e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c9ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19c9ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19c9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x19C9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C9F0u;
        // 0x19c9f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C9F8u;
label_19c9f8:
    // 0x19c9f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19c9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19c9fc: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x19c9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x19ca00: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x19ca00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x19ca04: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x19ca04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x19ca08: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x19ca08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x19ca0c: 0xac800044  sw          $zero, 0x44($a0)
    ctx->pc = 0x19ca0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 0));
    // 0x19ca10: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x19ca10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x19ca14: 0xac80004c  sw          $zero, 0x4C($a0)
    ctx->pc = 0x19ca14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
    // 0x19ca18: 0xac800050  sw          $zero, 0x50($a0)
    ctx->pc = 0x19ca18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 0));
    // 0x19ca1c: 0xac800054  sw          $zero, 0x54($a0)
    ctx->pc = 0x19ca1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 0));
    // 0x19ca20: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x19ca20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x19ca24: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x19ca24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x19ca28: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x19ca28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x19ca2c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x19ca2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x19ca30: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x19ca30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x19ca34: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x19ca34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x19ca38: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x19ca38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x19ca3c: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x19ca3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x19ca40: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x19ca40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x19ca44: 0xac80002c  sw          $zero, 0x2C($a0)
    ctx->pc = 0x19ca44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 0));
    // 0x19ca48: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x19ca48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x19ca4c: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x19ca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x19ca50: 0x3e00008  jr          $ra
    ctx->pc = 0x19CA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CA50u;
        // 0x19ca54: 0xac800038  sw          $zero, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CA58u;
}
