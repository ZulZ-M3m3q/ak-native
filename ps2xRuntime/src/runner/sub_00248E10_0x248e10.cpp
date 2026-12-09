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

// Function: sub_00248E10
// Address: 0x248e10 - 0x248e68
void sub_00248E10_0x248e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248E10_0x248e10");
#endif

    switch (ctx->pc) {
        case 0x248e30u: goto label_248e30;
        case 0x248e3cu: goto label_248e3c;
        case 0x248e48u: goto label_248e48;
        default: break;
    }

    ctx->pc = 0x248e10u;

label_248e10:
    // 0x248e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x248e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x248e14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x248e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x248e18: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x248e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x248e1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x248e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x248e20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x248e20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248e24: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x248e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x248e28: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x248E28u;
    {
        const bool branch_taken_0x248e28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x248E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248E28u;
        // 0x248e2c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248e28) {
            ctx->pc = 0x248E50u;
            goto label_248e50;
        }
    }
    ctx->pc = 0x248E30u;
label_248e30:
    // 0x248e30: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x248e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x248e34: 0xc092384  jal         func_248E10
    ctx->pc = 0x248E34u;
    SET_GPR_U32(ctx, 31, 0x248E3Cu);
    ctx->pc = 0x248E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E34u;
    // 0x248e38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248E10u;
    goto label_248e10;
    ctx->pc = 0x248E3Cu;
label_248e3c:
    // 0x248e3c: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x248e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x248e40: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x248E40u;
    SET_GPR_U32(ctx, 31, 0x248E48u);
    ctx->pc = 0x248E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248E40u;
    // 0x248e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x248E40u, 0x248E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248E48u;
label_248e48:
    // 0x248e48: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x248E48u;
    {
        const bool branch_taken_0x248e48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x248E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248E48u;
        // 0x248e4c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248e48) {
            ctx->pc = 0x248E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248e30;
        }
    }
    ctx->pc = 0x248E50u;
label_248e50:
    // 0x248e50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x248e50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248e54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x248e54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x248e58: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x248e58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248e5c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x248e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x248e60: 0x3e00008  jr          $ra
    ctx->pc = 0x248E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248E60u;
        // 0x248e64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248E68u;
}
