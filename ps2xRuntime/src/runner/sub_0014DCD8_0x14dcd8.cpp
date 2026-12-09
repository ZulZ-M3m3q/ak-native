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

// Function: sub_0014DCD8
// Address: 0x14dcd8 - 0x14dd18
void sub_0014DCD8_0x14dcd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DCD8_0x14dcd8");
#endif

    switch (ctx->pc) {
        case 0x14dd08u: goto label_14dd08;
        default: break;
    }

    ctx->pc = 0x14dcd8u;

    // 0x14dcd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14dcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14dcdc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14dcdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14dce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14dce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14dce4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14dce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dce8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x14dce8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x14dcec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14dcecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14dcf0: 0x8c8d0028  lw          $t5, 0x28($a0)
    ctx->pc = 0x14dcf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14dcf4: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x14dcf4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x14dcf8: 0x8daf0058  lw          $t7, 0x58($t5)
    ctx->pc = 0x14dcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 88)));
    // 0x14dcfc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14dcfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14dd00: 0xc0544ac  jal         func_1512B0
    ctx->pc = 0x14DD00u;
    SET_GPR_U32(ctx, 31, 0x14DD08u);
    ctx->pc = 0x14DD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DD00u;
    // 0x14dd04: 0x8dc40034  lw          $a0, 0x34($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512B0u, 0x14DD00u, 0x14DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD08u;
label_14dd08:
    // 0x14dd08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14dd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14dd0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14dd0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14dd10: 0x3e00008  jr          $ra
    ctx->pc = 0x14DD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD10u;
        // 0x14dd14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DD18u;
}
