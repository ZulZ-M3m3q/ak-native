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

// Function: sub_0011D940
// Address: 0x11d940 - 0x11d9c8
void sub_0011D940_0x11d940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D940_0x11d940");
#endif

    switch (ctx->pc) {
        case 0x11d960u: goto label_11d960;
        case 0x11d998u: goto label_11d998;
        default: break;
    }

    ctx->pc = 0x11d940u;

    // 0x11d940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d944: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x11d944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d948: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11d948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11d94c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x11d94cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x11d950: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x11d950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x11d954: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x11d954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x11d958: 0xc059b40  jal         func_166D00
    ctx->pc = 0x11D958u;
    SET_GPR_U32(ctx, 31, 0x11D960u);
    ctx->pc = 0x11D95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D958u;
    // 0x11d95c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x11D958u, 0x11D960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D960u;
label_11d960:
    // 0x11d960: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11d960u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11d964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11d964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d968: 0x25eda1a8  addiu       $t5, $t7, -0x5E58
    ctx->pc = 0x11d968u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943144));
    // 0x11d96c: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x11d96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11d970: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11D970u;
    {
        const bool branch_taken_0x11d970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D970u;
        // 0x11d974: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d970) {
            ctx->pc = 0x11D9B4u;
            goto label_11d9b4;
        }
    }
    ctx->pc = 0x11D978u;
    // 0x11d978: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x11d978u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x11d97c: 0xac4d0018  sw          $t5, 0x18($v0)
    ctx->pc = 0x11d97cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 13));
    // 0x11d980: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x11d980u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x11d984: 0x25efd888  addiu       $t7, $t7, -0x2778
    ctx->pc = 0x11d984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294957192));
    // 0x11d988: 0x25ced900  addiu       $t6, $t6, -0x2700
    ctx->pc = 0x11d988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294957312));
    // 0x11d98c: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x11d98cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x11d990: 0xc059830  jal         func_1660C0
    ctx->pc = 0x11D990u;
    SET_GPR_U32(ctx, 31, 0x11D998u);
    ctx->pc = 0x11D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D990u;
    // 0x11d994: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x11D990u, 0x11D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D998u;
label_11d998:
    // 0x11d998: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x11d998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x11d99c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x11d99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11d9a0: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x11d9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x11d9a4: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x11d9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x11d9a8: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x11d9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x11d9ac: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x11d9acu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x11d9b0: 0xaf908628  sw          $s0, -0x79D8($gp)
    ctx->pc = 0x11d9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936104), GPR_U32(ctx, 16));
label_11d9b4:
    // 0x11d9b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11d9b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d9b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x11d9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11d9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x11D9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D9BCu;
        // 0x11d9c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D9C4u;
    // 0x11d9c4: 0x0  nop
    ctx->pc = 0x11d9c4u;
    // NOP
    ctx->pc = 0x11d9c8u;
}
