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

// Function: sub_0015EA28
// Address: 0x15ea28 - 0x15eab0
void sub_0015EA28_0x15ea28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EA28_0x15ea28");
#endif

    switch (ctx->pc) {
        case 0x15ea40u: goto label_15ea40;
        case 0x15ea5cu: goto label_15ea5c;
        case 0x15ea94u: goto label_15ea94;
        case 0x15ea9cu: goto label_15ea9c;
        default: break;
    }

    ctx->pc = 0x15ea28u;

    // 0x15ea28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ea28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ea2c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15ea2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15ea30: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15ea30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15ea34: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15ea34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea38: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15EA38u;
    SET_GPR_U32(ctx, 31, 0x15EA40u);
    ctx->pc = 0x15EA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA38u;
    // 0x15ea3c: 0xe7cc0000  swc1        $f12, 0x0($fp) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15EA38u, 0x15EA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA40u;
label_15ea40:
    // 0x15ea40: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ea40u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea44: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15ea44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15ea48: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15ea48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15ea4c: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15EA4Cu;
    {
        const bool branch_taken_0x15ea4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15ea4c) {
            ctx->pc = 0x15EA5Cu;
            goto label_15ea5c;
        }
    }
    ctx->pc = 0x15EA54u;
    // 0x15ea54: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x15EA54u;
    {
        const bool branch_taken_0x15ea54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ea54) {
            ctx->pc = 0x15EA9Cu;
            goto label_15ea9c;
        }
    }
    ctx->pc = 0x15EA5Cu;
label_15ea5c:
    // 0x15ea5c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15ea5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15ea60: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15ea60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15ea64: 0xc5e10058  lwc1        $f1, 0x58($t7)
    ctx->pc = 0x15ea64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15ea68: 0xc7c00000  lwc1        $f0, 0x0($fp)
    ctx->pc = 0x15ea68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15ea6c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x15ea6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x15ea70: 0xe5c00058  swc1        $f0, 0x58($t6)
    ctx->pc = 0x15ea70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 88), bits); }
    // 0x15ea74: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15ea74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15ea78: 0xc5e10058  lwc1        $f1, 0x58($t7)
    ctx->pc = 0x15ea78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15ea7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15ea7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15ea80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x15ea80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x15ea84: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x15EA84u;
    {
        const bool branch_taken_0x15ea84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x15ea84) {
            ctx->pc = 0x15EA94u;
            goto label_15ea94;
        }
    }
    ctx->pc = 0x15EA8Cu;
    // 0x15ea8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15EA8Cu;
    {
        const bool branch_taken_0x15ea8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15ea8c) {
            ctx->pc = 0x15EA9Cu;
            goto label_15ea9c;
        }
    }
    ctx->pc = 0x15EA94u;
label_15ea94:
    // 0x15ea94: 0xc08961a  jal         func_225868
    ctx->pc = 0x15EA94u;
    SET_GPR_U32(ctx, 31, 0x15EA9Cu);
    ctx->pc = 0x15EA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA94u;
    // 0x15ea98: 0x8fc40004  lw          $a0, 0x4($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225868u, 0x15EA94u, 0x15EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA9Cu;
label_15ea9c:
    // 0x15ea9c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15ea9cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eaa0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15eaa0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15eaa4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15eaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15eaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x15EAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EAA8u;
        // 0x15eaac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EAB0u;
}
