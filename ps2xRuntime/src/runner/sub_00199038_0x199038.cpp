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

// Function: sub_00199038
// Address: 0x199038 - 0x199098
void sub_00199038_0x199038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199038_0x199038");
#endif

    switch (ctx->pc) {
        case 0x199080u: goto label_199080;
        default: break;
    }

    ctx->pc = 0x199038u;

    // 0x199038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19903c: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x19903cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x199040: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x199040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x199044: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x199044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x199048: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x199048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19904c: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x19904cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x199050: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x199050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x199054: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x199054u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x199058: 0x26313c80  addiu       $s1, $s1, 0x3C80
    ctx->pc = 0x199058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15488));
    // 0x19905c: 0x25ced588  addiu       $t6, $t6, -0x2A78
    ctx->pc = 0x19905cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956424));
    // 0x199060: 0x8e300014  lw          $s0, 0x14($s1)
    ctx->pc = 0x199060u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x199064: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x199064u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x199068: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x199068u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x19906c: 0xac900014  sw          $s0, 0x14($a0)
    ctx->pc = 0x19906cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 16));
    // 0x199070: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x199070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x199074: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x199074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x199078: 0xc066426  jal         func_199098
    ctx->pc = 0x199078u;
    SET_GPR_U32(ctx, 31, 0x199080u);
    ctx->pc = 0x19907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199078u;
    // 0x19907c: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199098u, 0x199078u, 0x199080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199080u;
label_199080:
    // 0x199080: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x199080u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x199084: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x199084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199088: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199088u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19908c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19908cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199090: 0x3e00008  jr          $ra
    ctx->pc = 0x199090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199090u;
        // 0x199094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199098u;
}
