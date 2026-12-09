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

// Function: sub_0017AD44
// Address: 0x17ad44 - 0x17adc0
void sub_0017AD44_0x17ad44(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AD44_0x17ad44");
#endif

    switch (ctx->pc) {
        case 0x17ad7cu: goto label_17ad7c;
        case 0x17ad8cu: goto label_17ad8c;
        case 0x17ada0u: goto label_17ada0;
        default: break;
    }

    ctx->pc = 0x17ad44u;

    // 0x17ad44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17ad44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17ad48: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17ad48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17ad4c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17ad4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17ad50: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ad50u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ad54: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17ad54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17ad58: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17AD58u;
    {
        const bool branch_taken_0x17ad58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ad58) {
            ctx->pc = 0x17AD94u;
            goto label_17ad94;
        }
    }
    ctx->pc = 0x17AD60u;
    // 0x17ad60: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ad60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ad64: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17ad64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17ad68: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17ad68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17ad6c: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17ad6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17ad70: 0x24060051  addiu       $a2, $zero, 0x51
    ctx->pc = 0x17ad70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x17ad74: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AD74u;
    SET_GPR_U32(ctx, 31, 0x17AD7Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AD74u, 0x17AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD7Cu;
label_17ad7c:
    // 0x17ad7c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ad7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ad80: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17ad80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17ad84: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AD84u;
    SET_GPR_U32(ctx, 31, 0x17AD8Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AD84u, 0x17AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AD8Cu;
label_17ad8c:
    // 0x17ad8c: 0x0  nop
    ctx->pc = 0x17ad8cu;
    // NOP
    // 0x17ad90: 0xd  break       0
    ctx->pc = 0x17ad90u;
    runtime->handleBreak(rdram, ctx);
label_17ad94:
    // 0x17ad94: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17ad94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17ad98: 0xc05fad2  jal         func_17EB48
    ctx->pc = 0x17AD98u;
    SET_GPR_U32(ctx, 31, 0x17ADA0u);
    ctx->pc = 0x17EB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EB48u, 0x17AD98u, 0x17ADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ADA0u;
label_17ada0:
    // 0x17ada0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17ada0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ada4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ada4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ada8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ada8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17adac: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17adacu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17adb0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17adb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17adb4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17adb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17adb8: 0x3e00008  jr          $ra
    ctx->pc = 0x17ADB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17ADB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17ADC0u;
}
