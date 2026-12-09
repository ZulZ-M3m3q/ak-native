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

// Function: sub_0019C7E0
// Address: 0x19c7e0 - 0x19c8b8
void sub_0019C7E0_0x19c7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C7E0_0x19c7e0");
#endif

    switch (ctx->pc) {
        case 0x19c810u: goto label_19c810;
        case 0x19c83cu: goto label_19c83c;
        case 0x19c880u: goto label_19c880;
        case 0x19c8a4u: goto label_19c8a4;
        default: break;
    }

    ctx->pc = 0x19c7e0u;

    // 0x19c7e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c7e4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19c7e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7e8: 0xe7b60010  swc1        $f22, 0x10($sp)
    ctx->pc = 0x19c7e8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19c7ec: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c7f0: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x19c7f0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x19c7f4: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c7f8: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x19c7f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x19c7fc: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x19c7fcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x19c800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c804: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x19c804u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x19c808: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C808u;
    SET_GPR_U32(ctx, 31, 0x19C810u);
    ctx->pc = 0x19C80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C808u;
    // 0x19c80c: 0x46007586  mov.s       $f22, $f14 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C808u, 0x19C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C810u;
label_19c810:
    // 0x19c810: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c810u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c814: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c818: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C818u;
    {
        const bool branch_taken_0x19c818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C818u;
        // 0x19c81c: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c818) {
            ctx->pc = 0x19C83Cu;
            goto label_19c83c;
        }
    }
    ctx->pc = 0x19C820u;
    // 0x19c820: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x19c820u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x19c824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c828: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c82c: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c830: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c834: 0x8067312  j           func_19CC48
    ctx->pc = 0x19C834u;
    ctx->pc = 0x19C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C834u;
    // 0x19c838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CC48u;
    sub_0019CC48_0x19cc48(rdram, ctx, runtime); return;
    ctx->pc = 0x19C83Cu;
label_19c83c:
    // 0x19c83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c840: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c844: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c848: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c84c: 0x3e00008  jr          $ra
    ctx->pc = 0x19C84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C84Cu;
        // 0x19c850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C854u;
    // 0x19c854: 0x0  nop
    ctx->pc = 0x19c854u;
    // NOP
    // 0x19c858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19c858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19c85c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19c85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c860: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x19c860u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x19c864: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c868: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x19c868u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x19c86c: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c870: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x19c870u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x19c874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c878: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C878u;
    SET_GPR_U32(ctx, 31, 0x19C880u);
    ctx->pc = 0x19C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C878u;
    // 0x19c87c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C878u, 0x19C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C880u;
label_19c880:
    // 0x19c880: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c880u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c884: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c888: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19C888u;
    {
        const bool branch_taken_0x19c888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C888u;
        // 0x19c88c: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c888) {
            ctx->pc = 0x19C8A4u;
            goto label_19c8a4;
        }
    }
    ctx->pc = 0x19C890u;
    // 0x19c890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c894: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c898: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c89c: 0x8067380  j           func_19CE00
    ctx->pc = 0x19C89Cu;
    ctx->pc = 0x19C8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C89Cu;
    // 0x19c8a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CE00u;
    sub_0019CE00_0x19ce00(rdram, ctx, runtime); return;
    ctx->pc = 0x19C8A4u;
label_19c8a4:
    // 0x19c8a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c8a8: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c8ac: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x19C8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C8B0u;
        // 0x19c8b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C8B8u;
}
