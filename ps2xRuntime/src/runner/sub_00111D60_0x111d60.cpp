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

// Function: sub_00111D60
// Address: 0x111d60 - 0x111e68
void sub_00111D60_0x111d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00111D60_0x111d60");
#endif

    switch (ctx->pc) {
        case 0x111d84u: goto label_111d84;
        case 0x111dc0u: goto label_111dc0;
        case 0x111dd8u: goto label_111dd8;
        case 0x111e2cu: goto label_111e2c;
        case 0x111e50u: goto label_111e50;
        default: break;
    }

    ctx->pc = 0x111d60u;

    // 0x111d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x111d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x111d64: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x111d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111d68: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x111d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x111d6c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x111d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x111d70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x111d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x111d74: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x111d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x111d78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x111d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x111d7c: 0xc059b40  jal         func_166D00
    ctx->pc = 0x111D7Cu;
    SET_GPR_U32(ctx, 31, 0x111D84u);
    ctx->pc = 0x111D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111D7Cu;
    // 0x111d80: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x111D7Cu, 0x111D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111D84u;
label_111d84:
    // 0x111d84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x111d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111d88: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x111D88u;
    {
        const bool branch_taken_0x111d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x111D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111D88u;
        // 0x111d8c: 0x240510c8  addiu       $a1, $zero, 0x10C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x111d88) {
            ctx->pc = 0x111E50u;
            goto label_111e50;
        }
    }
    ctx->pc = 0x111D90u;
    // 0x111d90: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x111d90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x111d94: 0x3c0e0011  lui         $t6, 0x11
    ctx->pc = 0x111d94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17 << 16));
    // 0x111d98: 0x25ef5590  addiu       $t7, $t7, 0x5590
    ctx->pc = 0x111d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21904));
    // 0x111d9c: 0x25ce1ce0  addiu       $t6, $t6, 0x1CE0
    ctx->pc = 0x111d9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7392));
    // 0x111da0: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x111da0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x111da4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x111da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x111da8: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x111da8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x111dac: 0x2484a098  addiu       $a0, $a0, -0x5F68
    ctx->pc = 0x111dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942872));
    // 0x111db0: 0x3c0f0011  lui         $t7, 0x11
    ctx->pc = 0x111db0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17 << 16));
    // 0x111db4: 0x25ef1cc0  addiu       $t7, $t7, 0x1CC0
    ctx->pc = 0x111db4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7360));
    // 0x111db8: 0xc059830  jal         func_1660C0
    ctx->pc = 0x111DB8u;
    SET_GPR_U32(ctx, 31, 0x111DC0u);
    ctx->pc = 0x111DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111DB8u;
    // 0x111dbc: 0xac4f001c  sw          $t7, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x111DB8u, 0x111DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111DC0u;
label_111dc0:
    // 0x111dc0: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x111dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    // 0x111dc4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x111dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x111dc8: 0xae300040  sw          $s0, 0x40($s1)
    ctx->pc = 0x111dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
    // 0x111dcc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x111dccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x111dd0: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x111DD0u;
    SET_GPR_U32(ctx, 31, 0x111DD8u);
    ctx->pc = 0x111DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111DD0u;
    // 0x111dd4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x111DD0u, 0x111DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111DD8u;
label_111dd8:
    // 0x111dd8: 0x284e0000  slti        $t6, $v0, 0x0
    ctx->pc = 0x111dd8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x111ddc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x111ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x111de0: 0x244f0003  addiu       $t7, $v0, 0x3
    ctx->pc = 0x111de0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x111de4: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x111de4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x111de8: 0x4e780a  movz        $t7, $v0, $t6
    ctx->pc = 0x111de8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 2));
    // 0x111dec: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x111decu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x111df0: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x111df0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x111df4: 0xa2000006  sb          $zero, 0x6($s0)
    ctx->pc = 0x111df4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x111df8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x111df8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x111dfc: 0xa2000007  sb          $zero, 0x7($s0)
    ctx->pc = 0x111dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x111e00: 0x4f1023  subu        $v0, $v0, $t7
    ctx->pc = 0x111e00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x111e04: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x111e04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x111e08: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x111e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x111e0c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x111e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x111e10: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x111e10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x111e14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x111e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x111e18: 0xa200000a  sb          $zero, 0xA($s0)
    ctx->pc = 0x111e18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x111e1c: 0xa200000b  sb          $zero, 0xB($s0)
    ctx->pc = 0x111e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x111e20: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x111e20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x111e24: 0xc085e00  jal         func_217800
    ctx->pc = 0x111E24u;
    SET_GPR_U32(ctx, 31, 0x111E2Cu);
    ctx->pc = 0x111E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111E24u;
    // 0x111e28: 0xa200000d  sb          $zero, 0xD($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217800u, 0x111E24u, 0x111E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x111E2Cu;
label_111e2c:
    // 0x111e2c: 0xaf918510  sw          $s1, -0x7AF0($gp)
    ctx->pc = 0x111e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935824), GPR_U32(ctx, 17));
    // 0x111e30: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x111e30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x111e34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111e34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111e38: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x111e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x111e3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x111e3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x111e40: 0x248455a0  addiu       $a0, $a0, 0x55A0
    ctx->pc = 0x111e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21920));
    // 0x111e44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x111e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111e48: 0x80594ae  j           func_1652B8
    ctx->pc = 0x111E48u;
    ctx->pc = 0x111E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x111E48u;
    // 0x111e4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x111E50u;
label_111e50:
    // 0x111e50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x111e50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x111e54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x111e54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x111e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x111e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x111e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x111E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x111E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x111E5Cu;
        // 0x111e60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x111E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x111E64u;
    // 0x111e64: 0x0  nop
    ctx->pc = 0x111e64u;
    // NOP
    ctx->pc = 0x111e68u;
}
