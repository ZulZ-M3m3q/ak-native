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

// Function: sub_0013CE88
// Address: 0x13ce88 - 0x13cf10
void sub_0013CE88_0x13ce88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013CE88_0x13ce88");
#endif

    switch (ctx->pc) {
        case 0x13ce9cu: goto label_13ce9c;
        case 0x13ceccu: goto label_13cecc;
        case 0x13ced4u: goto label_13ced4;
        case 0x13cee4u: goto label_13cee4;
        case 0x13ceecu: goto label_13ceec;
        case 0x13cefcu: goto label_13cefc;
        default: break;
    }

    ctx->pc = 0x13ce88u;

    // 0x13ce88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13ce88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13ce8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ce8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13ce90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13ce90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13ce94: 0xc04f1c8  jal         func_13C720
    ctx->pc = 0x13CE94u;
    SET_GPR_U32(ctx, 31, 0x13CE9Cu);
    ctx->pc = 0x13C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C720u, 0x13CE94u, 0x13CE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CE9Cu;
label_13ce9c:
    // 0x13ce9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13ce9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cea0: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x13CEA0u;
    {
        const bool branch_taken_0x13cea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CEA0u;
        // 0x13cea4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cea0) {
            ctx->pc = 0x13CF00u;
            goto label_13cf00;
        }
    }
    ctx->pc = 0x13CEA8u;
    // 0x13cea8: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x13cea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x13ceac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13ceacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ceb0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x13ceb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13ceb4: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x13CEB4u;
    {
        const bool branch_taken_0x13ceb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13CEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CEB4u;
        // 0x13ceb8: 0xae0f0048  sw          $t7, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ceb4) {
            ctx->pc = 0x13CF00u;
            goto label_13cf00;
        }
    }
    ctx->pc = 0x13CEBCu;
    // 0x13cebc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13cebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13cec0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13cec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cec4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13CEC4u;
    SET_GPR_U32(ctx, 31, 0x13CECCu);
    ctx->pc = 0x13CEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CEC4u;
    // 0x13cec8: 0x2484f0f8  addiu       $a0, $a0, -0xF08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13CEC4u, 0x13CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CECCu;
label_13cecc:
    // 0x13cecc: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x13CECCu;
    SET_GPR_U32(ctx, 31, 0x13CED4u);
    ctx->pc = 0x13CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CECCu;
    // 0x13ced0: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x13CECCu, 0x13CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CED4u;
label_13ced4:
    // 0x13ced4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13CED4u;
    {
        const bool branch_taken_0x13ced4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ced4) {
            ctx->pc = 0x13CEE4u;
            goto label_13cee4;
        }
    }
    ctx->pc = 0x13CEDCu;
    // 0x13cedc: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x13CEDCu;
    SET_GPR_U32(ctx, 31, 0x13CEE4u);
    ctx->pc = 0x13CEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CEDCu;
    // 0x13cee0: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x13CEDCu, 0x13CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CEE4u;
label_13cee4:
    // 0x13cee4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13CEE4u;
    SET_GPR_U32(ctx, 31, 0x13CEECu);
    ctx->pc = 0x13CEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CEE4u;
    // 0x13cee8: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13CEE4u, 0x13CEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CEECu;
label_13ceec:
    // 0x13ceec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ceecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13cef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cef4: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x13CEF4u;
    SET_GPR_U32(ctx, 31, 0x13CEFCu);
    ctx->pc = 0x13CEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CEF4u;
    // 0x13cef8: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x13CEF4u, 0x13CEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CEFCu;
label_13cefc:
    // 0x13cefc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13cf00:
    // 0x13cf00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13cf00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13cf04: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13cf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13cf08: 0x3e00008  jr          $ra
    ctx->pc = 0x13CF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CF08u;
        // 0x13cf0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CF10u;
}
