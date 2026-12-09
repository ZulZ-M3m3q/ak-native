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

// Function: sub_0019C8B8
// Address: 0x19c8b8 - 0x19c9a8
void sub_0019C8B8_0x19c8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C8B8_0x19c8b8");
#endif

    switch (ctx->pc) {
        case 0x19c8e8u: goto label_19c8e8;
        case 0x19c914u: goto label_19c914;
        case 0x19c964u: goto label_19c964;
        case 0x19c990u: goto label_19c990;
        default: break;
    }

    ctx->pc = 0x19c8b8u;

    // 0x19c8b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c8bc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19c8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c8c0: 0xe7b60010  swc1        $f22, 0x10($sp)
    ctx->pc = 0x19c8c0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19c8c4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c8c8: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x19c8c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x19c8cc: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c8d0: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x19c8d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x19c8d4: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x19c8d4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x19c8d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c8dc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x19c8dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x19c8e0: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C8E0u;
    SET_GPR_U32(ctx, 31, 0x19C8E8u);
    ctx->pc = 0x19C8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C8E0u;
    // 0x19c8e4: 0x46007586  mov.s       $f22, $f14 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C8E0u, 0x19C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C8E8u;
label_19c8e8:
    // 0x19c8e8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c8e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c8ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c8f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C8F0u;
    {
        const bool branch_taken_0x19c8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C8F0u;
        // 0x19c8f4: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c8f0) {
            ctx->pc = 0x19C914u;
            goto label_19c914;
        }
    }
    ctx->pc = 0x19C8F8u;
    // 0x19c8f8: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x19c8f8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x19c8fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c900: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c904: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c908: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c90c: 0x806734c  j           func_19CD30
    ctx->pc = 0x19C90Cu;
    ctx->pc = 0x19C910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C90Cu;
    // 0x19c910: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CD30u;
    sub_0019CD30_0x19cd30(rdram, ctx, runtime); return;
    ctx->pc = 0x19C914u;
label_19c914:
    // 0x19c914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c918: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c91c: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c920: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c924: 0x3e00008  jr          $ra
    ctx->pc = 0x19C924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C924u;
        // 0x19c928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C92Cu;
    // 0x19c92c: 0x0  nop
    ctx->pc = 0x19c92cu;
    // NOP
    // 0x19c930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c934: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x19c934u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c938: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19c938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19c93c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c940: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19c940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19c944: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c948: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19c948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19c94c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19c94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c950: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19c950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x19c954: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19c954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c958: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x19c958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c95c: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C95Cu;
    SET_GPR_U32(ctx, 31, 0x19C964u);
    ctx->pc = 0x19C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C95Cu;
    // 0x19c960: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C95Cu, 0x19C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C964u;
label_19c964:
    // 0x19c964: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c968: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19c968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c96c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19c96cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c970: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19C970u;
    {
        const bool branch_taken_0x19c970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C970u;
        // 0x19c974: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c970) {
            ctx->pc = 0x19C990u;
            goto label_19c990;
        }
    }
    ctx->pc = 0x19C978u;
    // 0x19c978: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19c978u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c97c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19c97cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19c980: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19c980u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c984: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19c984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19c988: 0x80673b8  j           func_19CEE0
    ctx->pc = 0x19C988u;
    ctx->pc = 0x19C98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C988u;
    // 0x19c98c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CEE0u;
    sub_0019CEE0_0x19cee0(rdram, ctx, runtime); return;
    ctx->pc = 0x19C990u;
label_19c990:
    // 0x19c990: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19c990u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c994: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19c994u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19c998: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19c998u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c99c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19c99cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19c9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x19C9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C9A0u;
        // 0x19c9a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C9A8u;
}
