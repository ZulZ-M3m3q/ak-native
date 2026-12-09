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

// Function: sub_0017ECF4
// Address: 0x17ecf4 - 0x17eda8
void sub_0017ECF4_0x17ecf4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ECF4_0x17ecf4");
#endif

    switch (ctx->pc) {
        case 0x17ed40u: goto label_17ed40;
        case 0x17ed50u: goto label_17ed50;
        case 0x17ed88u: goto label_17ed88;
        default: break;
    }

    ctx->pc = 0x17ecf4u;

    // 0x17ecf4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ecf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ecf8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17ecf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17ecfc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17ecfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17ed00: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ed00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed04: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ed04u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17ed08: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17ed08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17ed0c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x17ed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x17ed10: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ed10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ed14: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17ed14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
    // 0x17ed18: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17ed18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17ed1c: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17ED1Cu;
    {
        const bool branch_taken_0x17ed1c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17ed1c) {
            ctx->pc = 0x17ED58u;
            goto label_17ed58;
        }
    }
    ctx->pc = 0x17ED24u;
    // 0x17ed24: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ed24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ed28: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17ed28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17ed2c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17ed2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17ed30: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17ed30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17ed34: 0x240603e6  addiu       $a2, $zero, 0x3E6
    ctx->pc = 0x17ed34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 998));
    // 0x17ed38: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17ED38u;
    SET_GPR_U32(ctx, 31, 0x17ED40u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17ED38u, 0x17ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ED40u;
label_17ed40:
    // 0x17ed40: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ed40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ed44: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17ed44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17ed48: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17ED48u;
    SET_GPR_U32(ctx, 31, 0x17ED50u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17ED48u, 0x17ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ED50u;
label_17ed50:
    // 0x17ed50: 0x0  nop
    ctx->pc = 0x17ed50u;
    // NOP
    // 0x17ed54: 0xd  break       0
    ctx->pc = 0x17ed54u;
    runtime->handleBreak(rdram, ctx);
label_17ed58:
    // 0x17ed58: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ed58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ed5c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17ed5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17ed60: 0xadcf41a4  sw          $t7, 0x41A4($t6)
    ctx->pc = 0x17ed60u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16804), GPR_U32(ctx, 15));
    // 0x17ed64: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ed64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ed68: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17ed68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ed6c: 0xadcf41a8  sw          $t7, 0x41A8($t6)
    ctx->pc = 0x17ed6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16808), GPR_U32(ctx, 15));
    // 0x17ed70: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17ed70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ed74: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x17ed74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x17ed78: 0xadcf41ac  sw          $t7, 0x41AC($t6)
    ctx->pc = 0x17ed78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16812), GPR_U32(ctx, 15));
    // 0x17ed7c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17ed7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ed80: 0xc05f4b5  jal         func_17D2D4
    ctx->pc = 0x17ED80u;
    SET_GPR_U32(ctx, 31, 0x17ED88u);
    ctx->pc = 0x17D2D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2D4u, 0x17ED80u, 0x17ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ED88u;
label_17ed88:
    // 0x17ed88: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17ed88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed8c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ed8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed90: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ed90u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ed94: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ed94u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ed98: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ed98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ed9c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ed9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17eda0: 0x3e00008  jr          $ra
    ctx->pc = 0x17EDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EDA8u;
}
