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

// Function: sub_00246B40
// Address: 0x246b40 - 0x246c50
void sub_00246B40_0x246b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246B40_0x246b40");
#endif

    switch (ctx->pc) {
        case 0x246b40u: goto label_246b40;
        case 0x246b44u: goto label_246b44;
        case 0x246b48u: goto label_246b48;
        case 0x246b4cu: goto label_246b4c;
        case 0x246b50u: goto label_246b50;
        case 0x246b54u: goto label_246b54;
        case 0x246b58u: goto label_246b58;
        case 0x246b5cu: goto label_246b5c;
        case 0x246b60u: goto label_246b60;
        case 0x246b64u: goto label_246b64;
        case 0x246b68u: goto label_246b68;
        case 0x246b6cu: goto label_246b6c;
        case 0x246b70u: goto label_246b70;
        case 0x246b74u: goto label_246b74;
        case 0x246b78u: goto label_246b78;
        case 0x246b7cu: goto label_246b7c;
        case 0x246b80u: goto label_246b80;
        case 0x246b84u: goto label_246b84;
        case 0x246b88u: goto label_246b88;
        case 0x246b8cu: goto label_246b8c;
        case 0x246b90u: goto label_246b90;
        case 0x246b94u: goto label_246b94;
        case 0x246b98u: goto label_246b98;
        case 0x246b9cu: goto label_246b9c;
        case 0x246ba0u: goto label_246ba0;
        case 0x246ba4u: goto label_246ba4;
        case 0x246ba8u: goto label_246ba8;
        case 0x246bacu: goto label_246bac;
        case 0x246bb0u: goto label_246bb0;
        case 0x246bb4u: goto label_246bb4;
        case 0x246bb8u: goto label_246bb8;
        case 0x246bbcu: goto label_246bbc;
        case 0x246bc0u: goto label_246bc0;
        case 0x246bc4u: goto label_246bc4;
        case 0x246bc8u: goto label_246bc8;
        case 0x246bccu: goto label_246bcc;
        case 0x246bd0u: goto label_246bd0;
        case 0x246bd4u: goto label_246bd4;
        case 0x246bd8u: goto label_246bd8;
        case 0x246bdcu: goto label_246bdc;
        case 0x246be0u: goto label_246be0;
        case 0x246be4u: goto label_246be4;
        case 0x246be8u: goto label_246be8;
        case 0x246becu: goto label_246bec;
        case 0x246bf0u: goto label_246bf0;
        case 0x246bf4u: goto label_246bf4;
        case 0x246bf8u: goto label_246bf8;
        case 0x246bfcu: goto label_246bfc;
        case 0x246c00u: goto label_246c00;
        case 0x246c04u: goto label_246c04;
        case 0x246c08u: goto label_246c08;
        case 0x246c0cu: goto label_246c0c;
        case 0x246c10u: goto label_246c10;
        case 0x246c14u: goto label_246c14;
        case 0x246c18u: goto label_246c18;
        case 0x246c1cu: goto label_246c1c;
        case 0x246c20u: goto label_246c20;
        case 0x246c24u: goto label_246c24;
        case 0x246c28u: goto label_246c28;
        case 0x246c2cu: goto label_246c2c;
        case 0x246c30u: goto label_246c30;
        case 0x246c34u: goto label_246c34;
        case 0x246c38u: goto label_246c38;
        case 0x246c3cu: goto label_246c3c;
        case 0x246c40u: goto label_246c40;
        case 0x246c44u: goto label_246c44;
        case 0x246c48u: goto label_246c48;
        case 0x246c4cu: goto label_246c4c;
        default: break;
    }

    ctx->pc = 0x246b40u;

label_246b40:
    // 0x246b40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x246b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_246b44:
    // 0x246b44: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x246b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_246b48:
    // 0x246b48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246b4c:
    // 0x246b4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x246b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_246b50:
    // 0x246b50: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x246b50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246b54:
    // 0x246b54: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x246b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_246b58:
    // 0x246b58: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x246b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_246b5c:
    // 0x246b5c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x246b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_246b60:
    // 0x246b60: 0xe7b50034  swc1        $f21, 0x34($sp)
    ctx->pc = 0x246b60u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
label_246b64:
    // 0x246b64: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x246b64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_246b68:
    // 0x246b68: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x246b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_246b6c:
    // 0x246b6c: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x246b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_246b70:
    // 0x246b70: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x246b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246b74:
    // 0x246b74: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x246b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_246b78:
    // 0x246b78: 0x40f809  jalr        $v0
label_246b7c:
    if (ctx->pc == 0x246B7Cu) {
        ctx->pc = 0x246B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B78u;
        // 0x246b7c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246B80u;
        goto label_246b80;
    }
    ctx->pc = 0x246B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246B80u);
        ctx->pc = 0x246B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B78u;
        // 0x246b7c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B78u, 0x246B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246B80u;
label_246b80:
    // 0x246b80: 0x24510040  addiu       $s1, $v0, 0x40
    ctx->pc = 0x246b80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_246b84:
    // 0x246b84: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x246b84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246b88:
    // 0x246b88: 0xc6350010  lwc1        $f21, 0x10($s1)
    ctx->pc = 0x246b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_246b8c:
    // 0x246b8c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x246b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_246b90:
    // 0x246b90: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
