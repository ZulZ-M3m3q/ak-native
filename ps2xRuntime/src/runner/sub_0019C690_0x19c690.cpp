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

// Function: sub_0019C690
// Address: 0x19c690 - 0x19c708
void sub_0019C690_0x19c690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C690_0x19c690");
#endif

    switch (ctx->pc) {
        case 0x19c6c0u: goto label_19c6c0;
        case 0x19c6ecu: goto label_19c6ec;
        default: break;
    }

    ctx->pc = 0x19c690u;

    // 0x19c690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c694: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19c694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c698: 0xe7b60010  swc1        $f22, 0x10($sp)
    ctx->pc = 0x19c698u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19c69c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c69cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c6a0: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x19c6a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x19c6a4: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c6a8: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x19c6a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x19c6ac: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x19c6acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x19c6b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c6b4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x19c6b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x19c6b8: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C6B8u;
    SET_GPR_U32(ctx, 31, 0x19C6C0u);
    ctx->pc = 0x19C6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C6B8u;
    // 0x19c6bc: 0x46007586  mov.s       $f22, $f14 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C6B8u, 0x19C6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C6C0u;
label_19c6c0:
    // 0x19c6c0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c6c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c6c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c6c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C6C8u;
    {
        const bool branch_taken_0x19c6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C6C8u;
        // 0x19c6cc: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c6c8) {
            ctx->pc = 0x19C6ECu;
            goto label_19c6ec;
        }
    }
    ctx->pc = 0x19C6D0u;
    // 0x19c6d0: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x19c6d0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x19c6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c6d8: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c6dc: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c6e0: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c6e4: 0x8067328  j           func_19CCA0
    ctx->pc = 0x19C6E4u;
    ctx->pc = 0x19C6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C6E4u;
    // 0x19c6e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CCA0u;
    sub_0019CCA0_0x19cca0(rdram, ctx, runtime); return;
    ctx->pc = 0x19C6ECu;
label_19c6ec:
    // 0x19c6ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c6f0: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c6f4: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c6f8: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x19C6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C6FCu;
        // 0x19c700: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C704u;
    // 0x19c704: 0x0  nop
    ctx->pc = 0x19c704u;
    // NOP
    ctx->pc = 0x19c708u;
}
