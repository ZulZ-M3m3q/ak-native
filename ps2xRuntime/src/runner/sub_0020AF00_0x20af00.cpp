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

// Function: sub_0020AF00
// Address: 0x20af00 - 0x20af68
void sub_0020AF00_0x20af00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020AF00_0x20af00");
#endif

    switch (ctx->pc) {
        case 0x20af30u: goto label_20af30;
        case 0x20af38u: goto label_20af38;
        case 0x20af50u: goto label_20af50;
        default: break;
    }

    ctx->pc = 0x20af00u;

    // 0x20af00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x20af00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x20af04: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20af04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20af08: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20af08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20af0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20af0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20af10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20af14: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x20af14u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x20af18: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x20af18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20af1c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x20af1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x20af20: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20AF20u;
    {
        const bool branch_taken_0x20af20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20af20) {
            ctx->pc = 0x20AF30u;
            goto label_20af30;
        }
    }
    ctx->pc = 0x20AF28u;
    // 0x20af28: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x20AF28u;
    SET_GPR_U32(ctx, 31, 0x20AF30u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x20AF28u, 0x20AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AF30u;
label_20af30:
    // 0x20af30: 0xc08285c  jal         func_20A170
    ctx->pc = 0x20AF30u;
    SET_GPR_U32(ctx, 31, 0x20AF38u);
    ctx->pc = 0x20AF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AF30u;
    // 0x20af34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A170u, 0x20AF30u, 0x20AF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AF38u;
label_20af38:
    // 0x20af38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20af38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af3c: 0xf  sync
    ctx->pc = 0x20af3cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x20af40: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20AF40u;
    {
        const bool branch_taken_0x20af40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF40u;
        // 0x20af44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20af40) {
            ctx->pc = 0x20AF54u;
            goto label_20af54;
        }
    }
    ctx->pc = 0x20AF48u;
    // 0x20af48: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x20AF48u;
    SET_GPR_U32(ctx, 31, 0x20AF50u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x20AF48u, 0x20AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AF50u;
label_20af50:
    // 0x20af50: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x20af50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20af54:
    // 0x20af54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20af54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20af58: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20af58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20af5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20af5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20af60: 0x3e00008  jr          $ra
    ctx->pc = 0x20AF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF60u;
        // 0x20af64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AF68u;
}
