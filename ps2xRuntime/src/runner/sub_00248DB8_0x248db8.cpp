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

// Function: sub_00248DB8
// Address: 0x248db8 - 0x248e10
void sub_00248DB8_0x248db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248DB8_0x248db8");
#endif

    switch (ctx->pc) {
        case 0x248dd8u: goto label_248dd8;
        case 0x248de4u: goto label_248de4;
        case 0x248df0u: goto label_248df0;
        default: break;
    }

    ctx->pc = 0x248db8u;

label_248db8:
    // 0x248db8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x248db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x248dbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x248dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x248dc0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x248dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x248dc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x248dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x248dc8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x248dc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248dcc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x248dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x248dd0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x248DD0u;
    {
        const bool branch_taken_0x248dd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x248DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DD0u;
        // 0x248dd4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248dd0) {
            ctx->pc = 0x248DF8u;
            goto label_248df8;
        }
    }
    ctx->pc = 0x248DD8u;
label_248dd8:
    // 0x248dd8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x248dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x248ddc: 0xc09236e  jal         func_248DB8
    ctx->pc = 0x248DDCu;
    SET_GPR_U32(ctx, 31, 0x248DE4u);
    ctx->pc = 0x248DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248DDCu;
    // 0x248de0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248DB8u;
    goto label_248db8;
    ctx->pc = 0x248DE4u;
label_248de4:
    // 0x248de4: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x248de4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x248de8: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x248DE8u;
    SET_GPR_U32(ctx, 31, 0x248DF0u);
    ctx->pc = 0x248DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248DE8u;
    // 0x248dec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x248DE8u, 0x248DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248DF0u;
label_248df0:
    // 0x248df0: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x248DF0u;
    {
        const bool branch_taken_0x248df0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x248DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248DF0u;
        // 0x248df4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248df0) {
            ctx->pc = 0x248DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_248dd8;
        }
    }
    ctx->pc = 0x248DF8u;
label_248df8:
    // 0x248df8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x248df8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x248dfc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x248dfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x248e00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x248e00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248e04: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x248e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x248e08: 0x3e00008  jr          $ra
    ctx->pc = 0x248E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248E08u;
        // 0x248e0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248E10u;
}
