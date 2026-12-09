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

// Function: sub_00182F60
// Address: 0x182f60 - 0x182fe8
void sub_00182F60_0x182f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182F60_0x182f60");
#endif

    switch (ctx->pc) {
        case 0x182f80u: goto label_182f80;
        case 0x182fc0u: goto label_182fc0;
        default: break;
    }

    ctx->pc = 0x182f60u;

    // 0x182f60: 0x908e0008  lbu         $t6, 0x8($a0)
    ctx->pc = 0x182f60u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x182f64: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x182f64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x182f68: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x182f68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x182f6c: 0x25efa310  addiu       $t7, $t7, -0x5CF0
    ctx->pc = 0x182f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943504));
    // 0x182f70: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x182f70u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x182f74: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x182f74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x182f78: 0x3e00008  jr          $ra
    ctx->pc = 0x182F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F78u;
        // 0x182f7c: 0xadcd0000  sw          $t5, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182F80u;
label_182f80:
    // 0x182f80: 0x2c8f0030  sltiu       $t7, $a0, 0x30
    ctx->pc = 0x182f80u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x182f84: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x182F84u;
    {
        const bool branch_taken_0x182f84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F84u;
        // 0x182f88: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182f84) {
            ctx->pc = 0x182FA4u;
            goto label_182fa4;
        }
    }
    ctx->pc = 0x182F8Cu;
    // 0x182f8c: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x182f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x182f90: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x182f90u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x182f94: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x182f94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x182f98: 0x25ce8ba0  addiu       $t6, $t6, -0x7460
    ctx->pc = 0x182f98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937504));
    // 0x182f9c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x182f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x182fa0: 0x91e20001  lbu         $v0, 0x1($t7)
    ctx->pc = 0x182fa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_182fa4:
    // 0x182fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x182FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182FACu;
    // 0x182fac: 0x0  nop
    ctx->pc = 0x182facu;
    // NOP
    // 0x182fb0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x182fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x182fb4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x182fb4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182fb8: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x182fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x182fbc: 0x25ec0001  addiu       $t4, $t7, 0x1
    ctx->pc = 0x182fbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_182fc0:
    // 0x182fc0: 0x918e0000  lbu         $t6, 0x0($t4)
    ctx->pc = 0x182fc0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x182fc4: 0x8d7821  addu        $t7, $a0, $t5
    ctx->pc = 0x182fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x182fc8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x182fc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x182fcc: 0xa1ee0000  sb          $t6, 0x0($t7)
    ctx->pc = 0x182fccu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x182fd0: 0x29af0030  slti        $t7, $t5, 0x30
    ctx->pc = 0x182fd0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x182fd4: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x182FD4u;
    {
        const bool branch_taken_0x182fd4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x182FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182FD4u;
        // 0x182fd8: 0x258c006c  addiu       $t4, $t4, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182fd4) {
            ctx->pc = 0x182FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182fc0;
        }
    }
    ctx->pc = 0x182FDCu;
    // 0x182fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x182FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182FE4u;
    // 0x182fe4: 0x0  nop
    ctx->pc = 0x182fe4u;
    // NOP
    ctx->pc = 0x182fe8u;
}
