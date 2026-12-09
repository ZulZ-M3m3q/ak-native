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

// Function: sub_00182B98
// Address: 0x182b98 - 0x182c60
void sub_00182B98_0x182b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182B98_0x182b98");
#endif

    switch (ctx->pc) {
        case 0x182bc4u: goto label_182bc4;
        case 0x182c00u: goto label_182c00;
        case 0x182c04u: goto label_182c04;
        case 0x182c0cu: goto label_182c0c;
        case 0x182c48u: goto label_182c48;
        default: break;
    }

    ctx->pc = 0x182b98u;

    // 0x182b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x182b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x182b9c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x182b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x182ba0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182ba4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182ba8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x182ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x182bac: 0x25f08b40  addiu       $s0, $t7, -0x74C0
    ctx->pc = 0x182bacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937408));
    // 0x182bb0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x182bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x182bb4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x182bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182bb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x182bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x182bbc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x182bbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182bc0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x182bc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_182bc4:
    // 0x182bc4: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x182bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x182bc8: 0x19e00013  blez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x182BC8u;
    {
        const bool branch_taken_0x182bc8 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x182BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182BC8u;
        // 0x182bcc: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182bc8) {
            ctx->pc = 0x182C18u;
            goto label_182c18;
        }
    }
    ctx->pc = 0x182BD0u;
    // 0x182bd0: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x182bd0u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x182bd4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x182bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182bd8: 0x25efb610  addiu       $t7, $t7, -0x49F0
    ctx->pc = 0x182bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948368));
    // 0x182bdc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x182bdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x182be0: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x182be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x182be4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x182be4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x182be8: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x182be8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x182bec: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x182becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x182bf0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x182bf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182bf4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x182BF4u;
    {
        const bool branch_taken_0x182bf4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x182BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182BF4u;
        // 0x182bf8: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x182bf4) {
            ctx->pc = 0x182C48u;
            goto label_182c48;
        }
    }
    ctx->pc = 0x182BFCu;
    // 0x182bfc: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x182bfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_182c00:
    // 0x182c00: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x182c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_182c04:
    // 0x182c04: 0xc060846  jal         func_182118
    ctx->pc = 0x182C04u;
    SET_GPR_U32(ctx, 31, 0x182C0Cu);
    ctx->pc = 0x182C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182C04u;
    // 0x182c08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182118u, 0x182C04u, 0x182C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182C0Cu;
label_182c0c:
    // 0x182c0c: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x182c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x182c10: 0x1f37823  subu        $t7, $t7, $s3
    ctx->pc = 0x182c10u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x182c14: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x182c14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_182c18:
    // 0x182c18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x182c18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x182c1c: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x182c1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x182c20: 0x2a4f0008  slti        $t7, $s2, 0x8
    ctx->pc = 0x182c20u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x182c24: 0x15e0ffe7  bnez        $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x182C24u;
    {
        const bool branch_taken_0x182c24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x182C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C24u;
        // 0x182c28: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182c24) {
            ctx->pc = 0x182BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182bc4;
        }
    }
    ctx->pc = 0x182C2Cu;
    // 0x182c2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182c2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182c30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182c30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182c34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x182c34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182c38: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x182c38u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x182c3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x182c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182c40: 0x3e00008  jr          $ra
    ctx->pc = 0x182C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C40u;
        // 0x182c44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182C48u;
label_182c48:
    // 0x182c48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x182c48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x182c4c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x182c4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x182c50: 0x4503ffeb  bc1tl       . + 4 + (-0x15 << 2)
    ctx->pc = 0x182C50u;
    {
        const bool branch_taken_0x182c50 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x182c50) {
            ctx->pc = 0x182C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x182C50u;
            // 0x182c54: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x182C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182c00;
        }
    }
    ctx->pc = 0x182C58u;
    // 0x182c58: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x182C58u;
    {
        const bool branch_taken_0x182c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x182C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182C58u;
        // 0x182c5c: 0xc62c0000  lwc1        $f12, 0x0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x182c58) {
            ctx->pc = 0x182C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182c04;
        }
    }
    ctx->pc = 0x182C60u;
}
