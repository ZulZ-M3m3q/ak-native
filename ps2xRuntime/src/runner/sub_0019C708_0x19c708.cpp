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

// Function: sub_0019C708
// Address: 0x19c708 - 0x19c7e0
void sub_0019C708_0x19c708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019C708_0x19c708");
#endif

    switch (ctx->pc) {
        case 0x19c738u: goto label_19c738;
        case 0x19c764u: goto label_19c764;
        case 0x19c780u: goto label_19c780;
        case 0x19c7b4u: goto label_19c7b4;
        case 0x19c7d0u: goto label_19c7d0;
        default: break;
    }

    ctx->pc = 0x19c708u;

    // 0x19c708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c70c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19c70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c710: 0xe7b60010  swc1        $f22, 0x10($sp)
    ctx->pc = 0x19c710u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x19c714: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c714u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c718: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x19c718u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x19c71c: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c720: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x19c720u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x19c724: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x19c724u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x19c728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19c72c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x19c72cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x19c730: 0xc067618  jal         func_19D860
    ctx->pc = 0x19C730u;
    SET_GPR_U32(ctx, 31, 0x19C738u);
    ctx->pc = 0x19C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C730u;
    // 0x19c734: 0x46007586  mov.s       $f22, $f14 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D860u, 0x19C730u, 0x19C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C738u;
label_19c738:
    // 0x19c738: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x19c738u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x19c73c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19c73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c740: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19C740u;
    {
        const bool branch_taken_0x19c740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C740u;
        // 0x19c744: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19c740) {
            ctx->pc = 0x19C764u;
            goto label_19c764;
        }
    }
    ctx->pc = 0x19C748u;
    // 0x19c748: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x19c748u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x19c74c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c750: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c754: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c758: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c75c: 0x80672f4  j           func_19CBD0
    ctx->pc = 0x19C75Cu;
    ctx->pc = 0x19C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C75Cu;
    // 0x19c760: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CBD0u;
    sub_0019CBD0_0x19cbd0(rdram, ctx, runtime); return;
    ctx->pc = 0x19C764u;
label_19c764:
    // 0x19c764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19c768: 0xc7b60010  lwc1        $f22, 0x10($sp)
    ctx->pc = 0x19c768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x19c76c: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x19c76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x19c770: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x19c770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x19c774: 0x3e00008  jr          $ra
    ctx->pc = 0x19C774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C774u;
        // 0x19c778: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C77Cu;
    // 0x19c77c: 0x0  nop
    ctx->pc = 0x19c77cu;
    // NOP
label_19c780:
    // 0x19c780: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x19c780u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x19c784: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19c784u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x19c788: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19c788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19c78c: 0x25efb864  addiu       $t7, $t7, -0x479C
    ctx->pc = 0x19c78cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948964));
    // 0x19c790: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19c790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19c794: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19c794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c798: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x19c798u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x19c79c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19c79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19c7a0: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x19c7a0u;
    { uint32_t bits = FAST_READ32(0x37B864u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19c7a4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x19c7a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x19c7a8: 0xe7ae0008  swc1        $f14, 0x8($sp)
    ctx->pc = 0x19c7a8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x19c7ac: 0xc068ac0  jal         func_1A2B00
    ctx->pc = 0x19C7ACu;
    SET_GPR_U32(ctx, 31, 0x19C7B4u);
    ctx->pc = 0x19C7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7ACu;
    // 0x19c7b0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2B00u, 0x19C7ACu, 0x19C7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7B4u;
label_19c7b4:
    // 0x19c7b4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x19c7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x19c7b8: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x19c7b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x19c7bc: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x19c7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x19c7c0: 0x24842c00  addiu       $a0, $a0, 0x2C00
    ctx->pc = 0x19c7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11264));
    // 0x19c7c4: 0xc7ae0008  lwc1        $f14, 0x8($sp)
    ctx->pc = 0x19c7c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x19c7c8: 0xc0675e4  jal         func_19D790
    ctx->pc = 0x19C7C8u;
    SET_GPR_U32(ctx, 31, 0x19C7D0u);
    ctx->pc = 0x19C7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7C8u;
    // 0x19c7cc: 0x24840200  addiu       $a0, $a0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D790u, 0x19C7C8u, 0x19C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7D0u;
label_19c7d0:
    // 0x19c7d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19c7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19c7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x19C7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C7D4u;
        // 0x19c7d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C7DCu;
    // 0x19c7dc: 0x0  nop
    ctx->pc = 0x19c7dcu;
    // NOP
    ctx->pc = 0x19c7e0u;
}
