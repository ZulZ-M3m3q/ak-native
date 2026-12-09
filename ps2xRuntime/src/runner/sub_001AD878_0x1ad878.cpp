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

// Function: sub_001AD878
// Address: 0x1ad878 - 0x1ad8e8
void sub_001AD878_0x1ad878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD878_0x1ad878");
#endif

    switch (ctx->pc) {
        case 0x1ad888u: goto label_1ad888;
        case 0x1ad8b0u: goto label_1ad8b0;
        case 0x1ad8c0u: goto label_1ad8c0;
        default: break;
    }

    ctx->pc = 0x1ad878u;

    // 0x1ad878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad87c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ad87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ad880: 0xc06b63a  jal         func_1AD8E8
    ctx->pc = 0x1AD880u;
    SET_GPR_U32(ctx, 31, 0x1AD888u);
    ctx->pc = 0x1AD8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD8E8u, 0x1AD880u, 0x1AD888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD888u;
label_1ad888:
    // 0x1ad888: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1ad888u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1ad88c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ad88cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ad890: 0x25efba54  addiu       $t7, $t7, -0x45AC
    ctx->pc = 0x1ad890u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949460));
    // 0x1ad894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad898: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1ad898u;
    { uint32_t bits = FAST_READ32(0x37BA54u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ad89c: 0x0  nop
    ctx->pc = 0x1ad89cu;
    // NOP
    // 0x1ad8a0: 0x0  nop
    ctx->pc = 0x1ad8a0u;
    // NOP
    // 0x1ad8a4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ad8a4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1ad8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD8A8u;
        // 0x1ad8ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD8B0u;
label_1ad8b0:
    // 0x1ad8b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad8b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ad8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ad8b8: 0xc06b63a  jal         func_1AD8E8
    ctx->pc = 0x1AD8B8u;
    SET_GPR_U32(ctx, 31, 0x1AD8C0u);
    ctx->pc = 0x1AD8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD8E8u, 0x1AD8B8u, 0x1AD8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD8C0u;
label_1ad8c0:
    // 0x1ad8c0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1ad8c0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1ad8c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ad8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ad8c8: 0x25efba58  addiu       $t7, $t7, -0x45A8
    ctx->pc = 0x1ad8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949464));
    // 0x1ad8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad8d0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1ad8d0u;
    { uint32_t bits = FAST_READ32(0x37BA58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ad8d4: 0x0  nop
    ctx->pc = 0x1ad8d4u;
    // NOP
    // 0x1ad8d8: 0x0  nop
    ctx->pc = 0x1ad8d8u;
    // NOP
    // 0x1ad8dc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ad8dcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1ad8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD8E0u;
        // 0x1ad8e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD8E8u;
}