label_246b94:
    if (ctx->pc == 0x246B94u) {
        ctx->pc = 0x246B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B90u;
        // 0x246b94: 0xc6340024  lwc1        $f20, 0x24($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x246B98u;
        goto label_246b98;
    }
    ctx->pc = 0x246B90u;
    {
        const bool branch_taken_0x246b90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x246B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B90u;
        // 0x246b94: 0xc6340024  lwc1        $f20, 0x24($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x246b90) {
            ctx->pc = 0x246C08u;
            goto label_246c08;
        }
    }
    ctx->pc = 0x246B98u;
label_246b98:
    // 0x246b98: 0xc08f07c  jal         func_23C1F0
label_246b9c:
    if (ctx->pc == 0x246B9Cu) {
        ctx->pc = 0x246BA0u;
        goto label_246ba0;
    }
    ctx->pc = 0x246B98u;
    SET_GPR_U32(ctx, 31, 0x246BA0u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246B98u, 0x246BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246BA0u;
label_246ba0:
    // 0x246ba0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246ba4:
    // 0x246ba4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x246ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_246ba8:
    // 0x246ba8: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x246ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_246bac:
    // 0x246bac: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x246bacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_246bb0:
    // 0x246bb0: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x246bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_246bb4:
    // 0x246bb4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x246bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_246bb8:
    // 0x246bb8: 0x25efb4b8  addiu       $t7, $t7, -0x4B48
    ctx->pc = 0x246bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948024));
label_246bbc:
    // 0x246bbc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x246bbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_246bc0:
    // 0x246bc0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x246bc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_246bc4:
    // 0x246bc4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x246bc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_246bc8:
    // 0x246bc8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x246bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_246bcc:
    // 0x246bcc: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x246bccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_246bd0:
    // 0x246bd0: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246bd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246bd4:
    // 0x246bd4: 0x1c0f809  jalr        $t6
label_246bd8:
    if (ctx->pc == 0x246BD8u) {
        ctx->pc = 0x246BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246BD4u;
        // 0x246bd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246BDCu;
        goto label_246bdc;
    }
    ctx->pc = 0x246BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246BDCu);
        ctx->pc = 0x246BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246BD4u;
        // 0x246bd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246BD4u, 0x246BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246BDCu;
label_246bdc:
    // 0x246bdc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x246bdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_246be0:
    // 0x246be0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246be0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246be4:
    // 0x246be4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x246be4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246be8:
    // 0x246be8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x246be8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_246bec:
    // 0x246bec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x246becu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_246bf0:
    // 0x246bf0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x246bf0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_246bf4:
    // 0x246bf4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x246bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_246bf8:
    // 0x246bf8: 0xc7b50034  lwc1        $f21, 0x34($sp)
    ctx->pc = 0x246bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_246bfc:
    // 0x246bfc: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x246bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_246c00:
    // 0x246c00: 0x3e00008  jr          $ra
label_246c04:
    if (ctx->pc == 0x246C04u) {
        ctx->pc = 0x246C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C00u;
        // 0x246c04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246C08u;
        goto label_246c08;
    }
    ctx->pc = 0x246C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C00u;
        // 0x246c04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246C08u;
label_246c08:
    // 0x246c08: 0x8e4f003c  lw          $t7, 0x3C($s2)
    ctx->pc = 0x246c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_246c0c:
    // 0x246c0c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x246c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_246c10:
    // 0x246c10: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x246c10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246c14:
    // 0x246c14: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x246c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_246c18:
    // 0x246c18: 0x1e0f809  jalr        $t7
label_246c1c:
    if (ctx->pc == 0x246C1Cu) {
        ctx->pc = 0x246C20u;
        goto label_246c20;
    }
    ctx->pc = 0x246C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x246C20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246C18u, 0x246C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246C20u;
label_246c20:
    // 0x246c20: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x246c20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_246c24:
    // 0x246c24: 0xe6350010  swc1        $f21, 0x10($s1)
    ctx->pc = 0x246c24u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_246c28:
    // 0x246c28: 0xa26f0040  sb          $t7, 0x40($s3)
    ctx->pc = 0x246c28u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 64), (uint8_t)GPR_U32(ctx, 15));
label_246c2c:
    // 0x246c2c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x246c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_246c30:
    // 0x246c30: 0x25efb4b8  addiu       $t7, $t7, -0x4B48
    ctx->pc = 0x246c30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948024));
label_246c34:
    // 0x246c34: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x246c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_246c38:
    // 0x246c38: 0x0  nop
    ctx->pc = 0x246c38u;
    // NOP
label_246c3c:
    // 0x246c3c: 0x0  nop
    ctx->pc = 0x246c3cu;
    // NOP
label_246c40:
    // 0x246c40: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x246c40u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_246c44:
    // 0x246c44: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x246c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
label_246c48:
    // 0x246c48: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
label_246c4c:
    if (ctx->pc == 0x246C4Cu) {
        ctx->pc = 0x246C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C48u;
        // 0x246c4c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246C50u;
        goto label_fallthrough_0x246c48;
    }
    ctx->pc = 0x246C48u;
    {
        const bool branch_taken_0x246c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246C48u;
        // 0x246c4c: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246c48) {
            ctx->pc = 0x246BDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_246bdc;
        }
    }
label_fallthrough_0x246c48:
    ctx->pc = 0x246C50u;
}
