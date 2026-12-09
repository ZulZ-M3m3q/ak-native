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

// Function: sub_00183DA8
// Address: 0x183da8 - 0x183e00
void sub_00183DA8_0x183da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183DA8_0x183da8");
#endif

    switch (ctx->pc) {
        case 0x183dd8u: goto label_183dd8;
        case 0x183de0u: goto label_183de0;
        default: break;
    }

    ctx->pc = 0x183da8u;

    // 0x183da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x183da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x183dac: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x183dacu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183db0: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x183db0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183db4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x183db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x183db8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x183db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183dbc: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x183dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x183dc0: 0x29af000a  slti        $t7, $t5, 0xA
    ctx->pc = 0x183dc0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x183dc4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x183DC4u;
    {
        const bool branch_taken_0x183dc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183DC4u;
        // 0x183dc8: 0x3c0e8000  lui         $t6, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183dc4) {
            ctx->pc = 0x183DF0u;
            goto label_183df0;
        }
    }
    ctx->pc = 0x183DCCu;
    // 0x183dcc: 0xa3ac0004  sb          $t4, 0x4($sp)
    ctx->pc = 0x183dccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 12));
    // 0x183dd0: 0xc063df8  jal         func_18F7E0
    ctx->pc = 0x183DD0u;
    SET_GPR_U32(ctx, 31, 0x183DD8u);
    ctx->pc = 0x183DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183DD0u;
    // 0x183dd4: 0xafad0008  sw          $t5, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F7E0u, 0x183DD0u, 0x183DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183DD8u;
label_183dd8:
    // 0x183dd8: 0xc063d20  jal         func_18F480
    ctx->pc = 0x183DD8u;
    SET_GPR_U32(ctx, 31, 0x183DE0u);
    ctx->pc = 0x183DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183DD8u;
    // 0x183ddc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F480u, 0x183DD8u, 0x183DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183DE0u;
label_183de0:
    // 0x183de0: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x183de0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x183de4: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x183de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x183de8: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x183de8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183dec: 0x2700b  movn        $t6, $zero, $v0
    ctx->pc = 0x183decu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_183df0:
    // 0x183df0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x183df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183df4: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x183df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183df8: 0x3e00008  jr          $ra
    ctx->pc = 0x183DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183DF8u;
        // 0x183dfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183E00u;
}
