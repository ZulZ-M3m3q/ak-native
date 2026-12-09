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

// Function: sub_00215F78
// Address: 0x215f78 - 0x215fc0
void sub_00215F78_0x215f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00215F78_0x215f78");
#endif

    switch (ctx->pc) {
        case 0x215f80u: goto label_215f80;
        case 0x215f88u: goto label_215f88;
        case 0x215f98u: goto label_215f98;
        default: break;
    }

    ctx->pc = 0x215f78u;

    // 0x215f78: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x215f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x215f7c: 0xc  syscall     0
    ctx->pc = 0x215f7cu;
    ctx->pc = 0x215F80u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_215f80:
    // 0x215f80: 0x3e00008  jr          $ra
    ctx->pc = 0x215F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215F88u;
label_215f88:
    // 0x215f88: 0x63082  srl         $a2, $a2, 2
    ctx->pc = 0x215f88u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
    // 0x215f8c: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x215F8Cu;
    {
        const bool branch_taken_0x215f8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x215F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F8Cu;
        // 0x215f90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f8c) {
            ctx->pc = 0x215FB8u;
            goto label_215fb8;
        }
    }
    ctx->pc = 0x215F94u;
    // 0x215f94: 0x0  nop
    ctx->pc = 0x215f94u;
    // NOP
label_215f98:
    // 0x215f98: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x215f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x215f9c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x215f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x215fa0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x215fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x215fa4: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x215fa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x215fa8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x215fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x215fac: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x215facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x215fb0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x215FB0u;
    {
        const bool branch_taken_0x215fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x215fb0) {
            ctx->pc = 0x215F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_215f98;
        }
    }
    ctx->pc = 0x215FB8u;
label_215fb8:
    // 0x215fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x215FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215FB8u;
        // 0x215fbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215FC0u;
}
