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

// Function: sub_00144F88
// Address: 0x144f88 - 0x145040
void sub_00144F88_0x144f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144F88_0x144f88");
#endif

    switch (ctx->pc) {
        case 0x144fa8u: goto label_144fa8;
        case 0x144ff4u: goto label_144ff4;
        case 0x145008u: goto label_145008;
        case 0x145030u: goto label_145030;
        default: break;
    }

    ctx->pc = 0x144f88u;

    // 0x144f88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x144f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x144f8c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x144f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144f90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144f94: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x144f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x144f98: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x144f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x144f9c: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x144f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x144fa0: 0xc059b40  jal         func_166D00
    ctx->pc = 0x144FA0u;
    SET_GPR_U32(ctx, 31, 0x144FA8u);
    ctx->pc = 0x144FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144FA0u;
    // 0x144fa4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x144FA0u, 0x144FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144FA8u;
label_144fa8:
    // 0x144fa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x144fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144fac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x144FACu;
    {
        const bool branch_taken_0x144fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x144FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144FACu;
        // 0x144fb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144fac) {
            ctx->pc = 0x144FF8u;
            goto label_144ff8;
        }
    }
    ctx->pc = 0x144FB4u;
    // 0x144fb4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x144fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x144fb8: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x144fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x144fbc: 0x25ef0520  addiu       $t7, $t7, 0x520
    ctx->pc = 0x144fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1312));
    // 0x144fc0: 0x25ce4ef8  addiu       $t6, $t6, 0x4EF8
    ctx->pc = 0x144fc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20216));
    // 0x144fc4: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x144fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x144fc8: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x144fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x144fcc: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x144fccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x144fd0: 0x25ef4f38  addiu       $t7, $t7, 0x4F38
    ctx->pc = 0x144fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20280));
    // 0x144fd4: 0x3c0e0014  lui         $t6, 0x14
    ctx->pc = 0x144fd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20 << 16));
    // 0x144fd8: 0xac4f0024  sw          $t7, 0x24($v0)
    ctx->pc = 0x144fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 15));
    // 0x144fdc: 0x25ce4f50  addiu       $t6, $t6, 0x4F50
    ctx->pc = 0x144fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20304));
    // 0x144fe0: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x144fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x144fe4: 0x3c0f0014  lui         $t7, 0x14
    ctx->pc = 0x144fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
    // 0x144fe8: 0x25ef4f70  addiu       $t7, $t7, 0x4F70
    ctx->pc = 0x144fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20336));
    // 0x144fec: 0xc051284  jal         func_144A10
    ctx->pc = 0x144FECu;
    SET_GPR_U32(ctx, 31, 0x144FF4u);
    ctx->pc = 0x144FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144FECu;
    // 0x144ff0: 0xac4f0028  sw          $t7, 0x28($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144A10u, 0x144FECu, 0x144FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144FF4u;
label_144ff4:
    // 0x144ff4: 0xaf908de8  sw          $s0, -0x7218($gp)
    ctx->pc = 0x144ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938088), GPR_U32(ctx, 16));
label_144ff8:
    // 0x144ff8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144ff8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144ffc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x144ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x145000: 0x3e00008  jr          $ra
    ctx->pc = 0x145000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145000u;
        // 0x145004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145008u;
label_145008:
    // 0x145008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14500c: 0x8f8f8de8  lw          $t7, -0x7218($gp)
    ctx->pc = 0x14500cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938088)));
    // 0x145010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x145010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x145014: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x145014u;
    {
        const bool branch_taken_0x145014 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145014u;
        // 0x145018: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145014) {
            ctx->pc = 0x145030u;
            goto label_145030;
        }
    }
    ctx->pc = 0x14501Cu;
    // 0x14501c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x14501cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x145020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x145020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145024: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x145024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x145028: 0x8059c1c  j           func_167070
    ctx->pc = 0x145028u;
    ctx->pc = 0x14502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145028u;
    // 0x14502c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    sub_00167070_0x167070(rdram, ctx, runtime); return;
    ctx->pc = 0x145030u;
label_145030:
    // 0x145030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x145030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145034: 0x3e00008  jr          $ra
    ctx->pc = 0x145034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145034u;
        // 0x145038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14503Cu;
    // 0x14503c: 0x0  nop
    ctx->pc = 0x14503cu;
    // NOP
    ctx->pc = 0x145040u;
}
