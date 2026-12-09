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

// Function: sub_00137CA0
// Address: 0x137ca0 - 0x137d20
void sub_00137CA0_0x137ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137CA0_0x137ca0");
#endif

    switch (ctx->pc) {
        case 0x137ce8u: goto label_137ce8;
        case 0x137cfcu: goto label_137cfc;
        case 0x137d04u: goto label_137d04;
        default: break;
    }

    ctx->pc = 0x137ca0u;

    // 0x137ca0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x137ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x137ca4: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x137ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x137ca8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x137ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x137cac: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x137cacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x137cb0: 0x25ce6640  addiu       $t6, $t6, 0x6640
    ctx->pc = 0x137cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 26176));
    // 0x137cb4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x137cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x137cb8: 0x25cf003c  addiu       $t7, $t6, 0x3C
    ctx->pc = 0x137cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 60));
    // 0x137cbc: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x137cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x137cc0: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x137cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x137cc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x137cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137cc8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x137cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x137ccc: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x137cccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x137cd0: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x137cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x137cd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x137cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137cd8: 0xae070014  sw          $a3, 0x14($s0)
    ctx->pc = 0x137cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 7));
    // 0x137cdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x137cdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137ce0: 0xc04dd58  jal         func_137560
    ctx->pc = 0x137CE0u;
    SET_GPR_U32(ctx, 31, 0x137CE8u);
    ctx->pc = 0x137CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137CE0u;
    // 0x137ce4: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x137CE0u, 0x137CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137CE8u;
label_137ce8:
    // 0x137ce8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x137ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137cec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x137cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137cf0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x137cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137cf4: 0xc04df68  jal         func_137DA0
    ctx->pc = 0x137CF4u;
    SET_GPR_U32(ctx, 31, 0x137CFCu);
    ctx->pc = 0x137CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137CF4u;
    // 0x137cf8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DA0u, 0x137CF4u, 0x137CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137CFCu;
label_137cfc:
    // 0x137cfc: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x137CFCu;
    SET_GPR_U32(ctx, 31, 0x137D04u);
    ctx->pc = 0x137D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137CFCu;
    // 0x137d00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x137CFCu, 0x137D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137D04u;
label_137d04:
    // 0x137d04: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x137d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x137d08: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x137d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x137d0c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x137d0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x137d10: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x137d10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137d14: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x137d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137d18: 0x3e00008  jr          $ra
    ctx->pc = 0x137D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137D18u;
        // 0x137d1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137D20u;
}
