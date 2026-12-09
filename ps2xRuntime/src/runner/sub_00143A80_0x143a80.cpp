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

// Function: sub_00143A80
// Address: 0x143a80 - 0x143b98
void sub_00143A80_0x143a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143A80_0x143a80");
#endif

    switch (ctx->pc) {
        case 0x143ad0u: goto label_143ad0;
        case 0x143ae0u: goto label_143ae0;
        case 0x143ae8u: goto label_143ae8;
        case 0x143b10u: goto label_143b10;
        case 0x143b20u: goto label_143b20;
        default: break;
    }

    ctx->pc = 0x143a80u;

    // 0x143a80: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x143a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x143a84: 0x8f8f8d28  lw          $t7, -0x72D8($gp)
    ctx->pc = 0x143a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937896)));
    // 0x143a88: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x143a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x143a8c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x143a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x143a90: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x143a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
    // 0x143a94: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x143a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
    // 0x143a98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x143a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143a9c: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x143a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
    // 0x143aa0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x143aa0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143aa4: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x143aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
    // 0x143aa8: 0x25f30044  addiu       $s3, $t7, 0x44
    ctx->pc = 0x143aa8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 68));
    // 0x143aac: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x143aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x143ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x143ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143ab4: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x143ab4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x143ab8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x143ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143abc: 0xe7b600c8  swc1        $f22, 0xC8($sp)
    ctx->pc = 0x143abcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x143ac0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x143ac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143ac4: 0xe7b500c4  swc1        $f21, 0xC4($sp)
    ctx->pc = 0x143ac4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x143ac8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x143AC8u;
    SET_GPR_U32(ctx, 31, 0x143AD0u);
    ctx->pc = 0x143ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143AC8u;
    // 0x143acc: 0x4480a000  mtc1        $zero, $f20 (Delay Slot)
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x143AC8u, 0x143AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143AD0u;
label_143ad0:
    // 0x143ad0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x143ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143ad4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x143ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143ad8: 0xc077280  jal         func_1DCA00
    ctx->pc = 0x143AD8u;
    SET_GPR_U32(ctx, 31, 0x143AE0u);
    ctx->pc = 0x143ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143AD8u;
    // 0x143adc: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCA00u, 0x143AD8u, 0x143AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143AE0u;
label_143ae0:
    // 0x143ae0: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x143AE0u;
    SET_GPR_U32(ctx, 31, 0x143AE8u);
    ctx->pc = 0x143AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143AE0u;
    // 0x143ae4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x143AE0u, 0x143AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143AE8u;
label_143ae8:
    // 0x143ae8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x143ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x143aec: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x143AECu;
    {
        const bool branch_taken_0x143aec = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x143AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143AECu;
        // 0x143af0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143aec) {
            ctx->pc = 0x143B64u;
            goto label_143b64;
        }
    }
    ctx->pc = 0x143AF4u;
    // 0x143af4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143af4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143af8: 0x25efa8d8  addiu       $t7, $t7, -0x5728
    ctx->pc = 0x143af8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944984));
    // 0x143afc: 0xc5f50000  lwc1        $f21, 0x0($t7)
    ctx->pc = 0x143afcu;
    { uint32_t bits = FAST_READ32(0x37A8D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x143b00: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x143b00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x143b04: 0x25efa8dc  addiu       $t7, $t7, -0x5724
    ctx->pc = 0x143b04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944988));
    // 0x143b08: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x143b08u;
    { uint32_t bits = FAST_READ32(0x37A8DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x143b0c: 0x3b18021  addu        $s0, $sp, $s1
    ctx->pc = 0x143b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
label_143b10:
    // 0x143b10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x143b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143b14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x143b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143b18: 0xc068e74  jal         func_1A39D0
    ctx->pc = 0x143B18u;
    SET_GPR_U32(ctx, 31, 0x143B20u);
    ctx->pc = 0x143B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143B18u;
    // 0x143b1c: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A39D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A39D0u, 0x143B18u, 0x143B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143B20u;
label_143b20:
    // 0x143b20: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x143b20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x143b24: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x143B24u;
    {
        const bool branch_taken_0x143b24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x143B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143B24u;
        // 0x143b28: 0x22f8821  addu        $s1, $s1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143b24) {
            ctx->pc = 0x143B64u;
            goto label_143b64;
        }
    }
    ctx->pc = 0x143B2Cu;
    // 0x143b2c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x143B2Cu;
    {
        const bool branch_taken_0x143b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x143B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143B2Cu;
        // 0x143b30: 0x232782a  slt         $t7, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x143b2c) {
            ctx->pc = 0x143B5Cu;
            goto label_143b5c;
        }
    }
    ctx->pc = 0x143B34u;
    // 0x143b34: 0x844f000c  lh          $t7, 0xC($v0)
    ctx->pc = 0x143b34u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x143b38: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x143b38u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x143b3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x143b3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x143b40: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x143B40u;
    {
        const bool branch_taken_0x143b40 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x143B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143B40u;
        // 0x143b44: 0x46150002  mul.s       $f0, $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x143b40) {
            ctx->pc = 0x143B54u;
            goto label_143b54;
        }
    }
    ctx->pc = 0x143B48u;
    // 0x143b48: 0x820f0000  lb          $t7, 0x0($s0)
    ctx->pc = 0x143b48u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x143b4c: 0x5e30001  bgezl       $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x143B4Cu;
    {
        const bool branch_taken_0x143b4c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x143b4c) {
            ctx->pc = 0x143B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143B4Cu;
            // 0x143b50: 0x46160002  mul.s       $f0, $f0, $f22 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x143B54u;
            goto label_143b54;
        }
    }
    ctx->pc = 0x143B54u;
label_143b54:
    // 0x143b54: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x143b54u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x143b58: 0x232782a  slt         $t7, $s1, $s2
    ctx->pc = 0x143b58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_143b5c:
    // 0x143b5c: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x143B5Cu;
    {
        const bool branch_taken_0x143b5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x143B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143B5Cu;
        // 0x143b60: 0x3b18021  addu        $s0, $sp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143b5c) {
            ctx->pc = 0x143B10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143b10;
        }
    }
    ctx->pc = 0x143B64u;
label_143b64:
    // 0x143b64: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x143b64u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x143b68: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x143b68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x143b6c: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x143b6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x143b70: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x143b70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x143b74: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x143b74u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x143b78: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x143b78u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x143b7c: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x143b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x143b80: 0xc7b600c8  lwc1        $f22, 0xC8($sp)
    ctx->pc = 0x143b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x143b84: 0xc7b500c4  lwc1        $f21, 0xC4($sp)
    ctx->pc = 0x143b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x143b88: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x143b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x143b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x143B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143B8Cu;
        // 0x143b90: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143B94u;
    // 0x143b94: 0x0  nop
    ctx->pc = 0x143b94u;
    // NOP
    ctx->pc = 0x143b98u;
}
