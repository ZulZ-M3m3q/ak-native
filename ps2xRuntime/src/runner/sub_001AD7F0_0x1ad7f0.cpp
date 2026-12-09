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

// Function: sub_001AD7F0
// Address: 0x1ad7f0 - 0x1ad878
void sub_001AD7F0_0x1ad7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD7F0_0x1ad7f0");
#endif

    switch (ctx->pc) {
        case 0x1ad800u: goto label_1ad800;
        case 0x1ad830u: goto label_1ad830;
        case 0x1ad854u: goto label_1ad854;
        default: break;
    }

    ctx->pc = 0x1ad7f0u;

    // 0x1ad7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad7f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ad7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ad7f8: 0xc06c6bc  jal         func_1B1AF0
    ctx->pc = 0x1AD7F8u;
    SET_GPR_U32(ctx, 31, 0x1AD800u);
    ctx->pc = 0x1B1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AF0u, 0x1AD7F8u, 0x1AD800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD800u;
label_1ad800:
    // 0x1ad800: 0xdf8f9ed8  ld          $t7, -0x6128($gp)
    ctx->pc = 0x1ad800u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 28), 4294942424)));
    // 0x1ad804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad808: 0x4f102f  dsubu       $v0, $v0, $t7
    ctx->pc = 0x1ad808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 15));
    // 0x1ad80c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ad80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ad810: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1ad810u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1ad814: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD814u;
        // 0x1ad818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD81Cu;
    // 0x1ad81c: 0x0  nop
    ctx->pc = 0x1ad81cu;
    // NOP
    // 0x1ad820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ad820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ad824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ad824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ad828: 0xc06c6bc  jal         func_1B1AF0
    ctx->pc = 0x1AD828u;
    SET_GPR_U32(ctx, 31, 0x1AD830u);
    ctx->pc = 0x1B1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AF0u, 0x1AD828u, 0x1AD830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD830u;
label_1ad830:
    // 0x1ad830: 0xdf8f9ed8  ld          $t7, -0x6128($gp)
    ctx->pc = 0x1ad830u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 28), 4294942424)));
    // 0x1ad834: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ad834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad838: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ad838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad83c: 0x4f202f  dsubu       $a0, $v0, $t7
    ctx->pc = 0x1ad83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) - GPR_U64(ctx, 15));
    // 0x1ad840: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1ad840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ad844: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1ad844u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1ad848: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x1ad848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1ad84c: 0xc06c8d4  jal         func_1B2350
    ctx->pc = 0x1AD84Cu;
    SET_GPR_U32(ctx, 31, 0x1AD854u);
    ctx->pc = 0x1AD850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD84Cu;
    // 0x1ad850: 0x4203e  dsrl32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2350u, 0x1AD84Cu, 0x1AD854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD854u;
label_1ad854:
    // 0x1ad854: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1ad854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad858: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ad858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad85c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD85Cu;
        // 0x1ad860: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD864u;
    // 0x1ad864: 0x0  nop
    ctx->pc = 0x1ad864u;
    // NOP
    // 0x1ad868: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ad868u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ad86c: 0x25efba50  addiu       $t7, $t7, -0x45B0
    ctx->pc = 0x1ad86cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949456));
    // 0x1ad870: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD870u;
        // 0x1ad874: 0xc5e00000  lwc1        $f0, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD878u;
}
