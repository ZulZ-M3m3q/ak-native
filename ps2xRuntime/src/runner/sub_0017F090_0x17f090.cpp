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

// Function: sub_0017F090
// Address: 0x17f090 - 0x17f118
void sub_0017F090_0x17f090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F090_0x17f090");
#endif

    switch (ctx->pc) {
        case 0x17f0d4u: goto label_17f0d4;
        case 0x17f0e4u: goto label_17f0e4;
        case 0x17f0f8u: goto label_17f0f8;
        default: break;
    }

    ctx->pc = 0x17f090u;

    // 0x17f090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f094: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f098: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17f098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17f09c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f09cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f0a0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f0a4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f0a8: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17f0a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
    // 0x17f0ac: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17f0acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17f0b0: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17F0B0u;
    {
        const bool branch_taken_0x17f0b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17f0b0) {
            ctx->pc = 0x17F0ECu;
            goto label_17f0ec;
        }
    }
    ctx->pc = 0x17F0B8u;
    // 0x17f0b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17f0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17f0bc: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17f0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17f0c0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17f0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17f0c4: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17f0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17f0c8: 0x24060426  addiu       $a2, $zero, 0x426
    ctx->pc = 0x17f0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1062));
    // 0x17f0cc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F0CCu;
    SET_GPR_U32(ctx, 31, 0x17F0D4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F0CCu, 0x17F0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F0D4u;
label_17f0d4:
    // 0x17f0d4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17f0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17f0d8: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17f0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17f0dc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F0DCu;
    SET_GPR_U32(ctx, 31, 0x17F0E4u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F0DCu, 0x17F0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F0E4u;
label_17f0e4:
    // 0x17f0e4: 0x0  nop
    ctx->pc = 0x17f0e4u;
    // NOP
    // 0x17f0e8: 0xd  break       0
    ctx->pc = 0x17f0e8u;
    runtime->handleBreak(rdram, ctx);
label_17f0ec:
    // 0x17f0ec: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17f0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f0f0: 0xc05f573  jal         func_17D5CC
    ctx->pc = 0x17F0F0u;
    SET_GPR_U32(ctx, 31, 0x17F0F8u);
    ctx->pc = 0x17D5CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D5CCu, 0x17F0F0u, 0x17F0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F0F8u;
label_17f0f8:
    // 0x17f0f8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17f0f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f0fc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17f0fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f100: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f100u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f104: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f104u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f108: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f10c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f10cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f110: 0x3e00008  jr          $ra
    ctx->pc = 0x17F110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F118u;
}
