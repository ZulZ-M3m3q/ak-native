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

// Function: sub_00225BB8
// Address: 0x225bb8 - 0x225c58
void sub_00225BB8_0x225bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225BB8_0x225bb8");
#endif

    switch (ctx->pc) {
        case 0x225c10u: goto label_225c10;
        case 0x225c1cu: goto label_225c1c;
        default: break;
    }

    ctx->pc = 0x225bb8u;

    // 0x225bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x225bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x225bbc: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x225bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x225bc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x225bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x225bc4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x225bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x225bc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x225bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x225bcc: 0x25efb1d0  addiu       $t7, $t7, -0x4E30
    ctx->pc = 0x225bccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947280));
    // 0x225bd0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x225bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x225bd4: 0xe7b5001c  swc1        $f21, 0x1C($sp)
    ctx->pc = 0x225bd4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x225bd8: 0x24900040  addiu       $s0, $a0, 0x40
    ctx->pc = 0x225bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x225bdc: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x225bdcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x225be0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x225be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225be4: 0xe6010080  swc1        $f1, 0x80($s0)
    ctx->pc = 0x225be4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 128), bits); }
    // 0x225be8: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x225be8u;
    { uint32_t bits = FAST_READ32(0x37B1D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x225bec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x225becu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x225bf0: 0x46140d02  mul.s       $f20, $f1, $f20
    ctx->pc = 0x225bf0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x225bf4: 0x25efb1d4  addiu       $t7, $t7, -0x4E2C
    ctx->pc = 0x225bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947284));
    // 0x225bf8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x225bf8u;
    { uint32_t bits = FAST_READ32(0x37B1D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x225bfc: 0x0  nop
    ctx->pc = 0x225bfcu;
    // NOP
    // 0x225c00: 0x0  nop
    ctx->pc = 0x225c00u;
    // NOP
    // 0x225c04: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x225c04u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x225c08: 0xc07cb7e  jal         func_1F2DF8
    ctx->pc = 0x225C08u;
    SET_GPR_U32(ctx, 31, 0x225C10u);
    ctx->pc = 0x225C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225C08u;
    // 0x225c0c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2DF8u, 0x225C08u, 0x225C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225C10u;
label_225c10:
    // 0x225c10: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x225c10u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x225c14: 0xc07cbe8  jal         func_1F2FA0
    ctx->pc = 0x225C14u;
    SET_GPR_U32(ctx, 31, 0x225C1Cu);
    ctx->pc = 0x225C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225C14u;
    // 0x225c18: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x225C14u, 0x225C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225C1Cu;
label_225c1c:
    // 0x225c1c: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x225c1cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x225c20: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x225c20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225c24: 0xe6150024  swc1        $f21, 0x24($s0)
    ctx->pc = 0x225c24u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x225c28: 0xe6150010  swc1        $f21, 0x10($s0)
    ctx->pc = 0x225c28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x225c2c: 0xa22f0040  sb          $t7, 0x40($s1)
    ctx->pc = 0x225c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x225c30: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x225c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x225c34: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x225c34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x225c38: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x225c38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x225c3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x225c3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225c40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x225c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225c44: 0xc7b5001c  lwc1        $f21, 0x1C($sp)
    ctx->pc = 0x225c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x225c48: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x225c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x225c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x225C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225C4Cu;
        // 0x225c50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225C54u;
    // 0x225c54: 0x0  nop
    ctx->pc = 0x225c54u;
    // NOP
    ctx->pc = 0x225c58u;
}
