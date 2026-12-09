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

// Function: sub_0021AD88
// Address: 0x21ad88 - 0x21add8
void sub_0021AD88_0x21ad88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021AD88_0x21ad88");
#endif

    switch (ctx->pc) {
        case 0x21adb4u: goto label_21adb4;
        case 0x21adbcu: goto label_21adbc;
        case 0x21adc4u: goto label_21adc4;
        default: break;
    }

    ctx->pc = 0x21ad88u;

    // 0x21ad88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21ad88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21ad8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x21ad8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x21ad90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x21ad90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x21ad94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21ad94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ad98: 0x908f0020  lbu         $t7, 0x20($a0)
    ctx->pc = 0x21ad98u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x21ad9c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x21AD9Cu;
    {
        const bool branch_taken_0x21ad9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x21ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD9Cu;
        // 0x21ada0: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad9c) {
            ctx->pc = 0x21ADBCu;
            goto label_21adbc;
        }
    }
    ctx->pc = 0x21ADA4u;
    // 0x21ada4: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x21ada4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x21ada8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21ada8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21adac: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x21ADACu;
    SET_GPR_U32(ctx, 31, 0x21ADB4u);
    ctx->pc = 0x21ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ADACu;
    // 0x21adb0: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x21ADACu, 0x21ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ADB4u;
label_21adb4:
    // 0x21adb4: 0xc04fbfe  jal         func_13EFF8
    ctx->pc = 0x21ADB4u;
    SET_GPR_U32(ctx, 31, 0x21ADBCu);
    ctx->pc = 0x13EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFF8u, 0x21ADB4u, 0x21ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ADBCu;
label_21adbc:
    // 0x21adbc: 0xc04e02a  jal         func_1380A8
    ctx->pc = 0x21ADBCu;
    SET_GPR_U32(ctx, 31, 0x21ADC4u);
    ctx->pc = 0x21ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ADBCu;
    // 0x21adc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380A8u, 0x21ADBCu, 0x21ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ADC4u;
label_21adc4:
    // 0x21adc4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x21adc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x21adc8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x21adc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21adcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x21adccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21add0: 0x3e00008  jr          $ra
    ctx->pc = 0x21ADD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21ADD0u;
        // 0x21add4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21ADD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21ADD8u;
}
