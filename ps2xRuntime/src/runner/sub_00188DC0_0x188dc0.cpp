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

// Function: sub_00188DC0
// Address: 0x188dc0 - 0x188e10
void sub_00188DC0_0x188dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188DC0_0x188dc0");
#endif

    switch (ctx->pc) {
        case 0x188e00u: goto label_188e00;
        default: break;
    }

    ctx->pc = 0x188dc0u;

    // 0x188dc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x188dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x188dc4: 0x3c0f000f  lui         $t7, 0xF
    ctx->pc = 0x188dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)15 << 16));
    // 0x188dc8: 0x35effff0  ori         $t7, $t7, 0xFFF0
    ctx->pc = 0x188dc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65520);
    // 0x188dcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x188dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x188dd0: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x188dd0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188dd4: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x188dd4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188dd8: 0x1e6782b  sltu        $t7, $t7, $a2
    ctx->pc = 0x188dd8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x188ddc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x188ddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188de0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x188de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188de4: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x188DE4u;
    {
        const bool branch_taken_0x188de4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x188DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188DE4u;
        // 0x188de8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188de4) {
            ctx->pc = 0x188E00u;
            goto label_188e00;
        }
    }
    ctx->pc = 0x188DECu;
    // 0x188dec: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x188decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x188df0: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x188df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x188df4: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x188df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x188df8: 0xc0829f8  jal         func_20A7E0
    ctx->pc = 0x188DF8u;
    SET_GPR_U32(ctx, 31, 0x188E00u);
    ctx->pc = 0x188DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188DF8u;
    // 0x188dfc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A7E0u, 0x188DF8u, 0x188E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188E00u;
label_188e00:
    // 0x188e00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x188e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188e04: 0x3e00008  jr          $ra
    ctx->pc = 0x188E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188E04u;
        // 0x188e08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188E0Cu;
    // 0x188e0c: 0x0  nop
    ctx->pc = 0x188e0cu;
    // NOP
    ctx->pc = 0x188e10u;
}
