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

// Function: sub_00239F68
// Address: 0x239f68 - 0x23a008
void sub_00239F68_0x239f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239F68_0x239f68");
#endif

    switch (ctx->pc) {
        case 0x239fa0u: goto label_239fa0;
        case 0x239fc0u: goto label_239fc0;
        case 0x239fc8u: goto label_239fc8;
        default: break;
    }

    ctx->pc = 0x239f68u;

    // 0x239f68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x239f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x239f6c: 0x8cef0000  lw          $t7, 0x0($a3)
    ctx->pc = 0x239f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x239f70: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x239f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x239f74: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x239f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x239f78: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x239f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x239f7c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x239f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x239f80: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x239f80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239f84: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x239f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x239f88: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x239f88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239f8c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x239f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x239f90: 0x8cd10000  lw          $s1, 0x0($a2)
    ctx->pc = 0x239f90u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x239f94: 0x122f0011  beq         $s1, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x239F94u;
    {
        const bool branch_taken_0x239f94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x239F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F94u;
        // 0x239f98: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239f94) {
            ctx->pc = 0x239FDCu;
            goto label_239fdc;
        }
    }
    ctx->pc = 0x239F9Cu;
    // 0x239f9c: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x239f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_239fa0:
    // 0x239fa0: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x239fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x239fa4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x239fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x239fa8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x239fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x239fac: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x239facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x239fb0: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x239fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x239fb4: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x239fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x239fb8: 0xc08eed0  jal         func_23BB40
    ctx->pc = 0x239FB8u;
    SET_GPR_U32(ctx, 31, 0x239FC0u);
    ctx->pc = 0x239FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239FB8u;
    // 0x239fbc: 0xadf00000  sw          $s0, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x239FB8u, 0x239FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239FC0u;
label_239fc0:
    // 0x239fc0: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x239FC0u;
    SET_GPR_U32(ctx, 31, 0x239FC8u);
    ctx->pc = 0x239FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239FC0u;
    // 0x239fc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x239FC0u, 0x239FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239FC8u;
label_239fc8:
    // 0x239fc8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x239fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x239fcc: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x239fccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x239fd0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x239fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x239fd4: 0x562ffff2  bnel        $s1, $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x239FD4u;
    {
        const bool branch_taken_0x239fd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        if (branch_taken_0x239fd4) {
            ctx->pc = 0x239FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239FD4u;
            // 0x239fd8: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239FA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_239fa0;
        }
    }
    ctx->pc = 0x239FDCu;
label_239fdc:
    // 0x239fdc: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x239fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x239fe0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x239fe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239fe4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x239fe4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239fe8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x239fe8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x239fec: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x239fecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239ff0: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x239ff0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x239ff4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x239ff4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239ff8: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x239ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x239ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x239FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239FFCu;
        // 0x23a000: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A004u;
    // 0x23a004: 0x0  nop
    ctx->pc = 0x23a004u;
    // NOP
    ctx->pc = 0x23a008u;
}
