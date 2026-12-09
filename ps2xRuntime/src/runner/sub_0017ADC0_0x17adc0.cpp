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

// Function: sub_0017ADC0
// Address: 0x17adc0 - 0x17ae8c
void sub_0017ADC0_0x17adc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ADC0_0x17adc0");
#endif

    switch (ctx->pc) {
        case 0x17adf8u: goto label_17adf8;
        case 0x17ae08u: goto label_17ae08;
        case 0x17ae18u: goto label_17ae18;
        case 0x17ae44u: goto label_17ae44;
        case 0x17ae54u: goto label_17ae54;
        case 0x17ae68u: goto label_17ae68;
        default: break;
    }

    ctx->pc = 0x17adc0u;

    // 0x17adc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17adc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17adc4: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x17adc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x17adc8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x17adc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x17adcc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17adccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17add0: 0x8f8fa2f4  lw          $t7, -0x5D0C($gp)
    ctx->pc = 0x17add0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17add4: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17ADD4u;
    {
        const bool branch_taken_0x17add4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17add4) {
            ctx->pc = 0x17AE10u;
            goto label_17ae10;
        }
    }
    ctx->pc = 0x17ADDCu;
    // 0x17addc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17addcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ade0: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17ade0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17ade4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17ade4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17ade8: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17ade8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17adec: 0x24060059  addiu       $a2, $zero, 0x59
    ctx->pc = 0x17adecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x17adf0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17ADF0u;
    SET_GPR_U32(ctx, 31, 0x17ADF8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17ADF0u, 0x17ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ADF8u;
label_17adf8:
    // 0x17adf8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17adf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17adfc: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17ae00: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AE00u;
    SET_GPR_U32(ctx, 31, 0x17AE08u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AE00u, 0x17AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE08u;
label_17ae08:
    // 0x17ae08: 0x0  nop
    ctx->pc = 0x17ae08u;
    // NOP
    // 0x17ae0c: 0xd  break       0
    ctx->pc = 0x17ae0cu;
    runtime->handleBreak(rdram, ctx);
label_17ae10:
    // 0x17ae10: 0xc05eb51  jal         func_17AD44
    ctx->pc = 0x17AE10u;
    SET_GPR_U32(ctx, 31, 0x17AE18u);
    ctx->pc = 0x17AD44u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD44u, 0x17AE10u, 0x17AE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE18u;
label_17ae18:
    // 0x17ae18: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x17ae18u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae1c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17ae1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ae20: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17AE20u;
    {
        const bool branch_taken_0x17ae20 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17ae20) {
            ctx->pc = 0x17AE5Cu;
            goto label_17ae5c;
        }
    }
    ctx->pc = 0x17AE28u;
    // 0x17ae28: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ae28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ae2c: 0x2484b6d8  addiu       $a0, $a0, -0x4928
    ctx->pc = 0x17ae2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948568));
    // 0x17ae30: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17ae30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17ae34: 0x24a5b6e8  addiu       $a1, $a1, -0x4918
    ctx->pc = 0x17ae34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948584));
    // 0x17ae38: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x17ae38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x17ae3c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AE3Cu;
    SET_GPR_U32(ctx, 31, 0x17AE44u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AE3Cu, 0x17AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE44u;
label_17ae44:
    // 0x17ae44: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ae44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ae48: 0x2484b6f8  addiu       $a0, $a0, -0x4908
    ctx->pc = 0x17ae48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948600));
    // 0x17ae4c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17AE4Cu;
    SET_GPR_U32(ctx, 31, 0x17AE54u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17AE4Cu, 0x17AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE54u;
label_17ae54:
    // 0x17ae54: 0x0  nop
    ctx->pc = 0x17ae54u;
    // NOP
    // 0x17ae58: 0xd  break       0
    ctx->pc = 0x17ae58u;
    runtime->handleBreak(rdram, ctx);
label_17ae5c:
    // 0x17ae5c: 0x8f84a2f4  lw          $a0, -0x5D0C($gp)
    ctx->pc = 0x17ae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943476)));
    // 0x17ae60: 0xc05f441  jal         func_17D104
    ctx->pc = 0x17AE60u;
    SET_GPR_U32(ctx, 31, 0x17AE68u);
    ctx->pc = 0x17D104u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D104u, 0x17AE60u, 0x17AE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AE68u;
label_17ae68:
    // 0x17ae68: 0xaf80a2f4  sw          $zero, -0x5D0C($gp)
    ctx->pc = 0x17ae68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943476), GPR_U32(ctx, 0));
    // 0x17ae6c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17ae6cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae70: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ae70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae74: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ae74u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ae78: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x17ae78u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ae7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x17ae7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17ae80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x17ae80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17ae84: 0x3e00008  jr          $ra
    ctx->pc = 0x17AE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AE8Cu;
}
