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

// Function: sub_00247E10
// Address: 0x247e10 - 0x247ea0
void sub_00247E10_0x247e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247E10_0x247e10");
#endif

    switch (ctx->pc) {
        case 0x247e10u: goto label_247e10;
        case 0x247e14u: goto label_247e14;
        case 0x247e18u: goto label_247e18;
        case 0x247e1cu: goto label_247e1c;
        case 0x247e20u: goto label_247e20;
        case 0x247e24u: goto label_247e24;
        case 0x247e28u: goto label_247e28;
        case 0x247e2cu: goto label_247e2c;
        case 0x247e30u: goto label_247e30;
        case 0x247e34u: goto label_247e34;
        case 0x247e38u: goto label_247e38;
        case 0x247e3cu: goto label_247e3c;
        case 0x247e40u: goto label_247e40;
        case 0x247e44u: goto label_247e44;
        case 0x247e48u: goto label_247e48;
        case 0x247e4cu: goto label_247e4c;
        case 0x247e50u: goto label_247e50;
        case 0x247e54u: goto label_247e54;
        case 0x247e58u: goto label_247e58;
        case 0x247e5cu: goto label_247e5c;
        case 0x247e60u: goto label_247e60;
        case 0x247e64u: goto label_247e64;
        case 0x247e68u: goto label_247e68;
        case 0x247e6cu: goto label_247e6c;
        case 0x247e70u: goto label_247e70;
        case 0x247e74u: goto label_247e74;
        case 0x247e78u: goto label_247e78;
        case 0x247e7cu: goto label_247e7c;
        case 0x247e80u: goto label_247e80;
        case 0x247e84u: goto label_247e84;
        case 0x247e88u: goto label_247e88;
        case 0x247e8cu: goto label_247e8c;
        case 0x247e90u: goto label_247e90;
        case 0x247e94u: goto label_247e94;
        case 0x247e98u: goto label_247e98;
        case 0x247e9cu: goto label_247e9c;
        default: break;
    }

    ctx->pc = 0x247e10u;

label_247e10:
    // 0x247e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_247e14:
    // 0x247e14: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x247e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247e18:
    // 0x247e18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247e1c:
    // 0x247e1c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247e20:
    // 0x247e20: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247e20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247e24:
    // 0x247e24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247e28:
    // 0x247e28: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247e2c:
    // 0x247e2c: 0xc08f07c  jal         func_23C1F0
label_247e30:
    if (ctx->pc == 0x247E30u) {
        ctx->pc = 0x247E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E2Cu;
        // 0x247e30: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247E34u;
        goto label_247e34;
    }
    ctx->pc = 0x247E2Cu;
    SET_GPR_U32(ctx, 31, 0x247E34u);
    ctx->pc = 0x247E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E2Cu;
    // 0x247e30: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247E2Cu, 0x247E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E34u;
label_247e34:
    // 0x247e34: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247e34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247e38:
    // 0x247e38: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247e3c:
    // 0x247e3c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247e40:
    // 0x247e40: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247e40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247e44:
    // 0x247e44: 0x1e0f809  jalr        $t7
label_247e48:
    if (ctx->pc == 0x247E48u) {
        ctx->pc = 0x247E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E44u;
        // 0x247e48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247E4Cu;
        goto label_247e4c;
    }
    ctx->pc = 0x247E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247E4Cu);
        ctx->pc = 0x247E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E44u;
        // 0x247e48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247E44u, 0x247E4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247E4Cu;
label_247e4c:
    // 0x247e4c: 0xc07cc16  jal         func_1F3058
label_247e50:
    if (ctx->pc == 0x247E50u) {
        ctx->pc = 0x247E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E4Cu;
        // 0x247e50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x247E54u;
        goto label_247e54;
    }
    ctx->pc = 0x247E4Cu;
    SET_GPR_U32(ctx, 31, 0x247E54u);
    ctx->pc = 0x247E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E4Cu;
    // 0x247e50: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3058u, 0x247E4Cu, 0x247E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E54u;
label_247e54:
    // 0x247e54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247e54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247e58:
    // 0x247e58: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x247e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_247e5c:
    // 0x247e5c: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247e60:
    // 0x247e60: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_247e64:
    // 0x247e64: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x247e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247e68:
    // 0x247e68: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_247e6c:
    // 0x247e6c: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x247e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_247e70:
    // 0x247e70: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x247e70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_247e74:
    // 0x247e74: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247e74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247e78:
    // 0x247e78: 0x1c0f809  jalr        $t6
label_247e7c:
    if (ctx->pc == 0x247E7Cu) {
        ctx->pc = 0x247E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E78u;
        // 0x247e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247E80u;
        goto label_247e80;
    }
    ctx->pc = 0x247E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247E80u);
        ctx->pc = 0x247E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E78u;
        // 0x247e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247E78u, 0x247E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247E80u;
label_247e80:
    // 0x247e80: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247e80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_247e84:
    // 0x247e84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247e84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247e88:
    // 0x247e88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247e88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247e8c:
    // 0x247e8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x247e8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247e90:
    // 0x247e90: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x247e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_247e94:
    // 0x247e94: 0x3e00008  jr          $ra
label_247e98:
    if (ctx->pc == 0x247E98u) {
        ctx->pc = 0x247E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E94u;
        // 0x247e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247E9Cu;
        goto label_247e9c;
    }
    ctx->pc = 0x247E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E94u;
        // 0x247e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247E9Cu;
label_247e9c:
    // 0x247e9c: 0x0  nop
    ctx->pc = 0x247e9cu;
    // NOP
    ctx->pc = 0x247ea0u;
}
