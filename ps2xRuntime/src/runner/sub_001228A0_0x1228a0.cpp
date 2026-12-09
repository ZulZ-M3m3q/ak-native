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

// Function: sub_001228A0
// Address: 0x1228a0 - 0x122928
void sub_001228A0_0x1228a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001228A0_0x1228a0");
#endif

    switch (ctx->pc) {
        case 0x1228c0u: goto label_1228c0;
        case 0x1228f8u: goto label_1228f8;
        default: break;
    }

    ctx->pc = 0x1228a0u;

    // 0x1228a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1228a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1228a4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1228a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1228a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1228a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1228ac: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x1228acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x1228b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1228b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1228b4: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x1228b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x1228b8: 0xc059b40  jal         func_166D00
    ctx->pc = 0x1228B8u;
    SET_GPR_U32(ctx, 31, 0x1228C0u);
    ctx->pc = 0x1228BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1228B8u;
    // 0x1228bc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1228B8u, 0x1228C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1228C0u;
label_1228c0:
    // 0x1228c0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1228c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1228c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1228c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1228c8: 0x25ed7ed0  addiu       $t5, $t7, 0x7ED0
    ctx->pc = 0x1228c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 32464));
    // 0x1228cc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1228ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1228d0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1228D0u;
    {
        const bool branch_taken_0x1228d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1228D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1228D0u;
        // 0x1228d4: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1228d0) {
            ctx->pc = 0x122914u;
            goto label_122914;
        }
    }
    ctx->pc = 0x1228D8u;
    // 0x1228d8: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x1228d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x1228dc: 0xac4d0018  sw          $t5, 0x18($v0)
    ctx->pc = 0x1228dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 13));
    // 0x1228e0: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x1228e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x1228e4: 0x25ef27d8  addiu       $t7, $t7, 0x27D8
    ctx->pc = 0x1228e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 10200));
    // 0x1228e8: 0x25ce2860  addiu       $t6, $t6, 0x2860
    ctx->pc = 0x1228e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 10336));
    // 0x1228ec: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x1228ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x1228f0: 0xc059830  jal         func_1660C0
    ctx->pc = 0x1228F0u;
    SET_GPR_U32(ctx, 31, 0x1228F8u);
    ctx->pc = 0x1228F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1228F0u;
    // 0x1228f4: 0xac4e0020  sw          $t6, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x1228F0u, 0x1228F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1228F8u;
label_1228f8:
    // 0x1228f8: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1228f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1228fc: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1228fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x122900: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x122900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x122904: 0xa1e00005  sb          $zero, 0x5($t7)
    ctx->pc = 0x122904u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x122908: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x122908u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x12290c: 0xa1e00004  sb          $zero, 0x4($t7)
    ctx->pc = 0x12290cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x122910: 0xaf9086a0  sw          $s0, -0x7960($gp)
    ctx->pc = 0x122910u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936224), GPR_U32(ctx, 16));
label_122914:
    // 0x122914: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x122914u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122918: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x122918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12291c: 0x3e00008  jr          $ra
    ctx->pc = 0x12291Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12291Cu;
        // 0x122920: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12291Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122924u;
    // 0x122924: 0x0  nop
    ctx->pc = 0x122924u;
    // NOP
    ctx->pc = 0x122928u;
}
