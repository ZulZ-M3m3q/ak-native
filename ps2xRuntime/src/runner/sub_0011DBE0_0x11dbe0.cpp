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

// Function: sub_0011DBE0
// Address: 0x11dbe0 - 0x11dc68
void sub_0011DBE0_0x11dbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011DBE0_0x11dbe0");
#endif

    switch (ctx->pc) {
        case 0x11dc00u: goto label_11dc00;
        case 0x11dc38u: goto label_11dc38;
        default: break;
    }

    ctx->pc = 0x11dbe0u;

    // 0x11dbe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11dbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11dbe4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11dbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dbe8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11dbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11dbec: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11dbecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11dbf0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11dbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11dbf4: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x11dbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x11dbf8: 0xc059b40  jal         func_166D00
    ctx->pc = 0x11DBF8u;
    SET_GPR_U32(ctx, 31, 0x11DC00u);
    ctx->pc = 0x11DBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DBF8u;
    // 0x11dbfc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x11DBF8u, 0x11DC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DC00u;
label_11dc00:
    // 0x11dc00: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x11dc00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x11dc04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11dc04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11dc08: 0x25ed71b0  addiu       $t5, $t7, 0x71B0
    ctx->pc = 0x11dc08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 29104));
    // 0x11dc0c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11dc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11dc10: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11DC10u;
    {
        const bool branch_taken_0x11dc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC10u;
        // 0x11dc14: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11dc10) {
            ctx->pc = 0x11DC54u;
            goto label_11dc54;
        }
    }
    ctx->pc = 0x11DC18u;
    // 0x11dc18: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x11dc18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x11dc1c: 0xac4d0018  sw          $t5, 0x18($v0)
    ctx->pc = 0x11dc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 13));
    // 0x11dc20: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x11dc20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x11dc24: 0x25efdb28  addiu       $t7, $t7, -0x24D8
    ctx->pc = 0x11dc24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957864));
    // 0x11dc28: 0x25cedba0  addiu       $t6, $t6, -0x2460
    ctx->pc = 0x11dc28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957984));
    // 0x11dc2c: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x11dc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x11dc30: 0xc059830  jal         func_1660C0
    ctx->pc = 0x11DC30u;
    SET_GPR_U32(ctx, 31, 0x11DC38u);
    ctx->pc = 0x11DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11DC30u;
    // 0x11dc34: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x11DC30u, 0x11DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11DC38u;
label_11dc38:
    // 0x11dc38: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x11dc38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x11dc3c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x11dc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11dc40: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x11dc40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x11dc44: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x11dc44u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x11dc48: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x11dc48u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x11dc4c: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x11dc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x11dc50: 0xaf908640  sw          $s0, -0x79C0($gp)
    ctx->pc = 0x11dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936128), GPR_U32(ctx, 16));
label_11dc54:
    // 0x11dc54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11dc54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11dc58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11dc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11dc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x11DC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11DC5Cu;
        // 0x11dc60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11DC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11DC64u;
    // 0x11dc64: 0x0  nop
    ctx->pc = 0x11dc64u;
    // NOP
    ctx->pc = 0x11dc68u;
}
