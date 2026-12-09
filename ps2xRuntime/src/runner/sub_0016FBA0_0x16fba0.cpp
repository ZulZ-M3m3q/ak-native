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

// Function: sub_0016FBA0
// Address: 0x16fba0 - 0x16fbe0
void sub_0016FBA0_0x16fba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FBA0_0x16fba0");
#endif

    switch (ctx->pc) {
        case 0x16fbc4u: goto label_16fbc4;
        default: break;
    }

    ctx->pc = 0x16fba0u;

    // 0x16fba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16fba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16fba4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16fba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16fba8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16fba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16fbac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16fbacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16fbb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16fbb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fbb4: 0x8c9000fc  lw          $s0, 0xFC($a0)
    ctx->pc = 0x16fbb4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 252)));
    // 0x16fbb8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x16fbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x16fbbc: 0xc05afb6  jal         func_16BED8
    ctx->pc = 0x16FBBCu;
    SET_GPR_U32(ctx, 31, 0x16FBC4u);
    ctx->pc = 0x16FBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FBBCu;
    // 0x16fbc0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BED8u, 0x16FBBCu, 0x16FBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FBC4u;
label_16fbc4:
    // 0x16fbc4: 0xae3000fc  sw          $s0, 0xFC($s1)
    ctx->pc = 0x16fbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 252), GPR_U32(ctx, 16));
    // 0x16fbc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16fbc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16fbcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16fbccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16fbd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16fbd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16fbd4: 0x3e00008  jr          $ra
    ctx->pc = 0x16FBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FBD4u;
        // 0x16fbd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FBD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FBDCu;
    // 0x16fbdc: 0x0  nop
    ctx->pc = 0x16fbdcu;
    // NOP
    ctx->pc = 0x16fbe0u;
}
