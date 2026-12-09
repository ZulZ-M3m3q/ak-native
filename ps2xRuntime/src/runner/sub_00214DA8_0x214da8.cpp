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

// Function: sub_00214DA8
// Address: 0x214da8 - 0x214df8
void sub_00214DA8_0x214da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214DA8_0x214da8");
#endif

    switch (ctx->pc) {
        case 0x214dc0u: goto label_214dc0;
        case 0x214dccu: goto label_214dcc;
        case 0x214ddcu: goto label_214ddc;
        default: break;
    }

    ctx->pc = 0x214da8u;

    // 0x214da8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214dac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214db0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x214db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x214db4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x214db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x214db8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x214DB8u;
    SET_GPR_U32(ctx, 31, 0x214DC0u);
    ctx->pc = 0x214DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214DB8u;
    // 0x214dbc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x214DB8u, 0x214DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214DC0u;
label_214dc0:
    // 0x214dc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x214dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214dc4: 0xc085342  jal         func_214D08
    ctx->pc = 0x214DC4u;
    SET_GPR_U32(ctx, 31, 0x214DCCu);
    ctx->pc = 0x214DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214DC4u;
    // 0x214dc8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214D08u, 0x214DC4u, 0x214DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214DCCu;
label_214dcc:
    // 0x214dcc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x214DCCu;
    {
        const bool branch_taken_0x214dcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x214DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214DCCu;
        // 0x214dd0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214dcc) {
            ctx->pc = 0x214DDCu;
            goto label_214ddc;
        }
    }
    ctx->pc = 0x214DD4u;
    // 0x214dd4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x214DD4u;
    SET_GPR_U32(ctx, 31, 0x214DDCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x214DD4u, 0x214DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214DDCu;
label_214ddc:
    // 0x214ddc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x214ddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214de0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x214de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214de4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214de4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214de8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214de8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214dec: 0x3e00008  jr          $ra
    ctx->pc = 0x214DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214DECu;
        // 0x214df0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214DF4u;
    // 0x214df4: 0x0  nop
    ctx->pc = 0x214df4u;
    // NOP
    ctx->pc = 0x214df8u;
}
