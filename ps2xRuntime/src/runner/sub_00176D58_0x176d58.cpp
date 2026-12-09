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

// Function: sub_00176D58
// Address: 0x176d58 - 0x176e18
void sub_00176D58_0x176d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00176D58_0x176d58");
#endif

    switch (ctx->pc) {
        case 0x176dc4u: goto label_176dc4;
        case 0x176df4u: goto label_176df4;
        default: break;
    }

    ctx->pc = 0x176d58u;

    // 0x176d58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x176d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x176d5c: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x176d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x176d60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x176d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x176d64: 0x35ef000a  ori         $t7, $t7, 0xA
    ctx->pc = 0x176d64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)10);
    // 0x176d68: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x176d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x176d6c: 0x3c0c5100  lui         $t4, 0x5100
    ctx->pc = 0x176d6cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)20736 << 16));
    // 0x176d70: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x176d70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x176d74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x176d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x176d78: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x176d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x176d7c: 0x116940  sll         $t5, $s1, 5
    ctx->pc = 0x176d7cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x176d80: 0x8d6821  addu        $t5, $a0, $t5
    ctx->pc = 0x176d80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x176d84: 0x358c000a  ori         $t4, $t4, 0xA
    ctx->pc = 0x176d84u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)10);
    // 0x176d88: 0x8c8b00c4  lw          $t3, 0xC4($a0)
    ctx->pc = 0x176d88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x176d8c: 0x25b00040  addiu       $s0, $t5, 0x40
    ctx->pc = 0x176d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 64));
    // 0x176d90: 0x8dae0040  lw          $t6, 0x40($t5)
    ctx->pc = 0x176d90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x176d94: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x176d94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176d98: 0x256b1320  addiu       $t3, $t3, 0x1320
    ctx->pc = 0x176d98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4896));
    // 0x176d9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176da0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x176da0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x176da4: 0x8daf0040  lw          $t7, 0x40($t5)
    ctx->pc = 0x176da4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x176da8: 0xadeb0004  sw          $t3, 0x4($t7)
    ctx->pc = 0x176da8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 11));
    // 0x176dac: 0x8dae0040  lw          $t6, 0x40($t5)
    ctx->pc = 0x176dacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x176db0: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x176db0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    // 0x176db4: 0x8daf0040  lw          $t7, 0x40($t5)
    ctx->pc = 0x176db4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 64)));
    // 0x176db8: 0xadec000c  sw          $t4, 0xC($t7)
    ctx->pc = 0x176db8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 12));
    // 0x176dbc: 0xc068c40  jal         func_1A3100
    ctx->pc = 0x176DBCu;
    SET_GPR_U32(ctx, 31, 0x176DC4u);
    ctx->pc = 0x176DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176DBCu;
    // 0x176dc0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3100u, 0x176DBCu, 0x176DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176DC4u;
label_176dc4:
    // 0x176dc4: 0x8e0d0014  lw          $t5, 0x14($s0)
    ctx->pc = 0x176dc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x176dc8: 0x3c0f6000  lui         $t7, 0x6000
    ctx->pc = 0x176dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)24576 << 16));
    // 0x176dcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x176dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176dd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x176dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176dd4: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x176dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x176dd8: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x176dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x176ddc: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x176ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x176de0: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x176de0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x176de4: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x176de4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x176de8: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x176de8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x176dec: 0xc05dc1c  jal         func_177070
    ctx->pc = 0x176DECu;
    SET_GPR_U32(ctx, 31, 0x176DF4u);
    ctx->pc = 0x176DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176DECu;
    // 0x176df0: 0xadc0000c  sw          $zero, 0xC($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177070u, 0x176DECu, 0x176DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176DF4u;
label_176df4:
    // 0x176df4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x176df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176df8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x176df8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x176dfc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x176dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176e00: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x176e00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x176e04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x176e04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x176e08: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x176e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x176e0c: 0x805de6a  j           func_1779A8
    ctx->pc = 0x176E0Cu;
    ctx->pc = 0x176E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176E0Cu;
    // 0x176e10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1779A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1779A8u, 0x176E0Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x176E14u;
    // 0x176e14: 0x0  nop
    ctx->pc = 0x176e14u;
    // NOP
    ctx->pc = 0x176e18u;
}
