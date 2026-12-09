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

// Function: sub_00247C20
// Address: 0x247c20 - 0x247cb0
void sub_00247C20_0x247c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247C20_0x247c20");
#endif

    switch (ctx->pc) {
        case 0x247c20u: goto label_247c20;
        case 0x247c24u: goto label_247c24;
        case 0x247c28u: goto label_247c28;
        case 0x247c2cu: goto label_247c2c;
        case 0x247c30u: goto label_247c30;
        case 0x247c34u: goto label_247c34;
        case 0x247c38u: goto label_247c38;
        case 0x247c3cu: goto label_247c3c;
        case 0x247c40u: goto label_247c40;
        case 0x247c44u: goto label_247c44;
        case 0x247c48u: goto label_247c48;
        case 0x247c4cu: goto label_247c4c;
        case 0x247c50u: goto label_247c50;
        case 0x247c54u: goto label_247c54;
        case 0x247c58u: goto label_247c58;
        case 0x247c5cu: goto label_247c5c;
        case 0x247c60u: goto label_247c60;
        case 0x247c64u: goto label_247c64;
        case 0x247c68u: goto label_247c68;
        case 0x247c6cu: goto label_247c6c;
        case 0x247c70u: goto label_247c70;
        case 0x247c74u: goto label_247c74;
        case 0x247c78u: goto label_247c78;
        case 0x247c7cu: goto label_247c7c;
        case 0x247c80u: goto label_247c80;
        case 0x247c84u: goto label_247c84;
        case 0x247c88u: goto label_247c88;
        case 0x247c8cu: goto label_247c8c;
        case 0x247c90u: goto label_247c90;
        case 0x247c94u: goto label_247c94;
        case 0x247c98u: goto label_247c98;
        case 0x247c9cu: goto label_247c9c;
        case 0x247ca0u: goto label_247ca0;
        case 0x247ca4u: goto label_247ca4;
        case 0x247ca8u: goto label_247ca8;
        case 0x247cacu: goto label_247cac;
        default: break;
    }

    ctx->pc = 0x247c20u;

label_247c20:
    // 0x247c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_247c24:
    // 0x247c24: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x247c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247c28:
    // 0x247c28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247c2c:
    // 0x247c2c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247c30:
    // 0x247c30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247c34:
    // 0x247c34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247c38:
    // 0x247c38: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247c3c:
    // 0x247c3c: 0xc08f07c  jal         func_23C1F0
label_247c40:
    if (ctx->pc == 0x247C40u) {
        ctx->pc = 0x247C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C3Cu;
        // 0x247c40: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247C44u;
        goto label_247c44;
    }
    ctx->pc = 0x247C3Cu;
    SET_GPR_U32(ctx, 31, 0x247C44u);
    ctx->pc = 0x247C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247C3Cu;
    // 0x247c40: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247C3Cu, 0x247C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247C44u;
label_247c44:
    // 0x247c44: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247c44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247c48:
    // 0x247c48: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247c4c:
    // 0x247c4c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247c4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247c50:
    // 0x247c50: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247c50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247c54:
    // 0x247c54: 0x1e0f809  jalr        $t7
label_247c58:
    if (ctx->pc == 0x247C58u) {
        ctx->pc = 0x247C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C54u;
        // 0x247c58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247C5Cu;
        goto label_247c5c;
    }
    ctx->pc = 0x247C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247C5Cu);
        ctx->pc = 0x247C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C54u;
        // 0x247c58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247C54u, 0x247C5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247C5Cu;
label_247c5c:
    // 0x247c5c: 0xc07cbe8  jal         func_1F2FA0
label_247c60:
    if (ctx->pc == 0x247C60u) {
        ctx->pc = 0x247C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C5Cu;
        // 0x247c60: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x247C64u;
        goto label_247c64;
    }
    ctx->pc = 0x247C5Cu;
    SET_GPR_U32(ctx, 31, 0x247C64u);
    ctx->pc = 0x247C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247C5Cu;
    // 0x247c60: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2FA0u, 0x247C5Cu, 0x247C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247C64u;
label_247c64:
    // 0x247c64: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247c64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247c68:
    // 0x247c68: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x247c68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_247c6c:
    // 0x247c6c: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247c70:
    // 0x247c70: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247c70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_247c74:
    // 0x247c74: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x247c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247c78:
    // 0x247c78: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_247c7c:
    // 0x247c7c: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x247c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_247c80:
    // 0x247c80: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x247c80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_247c84:
    // 0x247c84: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247c84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247c88:
    // 0x247c88: 0x1c0f809  jalr        $t6
label_247c8c:
    if (ctx->pc == 0x247C8Cu) {
        ctx->pc = 0x247C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C88u;
        // 0x247c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247C90u;
        goto label_247c90;
    }
    ctx->pc = 0x247C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247C90u);
        ctx->pc = 0x247C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C88u;
        // 0x247c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247C88u, 0x247C90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247C90u;
label_247c90:
    // 0x247c90: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_247c94:
    // 0x247c94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247c94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247c98:
    // 0x247c98: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247c98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247c9c:
    // 0x247c9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x247c9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247ca0:
    // 0x247ca0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x247ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_247ca4:
    // 0x247ca4: 0x3e00008  jr          $ra
label_247ca8:
    if (ctx->pc == 0x247CA8u) {
        ctx->pc = 0x247CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247CA4u;
        // 0x247ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247CACu;
        goto label_247cac;
    }
    ctx->pc = 0x247CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247CA4u;
        // 0x247ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247CACu;
label_247cac:
    // 0x247cac: 0x0  nop
    ctx->pc = 0x247cacu;
    // NOP
    ctx->pc = 0x247cb0u;
}
