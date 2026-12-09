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

// Function: sub_00247A08
// Address: 0x247a08 - 0x247ab8
void sub_00247A08_0x247a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247A08_0x247a08");
#endif

    switch (ctx->pc) {
        case 0x247a08u: goto label_247a08;
        case 0x247a0cu: goto label_247a0c;
        case 0x247a10u: goto label_247a10;
        case 0x247a14u: goto label_247a14;
        case 0x247a18u: goto label_247a18;
        case 0x247a1cu: goto label_247a1c;
        case 0x247a20u: goto label_247a20;
        case 0x247a24u: goto label_247a24;
        case 0x247a28u: goto label_247a28;
        case 0x247a2cu: goto label_247a2c;
        case 0x247a30u: goto label_247a30;
        case 0x247a34u: goto label_247a34;
        case 0x247a38u: goto label_247a38;
        case 0x247a3cu: goto label_247a3c;
        case 0x247a40u: goto label_247a40;
        case 0x247a44u: goto label_247a44;
        case 0x247a48u: goto label_247a48;
        case 0x247a4cu: goto label_247a4c;
        case 0x247a50u: goto label_247a50;
        case 0x247a54u: goto label_247a54;
        case 0x247a58u: goto label_247a58;
        case 0x247a5cu: goto label_247a5c;
        case 0x247a60u: goto label_247a60;
        case 0x247a64u: goto label_247a64;
        case 0x247a68u: goto label_247a68;
        case 0x247a6cu: goto label_247a6c;
        case 0x247a70u: goto label_247a70;
        case 0x247a74u: goto label_247a74;
        case 0x247a78u: goto label_247a78;
        case 0x247a7cu: goto label_247a7c;
        case 0x247a80u: goto label_247a80;
        case 0x247a84u: goto label_247a84;
        case 0x247a88u: goto label_247a88;
        case 0x247a8cu: goto label_247a8c;
        case 0x247a90u: goto label_247a90;
        case 0x247a94u: goto label_247a94;
        case 0x247a98u: goto label_247a98;
        case 0x247a9cu: goto label_247a9c;
        case 0x247aa0u: goto label_247aa0;
        case 0x247aa4u: goto label_247aa4;
        case 0x247aa8u: goto label_247aa8;
        case 0x247aacu: goto label_247aac;
        case 0x247ab0u: goto label_247ab0;
        case 0x247ab4u: goto label_247ab4;
        default: break;
    }

    ctx->pc = 0x247a08u;

label_247a08:
    // 0x247a08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x247a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_247a0c:
    // 0x247a0c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x247a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247a10:
    // 0x247a10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247a14:
    // 0x247a14: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247a18:
    // 0x247a18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247a1c:
    // 0x247a1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247a20:
    // 0x247a20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247a24:
    // 0x247a24: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x247a24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_247a28:
    // 0x247a28: 0xc08f07c  jal         func_23C1F0
label_247a2c:
    if (ctx->pc == 0x247A2Cu) {
        ctx->pc = 0x247A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A28u;
        // 0x247a2c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247A30u;
        goto label_247a30;
    }
    ctx->pc = 0x247A28u;
    SET_GPR_U32(ctx, 31, 0x247A30u);
    ctx->pc = 0x247A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247A28u;
    // 0x247a2c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247A28u, 0x247A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A30u;
label_247a30:
    // 0x247a30: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247a30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247a34:
    // 0x247a34: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247a38:
    // 0x247a38: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247a38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247a3c:
    // 0x247a3c: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247a40:
    // 0x247a40: 0x1e0f809  jalr        $t7
label_247a44:
    if (ctx->pc == 0x247A44u) {
        ctx->pc = 0x247A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A40u;
        // 0x247a44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247A48u;
        goto label_247a48;
    }
    ctx->pc = 0x247A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247A48u);
        ctx->pc = 0x247A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A40u;
        // 0x247a44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247A40u, 0x247A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247A48u;
label_247a48:
    // 0x247a48: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247a4c:
    // 0x247a4c: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x247a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_247a50:
    // 0x247a50: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247a50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247a54:
    // 0x247a54: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247a58:
    // 0x247a58: 0x1e0f809  jalr        $t7
label_247a5c:
    if (ctx->pc == 0x247A5Cu) {
        ctx->pc = 0x247A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A58u;
        // 0x247a5c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x247A60u;
        goto label_247a60;
    }
    ctx->pc = 0x247A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247A60u);
        ctx->pc = 0x247A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A58u;
        // 0x247a5c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247A58u, 0x247A60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247A60u;
label_247a60:
    // 0x247a60: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x247a60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_247a64:
    // 0x247a64: 0xc07cc62  jal         func_1F3188
label_247a68:
    if (ctx->pc == 0x247A68u) {
        ctx->pc = 0x247A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A64u;
        // 0x247a68: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x247A6Cu;
        goto label_247a6c;
    }
    ctx->pc = 0x247A64u;
    SET_GPR_U32(ctx, 31, 0x247A6Cu);
    ctx->pc = 0x247A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247A64u;
    // 0x247a68: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3188u, 0x247A64u, 0x247A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A6Cu;
label_247a6c:
    // 0x247a6c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247a70:
    // 0x247a70: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x247a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_247a74:
    // 0x247a74: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247a74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247a78:
    // 0x247a78: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_247a7c:
    // 0x247a7c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x247a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247a80:
    // 0x247a80: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_247a84:
    // 0x247a84: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x247a84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_247a88:
    // 0x247a88: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x247a88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_247a8c:
    // 0x247a8c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247a90:
    // 0x247a90: 0x1c0f809  jalr        $t6
label_247a94:
    if (ctx->pc == 0x247A94u) {
        ctx->pc = 0x247A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A90u;
        // 0x247a94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247A98u;
        goto label_247a98;
    }
    ctx->pc = 0x247A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247A98u);
        ctx->pc = 0x247A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A90u;
        // 0x247a94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247A90u, 0x247A98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247A98u;
label_247a98:
    // 0x247a98: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247a98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_247a9c:
    // 0x247a9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247a9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247aa0:
    // 0x247aa0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247aa0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247aa4:
    // 0x247aa4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x247aa4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247aa8:
    // 0x247aa8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x247aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_247aac:
    // 0x247aac: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x247aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_247ab0:
    // 0x247ab0: 0x3e00008  jr          $ra
label_247ab4:
    if (ctx->pc == 0x247AB4u) {
        ctx->pc = 0x247AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247AB0u;
        // 0x247ab4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247AB8u;
        goto label_fallthrough_0x247ab0;
    }
    ctx->pc = 0x247AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247AB0u;
        // 0x247ab4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x247ab0:
    ctx->pc = 0x247AB8u;
}
