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

// Function: sub_0017F118
// Address: 0x17f118 - 0x17f19c
void sub_0017F118_0x17f118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F118_0x17f118");
#endif

    switch (ctx->pc) {
        case 0x17f160u: goto label_17f160;
        case 0x17f170u: goto label_17f170;
        default: break;
    }

    ctx->pc = 0x17f118u;

    // 0x17f118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f11c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f120: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17f120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17f124: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f124u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f128: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f128u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f12c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17f12cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x17f130: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f130u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f134: 0x8dee41a4  lw          $t6, 0x41A4($t7)
    ctx->pc = 0x17f134u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16804)));
    // 0x17f138: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x17f138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17f13c: 0x11cf000e  beq         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x17F13Cu;
    {
        const bool branch_taken_0x17f13c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17f13c) {
            ctx->pc = 0x17F178u;
            goto label_17f178;
        }
    }
    ctx->pc = 0x17F144u;
    // 0x17f144: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17f144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17f148: 0x2484b710  addiu       $a0, $a0, -0x48F0
    ctx->pc = 0x17f148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    // 0x17f14c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x17f14cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x17f150: 0x24a5b720  addiu       $a1, $a1, -0x48E0
    ctx->pc = 0x17f150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948640));
    // 0x17f154: 0x24060430  addiu       $a2, $zero, 0x430
    ctx->pc = 0x17f154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1072));
    // 0x17f158: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F158u;
    SET_GPR_U32(ctx, 31, 0x17F160u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F158u, 0x17F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F160u;
label_17f160:
    // 0x17f160: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x17f160u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x17f164: 0x2484b738  addiu       $a0, $a0, -0x48C8
    ctx->pc = 0x17f164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948664));
    // 0x17f168: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x17F168u;
    SET_GPR_U32(ctx, 31, 0x17F170u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x17F168u, 0x17F170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F170u;
label_17f170:
    // 0x17f170: 0x0  nop
    ctx->pc = 0x17f170u;
    // NOP
    // 0x17f174: 0xd  break       0
    ctx->pc = 0x17f174u;
    runtime->handleBreak(rdram, ctx);
label_17f178:
    // 0x17f178: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17f178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f17c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17f17cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17f180: 0xadcf41ac  sw          $t7, 0x41AC($t6)
    ctx->pc = 0x17f180u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16812), GPR_U32(ctx, 15));
    // 0x17f184: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f184u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f188: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f188u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f18c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17f18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17f190: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f194: 0x3e00008  jr          $ra
    ctx->pc = 0x17F194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F19Cu;
}
