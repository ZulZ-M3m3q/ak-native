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

// Function: sub_0016ABA0
// Address: 0x16aba0 - 0x16ac50
void sub_0016ABA0_0x16aba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016ABA0_0x16aba0");
#endif

    switch (ctx->pc) {
        case 0x16abc0u: goto label_16abc0;
        case 0x16ac1cu: goto label_16ac1c;
        case 0x16ac40u: goto label_16ac40;
        case 0x16ac48u: goto label_16ac48;
        default: break;
    }

    ctx->pc = 0x16aba0u;

    // 0x16aba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16aba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16aba4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16aba4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16aba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16aba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16abac: 0x25efb0fc  addiu       $t7, $t7, -0x4F04
    ctx->pc = 0x16abacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947068));
    // 0x16abb0: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x16abb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x16abb4: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x16abb4u;
    { uint32_t bits = FAST_READ32(0x37B0FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16abb8: 0xc05aace  jal         func_16AB38
    ctx->pc = 0x16ABB8u;
    SET_GPR_U32(ctx, 31, 0x16ABC0u);
    ctx->pc = 0x16ABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16ABB8u;
    // 0x16abbc: 0x46146300  add.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AB38u, 0x16ABB8u, 0x16ABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ABC0u;
label_16abc0:
    // 0x16abc0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x16abc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x16abc4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16abc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16abc8: 0x25efb100  addiu       $t7, $t7, -0x4F00
    ctx->pc = 0x16abc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947072));
    // 0x16abcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16abccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16abd0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16abd0u;
    { uint32_t bits = FAST_READ32(0x37B100u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16abd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x16abd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x16abd8: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x16abd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16abdc: 0x3e00008  jr          $ra
    ctx->pc = 0x16ABDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ABDCu;
        // 0x16abe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16ABDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16ABE4u;
    // 0x16abe4: 0x0  nop
    ctx->pc = 0x16abe4u;
    // NOP
    // 0x16abe8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16abe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16abec: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x16abecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16abf0: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x16ABF0u;
    {
        const bool branch_taken_0x16abf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ABF0u;
        // 0x16abf4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16abf0) {
            ctx->pc = 0x16AC48u;
            goto label_16ac48;
        }
    }
    ctx->pc = 0x16ABF8u;
    // 0x16abf8: 0x25efb104  addiu       $t7, $t7, -0x4EFC
    ctx->pc = 0x16abf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947076));
    // 0x16abfc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16abfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ac00: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x16ac00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16ac04: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x16AC04u;
    {
        const bool branch_taken_0x16ac04 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC04u;
        // 0x16ac08: 0x46006046  mov.s       $f1, $f12 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ac04) {
            ctx->pc = 0x16AC10u;
            goto label_16ac10;
        }
    }
    ctx->pc = 0x16AC0Cu;
    // 0x16ac0c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x16ac0cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_16ac10:
    // 0x16ac10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16ac10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16ac14: 0x25efb108  addiu       $t7, $t7, -0x4EF8
    ctx->pc = 0x16ac14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947080));
    // 0x16ac18: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x16ac18u;
    { uint32_t bits = FAST_READ32(0x37B108u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_16ac1c:
    // 0x16ac1c: 0x0  nop
    ctx->pc = 0x16ac1cu;
    // NOP
    // 0x16ac20: 0x0  nop
    ctx->pc = 0x16ac20u;
    // NOP
    // 0x16ac24: 0x46016003  div.s       $f0, $f12, $f1
    ctx->pc = 0x16ac24u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[12], ctx->f[1]); }
    // 0x16ac28: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x16ac28u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x16ac2c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x16ac2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x16ac30: 0x46030042  mul.s       $f1, $f0, $f3
    ctx->pc = 0x16ac30u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x16ac34: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x16ac34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16ac38: 0x4501fff8  bc1t        . + 4 + (-0x8 << 2)
    ctx->pc = 0x16AC38u;
    {
        const bool branch_taken_0x16ac38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16ac38) {
            ctx->pc = 0x16AC1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ac1c;
        }
    }
    ctx->pc = 0x16AC40u;
label_16ac40:
    // 0x16ac40: 0x3e00008  jr          $ra
    ctx->pc = 0x16AC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC40u;
        // 0x16ac44: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AC48u;
label_16ac48:
    // 0x16ac48: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x16AC48u;
    {
        const bool branch_taken_0x16ac48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC48u;
        // 0x16ac4c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ac48) {
            ctx->pc = 0x16AC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ac40;
        }
    }
    ctx->pc = 0x16AC50u;
}
