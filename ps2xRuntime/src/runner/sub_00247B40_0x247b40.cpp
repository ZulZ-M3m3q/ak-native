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

// Function: sub_00247B40
// Address: 0x247b40 - 0x247c20
void sub_00247B40_0x247b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247B40_0x247b40");
#endif

    switch (ctx->pc) {
        case 0x247b40u: goto label_247b40;
        case 0x247b44u: goto label_247b44;
        case 0x247b48u: goto label_247b48;
        case 0x247b4cu: goto label_247b4c;
        case 0x247b50u: goto label_247b50;
        case 0x247b54u: goto label_247b54;
        case 0x247b58u: goto label_247b58;
        case 0x247b5cu: goto label_247b5c;
        case 0x247b60u: goto label_247b60;
        case 0x247b64u: goto label_247b64;
        case 0x247b68u: goto label_247b68;
        case 0x247b6cu: goto label_247b6c;
        case 0x247b70u: goto label_247b70;
        case 0x247b74u: goto label_247b74;
        case 0x247b78u: goto label_247b78;
        case 0x247b7cu: goto label_247b7c;
        case 0x247b80u: goto label_247b80;
        case 0x247b84u: goto label_247b84;
        case 0x247b88u: goto label_247b88;
        case 0x247b8cu: goto label_247b8c;
        case 0x247b90u: goto label_247b90;
        case 0x247b94u: goto label_247b94;
        case 0x247b98u: goto label_247b98;
        case 0x247b9cu: goto label_247b9c;
        case 0x247ba0u: goto label_247ba0;
        case 0x247ba4u: goto label_247ba4;
        case 0x247ba8u: goto label_247ba8;
        case 0x247bacu: goto label_247bac;
        case 0x247bb0u: goto label_247bb0;
        case 0x247bb4u: goto label_247bb4;
        case 0x247bb8u: goto label_247bb8;
        case 0x247bbcu: goto label_247bbc;
        case 0x247bc0u: goto label_247bc0;
        case 0x247bc4u: goto label_247bc4;
        case 0x247bc8u: goto label_247bc8;
        case 0x247bccu: goto label_247bcc;
        case 0x247bd0u: goto label_247bd0;
        case 0x247bd4u: goto label_247bd4;
        case 0x247bd8u: goto label_247bd8;
        case 0x247bdcu: goto label_247bdc;
        case 0x247be0u: goto label_247be0;
        case 0x247be4u: goto label_247be4;
        case 0x247be8u: goto label_247be8;
        case 0x247becu: goto label_247bec;
        case 0x247bf0u: goto label_247bf0;
        case 0x247bf4u: goto label_247bf4;
        case 0x247bf8u: goto label_247bf8;
        case 0x247bfcu: goto label_247bfc;
        case 0x247c00u: goto label_247c00;
        case 0x247c04u: goto label_247c04;
        case 0x247c08u: goto label_247c08;
        case 0x247c0cu: goto label_247c0c;
        case 0x247c10u: goto label_247c10;
        case 0x247c14u: goto label_247c14;
        case 0x247c18u: goto label_247c18;
        case 0x247c1cu: goto label_247c1c;
        default: break;
    }

    ctx->pc = 0x247b40u;

label_247b40:
    // 0x247b40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_247b44:
    // 0x247b44: 0x8caf003c  lw          $t7, 0x3C($a1)
    ctx->pc = 0x247b44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_247b48:
    // 0x247b48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247b4c:
    // 0x247b4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247b50:
    // 0x247b50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_247b54:
    // 0x247b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x247b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247b58:
    // 0x247b58: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x247b58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_247b5c:
    // 0x247b5c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247b60:
    // 0x247b60: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247b60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247b64:
    // 0x247b64: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247b68:
    // 0x247b68: 0x1e0f809  jalr        $t7
label_247b6c:
    if (ctx->pc == 0x247B6Cu) {
        ctx->pc = 0x247B70u;
        goto label_247b70;
    }
    ctx->pc = 0x247B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247B70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247B68u, 0x247B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247B70u;
label_247b70:
    // 0x247b70: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x247b70u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_247b74:
    // 0x247b74: 0xc07cbb2  jal         func_1F2EC8
label_247b78:
    if (ctx->pc == 0x247B78u) {
        ctx->pc = 0x247B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B74u;
        // 0x247b78: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x247B7Cu;
        goto label_247b7c;
    }
    ctx->pc = 0x247B74u;
    SET_GPR_U32(ctx, 31, 0x247B7Cu);
    ctx->pc = 0x247B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247B74u;
    // 0x247b78: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2EC8u, 0x247B74u, 0x247B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B7Cu;
