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

// Function: sub_00138BC0
// Address: 0x138bc0 - 0x138c18
void sub_00138BC0_0x138bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138BC0_0x138bc0");
#endif

    switch (ctx->pc) {
        case 0x138be4u: goto label_138be4;
        case 0x138bf8u: goto label_138bf8;
        case 0x138c00u: goto label_138c00;
        default: break;
    }

    ctx->pc = 0x138bc0u;

    // 0x138bc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x138bc4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x138bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138bc8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x138bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x138bcc: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x138bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x138bd0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x138bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x138bd4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x138bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x138bd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x138bd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138bdc: 0xc04dd62  jal         func_137588
    ctx->pc = 0x138BDCu;
    SET_GPR_U32(ctx, 31, 0x138BE4u);
    ctx->pc = 0x138BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138BDCu;
    // 0x138be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x138BDCu, 0x138BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138BE4u;
label_138be4:
    // 0x138be4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138be8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138be8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138bec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138bf0: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x138BF0u;
    SET_GPR_U32(ctx, 31, 0x138BF8u);
    ctx->pc = 0x138BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138BF0u;
    // 0x138bf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138BF0u, 0x138BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138BF8u;
label_138bf8:
    // 0x138bf8: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x138BF8u;
    SET_GPR_U32(ctx, 31, 0x138C00u);
    ctx->pc = 0x138BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138BF8u;
    // 0x138bfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x138BF8u, 0x138C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138C00u;
label_138c00:
    // 0x138c00: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x138c00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138c04: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x138c04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x138c08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x138c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x138c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x138C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138C0Cu;
        // 0x138c10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138C14u;
    // 0x138c14: 0x0  nop
    ctx->pc = 0x138c14u;
    // NOP
    ctx->pc = 0x138c18u;
}
