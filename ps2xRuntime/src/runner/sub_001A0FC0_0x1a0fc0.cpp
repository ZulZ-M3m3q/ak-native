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

// Function: sub_001A0FC0
// Address: 0x1a0fc0 - 0x1a1048
void sub_001A0FC0_0x1a0fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0FC0_0x1a0fc0");
#endif

    switch (ctx->pc) {
        case 0x1a0fd4u: goto label_1a0fd4;
        case 0x1a1008u: goto label_1a1008;
        case 0x1a1020u: goto label_1a1020;
        case 0x1a1040u: goto label_1a1040;
        default: break;
    }

    ctx->pc = 0x1a0fc0u;

    // 0x1a0fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0fc4: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x1a0fc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1a0fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0fcc: 0xc068376  jal         func_1A0DD8
    ctx->pc = 0x1A0FCCu;
    SET_GPR_U32(ctx, 31, 0x1A0FD4u);
    ctx->pc = 0x1A0FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0FCCu;
    // 0x1a0fd0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DD8u, 0x1A0FCCu, 0x1A0FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FD4u;
label_1a0fd4:
    // 0x1a0fd4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0fd8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a0fd8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a0fdc: 0x25efb954  addiu       $t7, $t7, -0x46AC
    ctx->pc = 0x1a0fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949204));
    // 0x1a0fe0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a0fe0u;
    { uint32_t bits = FAST_READ32(0x37B954u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0fe4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0fe8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a0fe8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a0fec: 0x25efb958  addiu       $t7, $t7, -0x46A8
    ctx->pc = 0x1a0fecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949208));
    // 0x1a0ff0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1a0ff0u;
    { uint32_t bits = FAST_READ32(0x37B958u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0ff4: 0x0  nop
    ctx->pc = 0x1a0ff4u;
    // NOP
    // 0x1a0ff8: 0x0  nop
    ctx->pc = 0x1a0ff8u;
    // NOP
    // 0x1a0ffc: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x1a0ffcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1a1000: 0xc068376  jal         func_1A0DD8
    ctx->pc = 0x1A1000u;
    SET_GPR_U32(ctx, 31, 0x1A1008u);
    ctx->pc = 0x1A0DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DD8u, 0x1A1000u, 0x1A1008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1008u;
label_1a1008:
    // 0x1a1008: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1a1008u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a100c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a100cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1010: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1A1010u;
    {
        const bool branch_taken_0x1a1010 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1010u;
        // 0x1a1014: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1010) {
            ctx->pc = 0x1A1040u;
            goto label_1a1040;
        }
    }
    ctx->pc = 0x1A1018u;
    // 0x1a1018: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a1018u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a101c: 0x25efb95c  addiu       $t7, $t7, -0x46A4
    ctx->pc = 0x1a101cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949212));
label_1a1020:
    // 0x1a1020: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a1020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a1024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1028: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1a1028u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1a102c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a102cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1a1030: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1a1030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a1034: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1a1034u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a1038: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1038u;
        // 0x1a103c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1040u;
label_1a1040:
    // 0x1a1040: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A1040u;
    {
        const bool branch_taken_0x1a1040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1040u;
        // 0x1a1044: 0x25efb960  addiu       $t7, $t7, -0x46A0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1040) {
            ctx->pc = 0x1A1020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1020;
        }
    }
    ctx->pc = 0x1A1048u;
}
