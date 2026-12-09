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

// Function: sub_00213EB8
// Address: 0x213eb8 - 0x213ef8
void sub_00213EB8_0x213eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00213EB8_0x213eb8");
#endif

    switch (ctx->pc) {
        case 0x213ec0u: goto label_213ec0;
        case 0x213ec8u: goto label_213ec8;
        case 0x213ed0u: goto label_213ed0;
        default: break;
    }

    ctx->pc = 0x213eb8u;

    // 0x213eb8: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x213eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x213ebc: 0xc  syscall     0
    ctx->pc = 0x213ebcu;
    ctx->pc = 0x213EC0u;
runtime->handleSyscall(rdram, ctx, 0x0u);
label_213ec0:
    // 0x213ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x213EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213EC8u;
label_213ec8:
    // 0x213ec8: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x213EC8u;
    {
        const bool branch_taken_0x213ec8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x213ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EC8u;
        // 0x213ecc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213ec8) {
            ctx->pc = 0x213EF0u;
            goto label_213ef0;
        }
    }
    ctx->pc = 0x213ED0u;
label_213ed0:
    // 0x213ed0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x213ed0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213ed4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x213ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x213ed8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x213ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x213edc: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x213edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x213ee0: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x213ee0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x213ee4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x213ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x213ee8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x213EE8u;
    {
        const bool branch_taken_0x213ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x213ee8) {
            ctx->pc = 0x213ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213ed0;
        }
    }
    ctx->pc = 0x213EF0u;
label_213ef0:
    // 0x213ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x213EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213EF0u;
        // 0x213ef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213EF8u;
}
