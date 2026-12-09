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

// Function: sub_0015F78C
// Address: 0x15f78c - 0x15f810
void sub_0015F78C_0x15f78c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F78C_0x15f78c");
#endif

    switch (ctx->pc) {
        case 0x15f7a0u: goto label_15f7a0;
        case 0x15f7acu: goto label_15f7ac;
        case 0x15f7c0u: goto label_15f7c0;
        case 0x15f7d0u: goto label_15f7d0;
        case 0x15f7e8u: goto label_15f7e8;
        case 0x15f7f0u: goto label_15f7f0;
        default: break;
    }

    ctx->pc = 0x15f78cu;

    // 0x15f78c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15f78cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15f790: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15f790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x15f794: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15f794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15f798: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15F798u;
    SET_GPR_U32(ctx, 31, 0x15F7A0u);
    ctx->pc = 0x15F79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F798u;
    // 0x15f79c: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15F798u, 0x15F7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7A0u;
label_15f7a0:
    // 0x15f7a0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f7a0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f7a4: 0xc05788a  jal         func_15E228
    ctx->pc = 0x15F7A4u;
    SET_GPR_U32(ctx, 31, 0x15F7ACu);
    ctx->pc = 0x15F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F7A4u;
    // 0x15f7a8: 0xafcf0000  sw          $t7, 0x0($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E228u, 0x15F7A4u, 0x15F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7ACu;
label_15f7ac:
    // 0x15f7ac: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15f7acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15f7b0: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f7b4: 0x278592c8  addiu       $a1, $gp, -0x6D38
    ctx->pc = 0x15f7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939336));
    // 0x15f7b8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15F7B8u;
    SET_GPR_U32(ctx, 31, 0x15F7C0u);
    ctx->pc = 0x15F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F7B8u;
    // 0x15f7bc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15F7B8u, 0x15F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7C0u;
label_15f7c0:
    // 0x15f7c0: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15f7c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15f7c4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f7c8: 0xc057819  jal         func_15E064
    ctx->pc = 0x15F7C8u;
    SET_GPR_U32(ctx, 31, 0x15F7D0u);
    ctx->pc = 0x15F7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F7C8u;
    // 0x15f7cc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E064u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E064u, 0x15F7C8u, 0x15F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7D0u;
label_15f7d0:
    // 0x15f7d0: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15f7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15f7d4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15f7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f7d8: 0x240500a7  addiu       $a1, $zero, 0xA7
    ctx->pc = 0x15f7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    // 0x15f7dc: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x15f7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f7e0: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15F7E0u;
    SET_GPR_U32(ctx, 31, 0x15F7E8u);
    ctx->pc = 0x15F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F7E0u;
    // 0x15f7e4: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15F7E0u, 0x15F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7E8u;
label_15f7e8:
    // 0x15f7e8: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15F7E8u;
    SET_GPR_U32(ctx, 31, 0x15F7F0u);
    ctx->pc = 0x15F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F7E8u;
    // 0x15f7ec: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15F7E8u, 0x15F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F7F0u;
label_15f7f0:
    // 0x15f7f0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f7f4: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15f7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15f7f8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15f7f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f7fc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f7fcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f800: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15f800u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f804: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15f804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15f808: 0x3e00008  jr          $ra
    ctx->pc = 0x15F808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F808u;
        // 0x15f80c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F810u;
}
