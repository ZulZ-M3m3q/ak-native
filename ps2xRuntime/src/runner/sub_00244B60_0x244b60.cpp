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

// Function: sub_00244B60
// Address: 0x244b60 - 0x244c50
void sub_00244B60_0x244b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244B60_0x244b60");
#endif

    switch (ctx->pc) {
        case 0x244b60u: goto label_244b60;
        case 0x244b64u: goto label_244b64;
        case 0x244b68u: goto label_244b68;
        case 0x244b6cu: goto label_244b6c;
        case 0x244b70u: goto label_244b70;
        case 0x244b74u: goto label_244b74;
        case 0x244b78u: goto label_244b78;
        case 0x244b7cu: goto label_244b7c;
        case 0x244b80u: goto label_244b80;
        case 0x244b84u: goto label_244b84;
        case 0x244b88u: goto label_244b88;
        case 0x244b8cu: goto label_244b8c;
        case 0x244b90u: goto label_244b90;
        case 0x244b94u: goto label_244b94;
        case 0x244b98u: goto label_244b98;
        case 0x244b9cu: goto label_244b9c;
        case 0x244ba0u: goto label_244ba0;
        case 0x244ba4u: goto label_244ba4;
        case 0x244ba8u: goto label_244ba8;
        case 0x244bacu: goto label_244bac;
        case 0x244bb0u: goto label_244bb0;
        case 0x244bb4u: goto label_244bb4;
        case 0x244bb8u: goto label_244bb8;
        case 0x244bbcu: goto label_244bbc;
        case 0x244bc0u: goto label_244bc0;
        case 0x244bc4u: goto label_244bc4;
        case 0x244bc8u: goto label_244bc8;
        case 0x244bccu: goto label_244bcc;
        case 0x244bd0u: goto label_244bd0;
        case 0x244bd4u: goto label_244bd4;
        case 0x244bd8u: goto label_244bd8;
        case 0x244bdcu: goto label_244bdc;
        case 0x244be0u: goto label_244be0;
        case 0x244be4u: goto label_244be4;
        case 0x244be8u: goto label_244be8;
        case 0x244becu: goto label_244bec;
        case 0x244bf0u: goto label_244bf0;
        case 0x244bf4u: goto label_244bf4;
        case 0x244bf8u: goto label_244bf8;
        case 0x244bfcu: goto label_244bfc;
        case 0x244c00u: goto label_244c00;
        case 0x244c04u: goto label_244c04;
        case 0x244c08u: goto label_244c08;
        case 0x244c0cu: goto label_244c0c;
        case 0x244c10u: goto label_244c10;
        case 0x244c14u: goto label_244c14;
        case 0x244c18u: goto label_244c18;
        case 0x244c1cu: goto label_244c1c;
        case 0x244c20u: goto label_244c20;
        case 0x244c24u: goto label_244c24;
        case 0x244c28u: goto label_244c28;
        case 0x244c2cu: goto label_244c2c;
        case 0x244c30u: goto label_244c30;
        case 0x244c34u: goto label_244c34;
        case 0x244c38u: goto label_244c38;
        case 0x244c3cu: goto label_244c3c;
        case 0x244c40u: goto label_244c40;
        case 0x244c44u: goto label_244c44;
        case 0x244c48u: goto label_244c48;
        case 0x244c4cu: goto label_244c4c;
        default: break;
    }

    ctx->pc = 0x244b60u;

label_244b60:
    // 0x244b60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_244b64:
    // 0x244b64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x244b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_244b68:
    // 0x244b68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x244b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_244b6c:
    // 0x244b6c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x244b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_244b70:
    // 0x244b70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x244b70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_244b74:
    // 0x244b74: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x244b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_244b78:
    // 0x244b78: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x244b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_244b7c:
    // 0x244b7c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x244b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_244b80:
    // 0x244b80: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x244b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_244b84:
    // 0x244b84: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x244b84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244b88:
    // 0x244b88: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x244b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_244b8c:
    // 0x244b8c: 0x40f809  jalr        $v0
label_244b90:
    if (ctx->pc == 0x244B90u) {
        ctx->pc = 0x244B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B8Cu;
        // 0x244b90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244B94u;
        goto label_244b94;
    }
    ctx->pc = 0x244B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x244B94u);
        ctx->pc = 0x244B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B8Cu;
        // 0x244b90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244B8Cu, 0x244B94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244B94u;
label_244b94:
    // 0x244b94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x244b94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_244b98:
    // 0x244b98: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
label_244b9c:
    if (ctx->pc == 0x244B9Cu) {
        ctx->pc = 0x244B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B98u;
        // 0x244b9c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244BA0u;
        goto label_244ba0;
    }
    ctx->pc = 0x244B98u;
    {
        const bool branch_taken_0x244b98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x244B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B98u;
        // 0x244b9c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244b98) {
            ctx->pc = 0x244C08u;
            goto label_244c08;
        }
    }
    ctx->pc = 0x244BA0u;
