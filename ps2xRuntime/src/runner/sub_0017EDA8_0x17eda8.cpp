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

// Function: sub_0017EDA8
// Address: 0x17eda8 - 0x17ee30
void sub_0017EDA8_0x17eda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EDA8_0x17eda8");
#endif

    switch (ctx->pc) {
        case 0x17edecu: goto label_17edec;
        case 0x17edfcu: goto label_17edfc;
        case 0x17ee10u: goto label_17ee10;
        default: break;
    }

    ctx->pc = 0x17eda8u;

    // 0x17eda8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17eda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17edac: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17edacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17edb0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17edb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17edb4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17edb4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17edb8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17edb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17edbc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17edbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17edc0: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17edc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
    // 0x17edc4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17edc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17edc8: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17EDC8u;
    {
        const bool branch_taken_0x17edc8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17edc8) {
            ctx->pc = 0x17EE04u;
            goto label_17ee04;
        }
    }
    ctx->pc = 0x17EDD0u;
    // 0x17edd0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17edd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17edd4: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17edd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17edd8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17edd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17eddc: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17eddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17ede0: 0x240603f3  addiu       $a2, $zero, 0x3F3
    ctx->pc = 0x17ede0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    // 0x17ede4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EDE4u;
    SET_GPR_U32(ctx, 31, 0x17EDECu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EDE4u, 0x17EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EDECu;
label_17edec:
    // 0x17edec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17edecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17edf0: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17edf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17edf4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EDF4u;
    SET_GPR_U32(ctx, 31, 0x17EDFCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EDF4u, 0x17EDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EDFCu;
label_17edfc:
    // 0x17edfc: 0x0  nop
    ctx->pc = 0x17edfcu;
    // NOP
    // 0x17ee00: 0xd  break       0
    ctx->pc = 0x17ee00u;
    runtime->handleBreak(rdram, ctx);
label_17ee04:
    // 0x17ee04: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17ee04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ee08: 0xc05f573  jal         func_17D5CC
    ctx->pc = 0x17EE08u;
    SET_GPR_U32(ctx, 31, 0x17EE10u);
    ctx->pc = 0x17D5CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D5CCu, 0x17EE08u, 0x17EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EE10u;
label_17ee10:
    // 0x17ee10: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17ee10u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ee14: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ee14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ee18: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ee18u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ee1c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ee1cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ee20: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ee20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ee24: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ee24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ee28: 0x3e00008  jr          $ra
    ctx->pc = 0x17EE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EE30u;
}
