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

// Function: sub_0014D778
// Address: 0x14d778 - 0x14d7e0
void sub_0014D778_0x14d778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D778_0x14d778");
#endif

    switch (ctx->pc) {
        case 0x14d794u: goto label_14d794;
        case 0x14d7a4u: goto label_14d7a4;
        case 0x14d7bcu: goto label_14d7bc;
        case 0x14d7ccu: goto label_14d7cc;
        default: break;
    }

    ctx->pc = 0x14d778u;

    // 0x14d778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14d778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14d77c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x14d77cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14d780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14d784: 0x8c8d0028  lw          $t5, 0x28($a0)
    ctx->pc = 0x14d784u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14d788: 0x8daf0058  lw          $t7, 0x58($t5)
    ctx->pc = 0x14d788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
    // 0x14d78c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14d78cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14d790: 0x25c40330  addiu       $a0, $t6, 0x330
    ctx->pc = 0x14d790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 816));
label_14d794:
    // 0x14d794: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x14d794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x14d798: 0x15e5000c  bne         $t7, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x14D798u;
    {
        const bool branch_taken_0x14d798 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        ctx->pc = 0x14D79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D798u;
        // 0x14d79c: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d798) {
            ctx->pc = 0x14D7CCu;
            goto label_14d7cc;
        }
    }
    ctx->pc = 0x14D7A0u;
    // 0x14d7a0: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x14d7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_14d7a4:
    // 0x14d7a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14d7a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d7a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14d7a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d7ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14d7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d7b0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x14d7b0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x14d7b4: 0xc0544ac  jal         func_1512B0
    ctx->pc = 0x14D7B4u;
    SET_GPR_U32(ctx, 31, 0x14D7BCu);
    ctx->pc = 0x14D7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D7B4u;
    // 0x14d7b8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512B0u, 0x14D7B4u, 0x14D7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D7BCu;
label_14d7bc:
    // 0x14d7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14d7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d7c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14d7c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x14D7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D7C4u;
        // 0x14d7c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D7CCu;
label_14d7cc:
    // 0x14d7cc: 0x2d8f0010  sltiu       $t7, $t4, 0x10
    ctx->pc = 0x14d7ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d7d0: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x14D7D0u;
    {
        const bool branch_taken_0x14d7d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D7D0u;
        // 0x14d7d4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d7d0) {
            ctx->pc = 0x14D794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d794;
        }
    }
    ctx->pc = 0x14D7D8u;
    // 0x14d7d8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x14D7D8u;
    {
        const bool branch_taken_0x14d7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D7D8u;
        // 0x14d7dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d7d8) {
            ctx->pc = 0x14D7A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d7a4;
        }
    }
    ctx->pc = 0x14D7E0u;
}