label_244ba0:
    // 0x244ba0: 0xc08f07c  jal         func_23C1F0
label_244ba4:
    if (ctx->pc == 0x244BA4u) {
        ctx->pc = 0x244BA8u;
        goto label_244ba8;
    }
    ctx->pc = 0x244BA0u;
    SET_GPR_U32(ctx, 31, 0x244BA8u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x244BA0u, 0x244BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244BA8u;
label_244ba8:
    // 0x244ba8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x244ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_244bac:
    // 0x244bac: 0xc66100ac  lwc1        $f1, 0xAC($s3)
    ctx->pc = 0x244bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_244bb0:
    // 0x244bb0: 0x25efb498  addiu       $t7, $t7, -0x4B68
    ctx->pc = 0x244bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947992));
label_244bb4:
    // 0x244bb4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x244bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_244bb8:
    // 0x244bb8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x244bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_244bbc:
    // 0x244bbc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x244bbcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_244bc0:
    // 0x244bc0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x244bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_244bc4:
    // 0x244bc4: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x244bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_244bc8:
    // 0x244bc8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x244bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_244bcc:
    // 0x244bcc: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x244bccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_244bd0:
    // 0x244bd0: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x244bd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_244bd4:
    // 0x244bd4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x244bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_244bd8:
    // 0x244bd8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x244bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_244bdc:
    // 0x244bdc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x244bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_244be0:
    // 0x244be0: 0x1c0f809  jalr        $t6
label_244be4:
    if (ctx->pc == 0x244BE4u) {
        ctx->pc = 0x244BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244BE0u;
        // 0x244be4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244BE8u;
        goto label_244be8;
    }
    ctx->pc = 0x244BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x244BE8u);
        ctx->pc = 0x244BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244BE0u;
        // 0x244be4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244BE0u, 0x244BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244BE8u;
label_244be8:
    // 0x244be8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x244be8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_244bec:
    // 0x244bec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x244becu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_244bf0:
    // 0x244bf0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x244bf0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_244bf4:
    // 0x244bf4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x244bf4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_244bf8:
    // 0x244bf8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x244bf8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_244bfc:
    // 0x244bfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x244bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_244c00:
    // 0x244c00: 0x3e00008  jr          $ra
label_244c04:
    if (ctx->pc == 0x244C04u) {
        ctx->pc = 0x244C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C00u;
        // 0x244c04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244C08u;
        goto label_244c08;
    }
    ctx->pc = 0x244C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C00u;
        // 0x244c04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244C08u;
label_244c08:
    // 0x244c08: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x244c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_244c0c:
    // 0x244c0c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x244c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_244c10:
    // 0x244c10: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x244c10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_244c14:
    // 0x244c14: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x244c14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_244c18:
    // 0x244c18: 0x1e0f809  jalr        $t7
label_244c1c:
    if (ctx->pc == 0x244C1Cu) {
        ctx->pc = 0x244C20u;
        goto label_244c20;
    }
    ctx->pc = 0x244C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x244C20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244C18u, 0x244C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x244C20u;
label_244c20:
    // 0x244c20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x244c20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_244c24:
    // 0x244c24: 0x266e0040  addiu       $t6, $s3, 0x40
    ctx->pc = 0x244c24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
label_244c28:
    // 0x244c28: 0x25efb498  addiu       $t7, $t7, -0x4B68
    ctx->pc = 0x244c28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947992));
label_244c2c:
    // 0x244c2c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x244c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_244c30:
    // 0x244c30: 0x0  nop
    ctx->pc = 0x244c30u;
    // NOP
label_244c34:
    // 0x244c34: 0x0  nop
    ctx->pc = 0x244c34u;
    // NOP
label_244c38:
    // 0x244c38: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x244c38u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_244c3c:
    // 0x244c3c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x244c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_244c40:
    // 0x244c40: 0xa1cf0050  sb          $t7, 0x50($t6)
    ctx->pc = 0x244c40u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 80), (uint8_t)GPR_U32(ctx, 15));
label_244c44:
    // 0x244c44: 0xe5c0006c  swc1        $f0, 0x6C($t6)
    ctx->pc = 0x244c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 108), bits); }
label_244c48:
    // 0x244c48: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_244c4c:
    if (ctx->pc == 0x244C4Cu) {
        ctx->pc = 0x244C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C48u;
        // 0x244c4c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x244C50u;
        goto label_fallthrough_0x244c48;
    }
    ctx->pc = 0x244C48u;
    {
        const bool branch_taken_0x244c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C48u;
        // 0x244c4c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c48) {
            ctx->pc = 0x244BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244be8;
        }
    }
label_fallthrough_0x244c48:
    ctx->pc = 0x244C50u;
}
