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

// Function: sub_0016F778
// Address: 0x16f778 - 0x16f818
void sub_0016F778_0x16f778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F778_0x16f778");
#endif

    switch (ctx->pc) {
        case 0x16f7c0u: goto label_16f7c0;
        default: break;
    }

    ctx->pc = 0x16f778u;

    // 0x16f778: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16f778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16f77c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16f77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16f780: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16f780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f784: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16f784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16f788: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x16f788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x16f78c: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x16f78cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x16f790: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16f790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f794: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x16f794u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x16f798: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x16f798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16f79c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16f79cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16f7a0: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x16f7a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x16f7a4: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x16f7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x16f7a8: 0x8da70008  lw          $a3, 0x8($t5)
    ctx->pc = 0x16f7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x16f7ac: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x16f7acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x16f7b0: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x16f7b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x16f7b4: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x16f7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16f7b8: 0xc05b940  jal         func_16E500
    ctx->pc = 0x16F7B8u;
    SET_GPR_U32(ctx, 31, 0x16F7C0u);
    ctx->pc = 0x16F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F7B8u;
    // 0x16f7bc: 0xef3821  addu        $a3, $a3, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E500u, 0x16F7B8u, 0x16F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F7C0u;
label_16f7c0:
    // 0x16f7c0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x16f7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16f7c4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x16f7c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16f7c8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x16f7c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16f7cc: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x16F7CCu;
    {
        const bool branch_taken_0x16f7cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7CCu;
        // 0x16f7d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f7cc) {
            ctx->pc = 0x16F808u;
            goto label_16f808;
        }
    }
    ctx->pc = 0x16F7D4u;
    // 0x16f7d4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x16f7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16f7d8: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x16f7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16f7dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x16f7dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16f7e0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x16F7E0u;
    {
        const bool branch_taken_0x16f7e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16F7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7E0u;
        // 0x16f7e4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f7e0) {
            ctx->pc = 0x16F808u;
            goto label_16f808;
        }
    }
    ctx->pc = 0x16F7E8u;
    // 0x16f7e8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x16f7e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16f7ec: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x16F7ECu;
    {
        const bool branch_taken_0x16f7ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7ECu;
        // 0x16f7f0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f7ec) {
            ctx->pc = 0x16F80Cu;
            goto label_16f80c;
        }
    }
    ctx->pc = 0x16F7F4u;
    // 0x16f7f4: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x16f7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16f7f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x16f7f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16f7fc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x16F7FCu;
    {
        const bool branch_taken_0x16f7fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7FCu;
        // 0x16f800: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f7fc) {
            ctx->pc = 0x16F80Cu;
            goto label_16f80c;
        }
    }
    ctx->pc = 0x16F804u;
    // 0x16f804: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16f804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16f808:
    // 0x16f808: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16f808u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16f80c:
    // 0x16f80c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16f80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16f810: 0x3e00008  jr          $ra
    ctx->pc = 0x16F810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F810u;
        // 0x16f814: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F818u;
}
