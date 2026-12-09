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

// Function: sub_0014CA88
// Address: 0x14ca88 - 0x14cb30
void sub_0014CA88_0x14ca88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014CA88_0x14ca88");
#endif

    switch (ctx->pc) {
        case 0x14cab8u: goto label_14cab8;
        case 0x14cad8u: goto label_14cad8;
        case 0x14cae8u: goto label_14cae8;
        case 0x14cb28u: goto label_14cb28;
        default: break;
    }

    ctx->pc = 0x14ca88u;

    // 0x14ca88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14ca88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14ca8c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x14ca8cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ca90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14ca90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14ca94: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14ca94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14ca98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14ca98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14ca9c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x14ca9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14caa0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x14caa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x14caa4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x14caa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14caa8: 0x8c8e0058  lw          $t6, 0x58($a0)
    ctx->pc = 0x14caa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x14caac: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14caacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14cab0: 0x25e40330  addiu       $a0, $t7, 0x330
    ctx->pc = 0x14cab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 816));
    // 0x14cab4: 0x25ee033c  addiu       $t6, $t7, 0x33C
    ctx->pc = 0x14cab4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 828));
label_14cab8:
    // 0x14cab8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x14cab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14cabc: 0x11e5001a  beq         $t7, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x14CABCu;
    {
        const bool branch_taken_0x14cabc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x14CAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CABCu;
        // 0x14cac0: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cabc) {
            ctx->pc = 0x14CB28u;
            goto label_14cb28;
        }
    }
    ctx->pc = 0x14CAC4u;
    // 0x14cac4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x14cac4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x14cac8: 0x2d8f0010  sltiu       $t7, $t4, 0x10
    ctx->pc = 0x14cac8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14cacc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14CACCu;
    {
        const bool branch_taken_0x14cacc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CACCu;
        // 0x14cad0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cacc) {
            ctx->pc = 0x14CAB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cab8;
        }
    }
    ctx->pc = 0x14CAD4u;
    // 0x14cad4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14cad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14cad8:
    // 0x14cad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14cad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cadc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14cadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cae0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x14CAE0u;
    SET_GPR_U32(ctx, 31, 0x14CAE8u);
    ctx->pc = 0x14CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CAE0u;
    // 0x14cae4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x14CAE0u, 0x14CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14CAE8u;
label_14cae8:
    // 0x14cae8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14cae8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14caec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x14caecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14caf0: 0x25efaaec  addiu       $t7, $t7, -0x5514
    ctx->pc = 0x14caf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945516));
    // 0x14caf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14caf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14caf8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14caf8u;
    { uint32_t bits = FAST_READ32(0x37AAECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14cafc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14cafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14cb00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14cb04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14cb04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14cb08: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x14cb08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x14cb0c: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x14cb0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x14cb10: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x14cb10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x14cb14: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x14cb14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x14cb18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14cb18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14cb1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14cb1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14cb20: 0x805458a  j           func_151628
    ctx->pc = 0x14CB20u;
    ctx->pc = 0x14CB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14CB20u;
    // 0x14cb24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151628u, 0x14CB20u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14CB28u;
label_14cb28:
    // 0x14cb28: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x14CB28u;
    {
        const bool branch_taken_0x14cb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14CB28u;
        // 0x14cb2c: 0x8c910010  lw          $s1, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14cb28) {
            ctx->pc = 0x14CAD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14cad8;
        }
    }
    ctx->pc = 0x14CB30u;
}
