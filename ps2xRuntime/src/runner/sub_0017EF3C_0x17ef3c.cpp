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

// Function: sub_0017EF3C
// Address: 0x17ef3c - 0x17efc4
void sub_0017EF3C_0x17ef3c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EF3C_0x17ef3c");
#endif

    switch (ctx->pc) {
        case 0x17ef80u: goto label_17ef80;
        case 0x17ef90u: goto label_17ef90;
        case 0x17efa4u: goto label_17efa4;
        default: break;
    }

    ctx->pc = 0x17ef3cu;

    // 0x17ef3c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ef3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ef40: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17ef40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17ef44: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17ef44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17ef48: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ef48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ef4c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ef4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17ef50: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ef50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ef54: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17ef54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
    // 0x17ef58: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x17ef58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17ef5c: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17EF5Cu;
    {
        const bool branch_taken_0x17ef5c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17ef5c) {
            ctx->pc = 0x17EF98u;
            goto label_17ef98;
        }
    }
    ctx->pc = 0x17EF64u;
    // 0x17ef64: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ef64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ef68: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17ef68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17ef6c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17ef6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17ef70: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17ef70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17ef74: 0x2406040c  addiu       $a2, $zero, 0x40C
    ctx->pc = 0x17ef74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
    // 0x17ef78: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EF78u;
    SET_GPR_U32(ctx, 31, 0x17EF80u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EF78u, 0x17EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EF80u;
label_17ef80:
    // 0x17ef80: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17ef80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17ef84: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17ef84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17ef88: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17EF88u;
    SET_GPR_U32(ctx, 31, 0x17EF90u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17EF88u, 0x17EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EF90u;
label_17ef90:
    // 0x17ef90: 0x0  nop
    ctx->pc = 0x17ef90u;
    // NOP
    // 0x17ef94: 0xd  break       0
    ctx->pc = 0x17ef94u;
    runtime->handleBreak(rdram, ctx);
label_17ef98:
    // 0x17ef98: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17ef98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ef9c: 0xc05f573  jal         func_17D5CC
    ctx->pc = 0x17EF9Cu;
    SET_GPR_U32(ctx, 31, 0x17EFA4u);
    ctx->pc = 0x17D5CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D5CCu, 0x17EF9Cu, 0x17EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EFA4u;
label_17efa4:
    // 0x17efa4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x17efa4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17efa8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17efa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17efac: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17efacu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17efb0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17efb0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17efb4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17efb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17efb8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17efb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17efbc: 0x3e00008  jr          $ra
    ctx->pc = 0x17EFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EFBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EFC4u;
}