label_247b7c:
    // 0x247b7c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x247b7cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_247b80:
    // 0x247b80: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x247b80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_247b84:
    // 0x247b84: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x247b84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_247b88:
    // 0x247b88: 0x25efb4d8  addiu       $t7, $t7, -0x4B28
    ctx->pc = 0x247b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948056));
label_247b8c:
    // 0x247b8c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x247b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_247b90:
    // 0x247b90: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x247b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_247b94:
    // 0x247b94: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x247b94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_247b98:
    // 0x247b98: 0x45000016  bc1f        . + 4 + (0x16 << 2)
label_247b9c:
    if (ctx->pc == 0x247B9Cu) {
        ctx->pc = 0x247B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B98u;
        // 0x247b9c: 0x44110800  mfc1        $s1, $f1 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x247BA0u;
        goto label_247ba0;
    }
    ctx->pc = 0x247B98u;
    {
        const bool branch_taken_0x247b98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x247B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B98u;
        // 0x247b9c: 0x44110800  mfc1        $s1, $f1 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x247b98) {
            ctx->pc = 0x247BF4u;
            goto label_247bf4;
        }
    }
    ctx->pc = 0x247BA0u;
label_247ba0:
    // 0x247ba0: 0xc08f07c  jal         func_23C1F0
label_247ba4:
    if (ctx->pc == 0x247BA4u) {
        ctx->pc = 0x247BA8u;
        goto label_247ba8;
    }
    ctx->pc = 0x247BA0u;
    SET_GPR_U32(ctx, 31, 0x247BA8u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247BA0u, 0x247BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247BA8u;
label_247ba8:
    // 0x247ba8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247bac:
    // 0x247bac: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x247bacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_247bb0:
    // 0x247bb0: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x247bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_247bb4:
    // 0x247bb4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x247bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_247bb8:
    // 0x247bb8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x247bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_247bbc:
    // 0x247bbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x247bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_247bc0:
    // 0x247bc0: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x247bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
label_247bc4:
    // 0x247bc4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x247bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_247bc8:
    // 0x247bc8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x247bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_247bcc:
    // 0x247bcc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247bccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247bd0:
    // 0x247bd0: 0x1c0f809  jalr        $t6
label_247bd4:
    if (ctx->pc == 0x247BD4u) {
        ctx->pc = 0x247BD8u;
        goto label_247bd8;
    }
    ctx->pc = 0x247BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247BD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247BD0u, 0x247BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247BD8u;
label_247bd8:
    // 0x247bd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x247bd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_247bdc:
    // 0x247bdc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247bdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247be0:
    // 0x247be0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247be0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247be4:
    // 0x247be4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247be8:
    // 0x247be8: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x247be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_247bec:
    // 0x247bec: 0x3e00008  jr          $ra
label_247bf0:
    if (ctx->pc == 0x247BF0u) {
        ctx->pc = 0x247BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247BECu;
        // 0x247bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247BF4u;
        goto label_247bf4;
    }
    ctx->pc = 0x247BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247BECu;
        // 0x247bf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247BF4u;
label_247bf4:
    // 0x247bf4: 0xc08f07c  jal         func_23C1F0
label_247bf8:
    if (ctx->pc == 0x247BF8u) {
        ctx->pc = 0x247BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247BF4u;
        // 0x247bf8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247BFCu;
        goto label_247bfc;
    }
    ctx->pc = 0x247BF4u;
    SET_GPR_U32(ctx, 31, 0x247BFCu);
    ctx->pc = 0x247BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247BF4u;
    // 0x247bf8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247BF4u, 0x247BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247BFCu;
label_247bfc:
    // 0x247bfc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247c00:
    // 0x247c00: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x247c00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_247c04:
    // 0x247c04: 0x262e0001  addiu       $t6, $s1, 0x1
    ctx->pc = 0x247c04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_247c08:
    // 0x247c08: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x247c08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_247c0c:
    // 0x247c0c: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x247c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_247c10:
    // 0x247c10: 0xac4e000c  sw          $t6, 0xC($v0)
    ctx->pc = 0x247c10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 14));
label_247c14:
    // 0x247c14: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x247c14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_247c18:
    // 0x247c18: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_247c1c:
    if (ctx->pc == 0x247C1Cu) {
        ctx->pc = 0x247C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C18u;
        // 0x247c1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247C20u;
        goto label_fallthrough_0x247c18;
    }
    ctx->pc = 0x247C18u;
    {
        const bool branch_taken_0x247c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C18u;
        // 0x247c1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247c18) {
            ctx->pc = 0x247BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247bc4;
        }
    }
label_fallthrough_0x247c18:
    ctx->pc = 0x247C20u;
}
