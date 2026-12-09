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

// Function: sub_00258D08
// Address: 0x258d08 - 0x258dc0
void sub_00258D08_0x258d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258D08_0x258d08");
#endif

    switch (ctx->pc) {
        case 0x258d6cu: goto label_258d6c;
        case 0x258d9cu: goto label_258d9c;
        case 0x258da4u: goto label_258da4;
        case 0x258dacu: goto label_258dac;
        case 0x258db4u: goto label_258db4;
        case 0x258dbcu: goto label_258dbc;
        default: break;
    }

    ctx->pc = 0x258d08u;

    // 0x258d08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x258d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x258d0c: 0x240eb7a5  addiu       $t6, $zero, -0x485B
    ctx->pc = 0x258d0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294948773));
    // 0x258d10: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258d14: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x258d14u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258d18: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x258d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x258d1c: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x258d1cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258d20: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x258d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x258d24: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258d24u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x258d28: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258d2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258d30: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x258d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x258d34: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x258d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258d38: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x258d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x258d3c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x258d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x258d40: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x258d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x258d44: 0x24090075  addiu       $t1, $zero, 0x75
    ctx->pc = 0x258d44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x258d48: 0x8cf20008  lw          $s2, 0x8($a3)
    ctx->pc = 0x258d48u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x258d4c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x258d4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258d50: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258d50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258d54: 0x24e7024  and         $t6, $s2, $t6
    ctx->pc = 0x258d54u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) & GPR_U64(ctx, 14));
    // 0x258d58: 0x35ce0208  ori         $t6, $t6, 0x208
    ctx->pc = 0x258d58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)520);
    // 0x258d5c: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x258d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x258d60: 0xacee0008  sw          $t6, 0x8($a3)
    ctx->pc = 0x258d60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 14));
    // 0x258d64: 0xc0963aa  jal         func_258EA8
    ctx->pc = 0x258D64u;
    SET_GPR_U32(ctx, 31, 0x258D6Cu);
    ctx->pc = 0x258D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258D64u;
    // 0x258d68: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258EA8u, 0x258D64u, 0x258D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258D6Cu;
label_258d6c:
    // 0x258d6c: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x258d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x258d70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258d74: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x258d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258d78: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x258d78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x258d7c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x258d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x258d80: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x258d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x258d84: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x258d84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x258d88: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x258d88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x258d8c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x258d8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x258d90: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x258d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x258d94: 0x3e00008  jr          $ra
    ctx->pc = 0x258D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D94u;
        // 0x258d98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258D9Cu;
label_258d9c:
    // 0x258d9c: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x258D9Cu;
    SET_GPR_U32(ctx, 31, 0x258DA4u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x258D9Cu, 0x258DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DA4u;
label_258da4:
    // 0x258da4: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x258DA4u;
    SET_GPR_U32(ctx, 31, 0x258DACu);
    ctx->pc = 0x258DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258DA4u;
    // 0x258da8: 0xae320008  sw          $s2, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x258DA4u, 0x258DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DACu;
label_258dac:
    // 0x258dac: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x258DACu;
    SET_GPR_U32(ctx, 31, 0x258DB4u);
    ctx->pc = 0x258DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258DACu;
    // 0x258db0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x258DACu, 0x258DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DB4u;
label_258db4:
    // 0x258db4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x258DB4u;
    SET_GPR_U32(ctx, 31, 0x258DBCu);
    ctx->pc = 0x258DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258DB4u;
    // 0x258db8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x258DB4u, 0x258DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DBCu;
label_258dbc:
    // 0x258dbc: 0x0  nop
    ctx->pc = 0x258dbcu;
    // NOP
    ctx->pc = 0x258dc0u;
}
