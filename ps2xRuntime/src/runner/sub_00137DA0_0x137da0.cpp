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

// Function: sub_00137DA0
// Address: 0x137da0 - 0x137e28
void sub_00137DA0_0x137da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137DA0_0x137da0");
#endif

    switch (ctx->pc) {
        case 0x137dd8u: goto label_137dd8;
        case 0x137de8u: goto label_137de8;
        case 0x137e00u: goto label_137e00;
        default: break;
    }

    ctx->pc = 0x137da0u;

    // 0x137da0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x137da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x137da4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x137da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x137da8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x137da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x137dac: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x137dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x137db0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x137db0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137db4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x137db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x137db8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x137db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137dbc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x137dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x137dc0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x137dc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137dc4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x137dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x137dc8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x137dc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137dcc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x137dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137dd0: 0xc04df66  jal         func_137D98
    ctx->pc = 0x137DD0u;
    SET_GPR_U32(ctx, 31, 0x137DD8u);
    ctx->pc = 0x137DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137DD0u;
    // 0x137dd4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x137DD0u, 0x137DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137DD8u;
label_137dd8:
    // 0x137dd8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x137dd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137ddc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x137ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137de0: 0xc04dd4e  jal         func_137538
    ctx->pc = 0x137DE0u;
    SET_GPR_U32(ctx, 31, 0x137DE8u);
    ctx->pc = 0x137DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137DE0u;
    // 0x137de4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137538u, 0x137DE0u, 0x137DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137DE8u;
label_137de8:
    // 0x137de8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x137de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137dec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x137decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137df0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x137df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137df4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x137df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137df8: 0xc04ddb2  jal         func_1376C8
    ctx->pc = 0x137DF8u;
    SET_GPR_U32(ctx, 31, 0x137E00u);
    ctx->pc = 0x137DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137DF8u;
    // 0x137dfc: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1376C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376C8u, 0x137DF8u, 0x137E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137E00u;
label_137e00:
    // 0x137e00: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x137e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137e04: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x137e04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137e08: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x137e08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x137e0c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x137e0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137e10: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x137e10u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137e14: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x137e14u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137e18: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x137e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x137e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x137E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137E1Cu;
        // 0x137e20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137E24u;
    // 0x137e24: 0x0  nop
    ctx->pc = 0x137e24u;
    // NOP
    ctx->pc = 0x137e28u;
}
