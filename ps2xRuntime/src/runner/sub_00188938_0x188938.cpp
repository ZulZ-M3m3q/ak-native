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

// Function: sub_00188938
// Address: 0x188938 - 0x1889a0
void sub_00188938_0x188938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188938_0x188938");
#endif

    switch (ctx->pc) {
        case 0x188948u: goto label_188948;
        case 0x188978u: goto label_188978;
        case 0x188988u: goto label_188988;
        default: break;
    }

    ctx->pc = 0x188938u;

    // 0x188938: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188938u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18893c: 0x3e00008  jr          $ra
    ctx->pc = 0x18893Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18893Cu;
        // 0x188940: 0x85e2d510  lh          $v0, -0x2AF0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294956304)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18893Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188944u;
    // 0x188944: 0x0  nop
    ctx->pc = 0x188944u;
    // NOP
label_188948:
    // 0x188948: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x188948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18894c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18894cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x188950: 0xe7b40058  swc1        $f20, 0x58($sp)
    ctx->pc = 0x188950u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x188954: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x188954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x188958: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x188958u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18895c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18895cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x188960: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x188960u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x188964: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x188964u;
    {
        const bool branch_taken_0x188964 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x188968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188964u;
        // 0x188968: 0x34420030  ori         $v0, $v0, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188964) {
            ctx->pc = 0x18898Cu;
            goto label_18898c;
        }
    }
    ctx->pc = 0x18896Cu;
    // 0x18896c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18896cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188970: 0xc06016c  jal         func_1805B0
    ctx->pc = 0x188970u;
    SET_GPR_U32(ctx, 31, 0x188978u);
    ctx->pc = 0x188974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188970u;
    // 0x188974: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1805B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1805B0u, 0x188970u, 0x188978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188978u;
label_188978:
    // 0x188978: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x188978u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18897c: 0x87a50004  lh          $a1, 0x4($sp)
    ctx->pc = 0x18897cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x188980: 0xc0600e2  jal         func_180388
    ctx->pc = 0x188980u;
    SET_GPR_U32(ctx, 31, 0x188988u);
    ctx->pc = 0x188984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188980u;
    // 0x188984: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180388u, 0x188980u, 0x188988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188988u;
label_188988:
    // 0x188988: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x188988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18898c:
    // 0x18898c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18898cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x188990: 0xc7b40058  lwc1        $f20, 0x58($sp)
    ctx->pc = 0x188990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x188994: 0x3e00008  jr          $ra
    ctx->pc = 0x188994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188994u;
        // 0x188998: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18899Cu;
    // 0x18899c: 0x0  nop
    ctx->pc = 0x18899cu;
    // NOP
    ctx->pc = 0x1889a0u;
}
