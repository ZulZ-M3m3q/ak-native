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

// Function: sub_001F0D40
// Address: 0x1f0d40 - 0x1f0fe8
void sub_001F0D40_0x1f0d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0D40_0x1f0d40");
#endif

    switch (ctx->pc) {
        case 0x1f0d80u: goto label_1f0d80;
        case 0x1f0da0u: goto label_1f0da0;
        case 0x1f0e04u: goto label_1f0e04;
        case 0x1f0e2cu: goto label_1f0e2c;
        case 0x1f0e50u: goto label_1f0e50;
        case 0x1f0e78u: goto label_1f0e78;
        case 0x1f0e88u: goto label_1f0e88;
        case 0x1f0eb0u: goto label_1f0eb0;
        case 0x1f0ec0u: goto label_1f0ec0;
        case 0x1f0f2cu: goto label_1f0f2c;
        case 0x1f0f30u: goto label_1f0f30;
        case 0x1f0f34u: goto label_1f0f34;
        case 0x1f0f48u: goto label_1f0f48;
        case 0x1f0f58u: goto label_1f0f58;
        case 0x1f0f60u: goto label_1f0f60;
        case 0x1f0f84u: goto label_1f0f84;
        case 0x1f0f8cu: goto label_1f0f8c;
        case 0x1f0fa0u: goto label_1f0fa0;
        case 0x1f0fa8u: goto label_1f0fa8;
        case 0x1f0fb0u: goto label_1f0fb0;
        case 0x1f0fb8u: goto label_1f0fb8;
        case 0x1f0fccu: goto label_1f0fcc;
        case 0x1f0fe0u: goto label_1f0fe0;
        default: break;
    }

    ctx->pc = 0x1f0d40u;

    // 0x1f0d40: 0x240f002e  addiu       $t7, $zero, 0x2E
    ctx->pc = 0x1f0d40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1f0d44: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f0d44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f0d48: 0xa08f0008  sb          $t7, 0x8($a0)
    ctx->pc = 0x1f0d48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 15));
    // 0x1f0d4c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f0d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f0d50: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1f0d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1f0d54: 0x240f002c  addiu       $t7, $zero, 0x2C
    ctx->pc = 0x1f0d54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1f0d58: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1f0d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1f0d5c: 0xa08f0009  sb          $t7, 0x9($a0)
    ctx->pc = 0x1f0d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 15));
    // 0x1f0d60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f0d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0d64: 0x25d23b98  addiu       $s2, $t6, 0x3B98
    ctx->pc = 0x1f0d64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 15256));
    // 0x1f0d68: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1f0d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1f0d6c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1f0d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1f0d70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1f0d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0d74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f0d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f0d78: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1F0D78u;
    SET_GPR_U32(ctx, 31, 0x1F0D80u);
    ctx->pc = 0x1F0D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D78u;
    // 0x1f0d7c: 0x2633000c  addiu       $s3, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1F0D78u, 0x1F0D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D80u;
label_1f0d80:
    // 0x1f0d80: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1f0d80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1f0d84: 0x8dcf7194  lw          $t7, 0x7194($t6)
    ctx->pc = 0x1f0d84u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x377194u));
    // 0x1f0d88: 0x1e2782b  sltu        $t7, $t7, $v0
    ctx->pc = 0x1f0d88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f0d8c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F0D8Cu;
    {
        const bool branch_taken_0x1f0d8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D8Cu;
        // 0x1f0d90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d8c) {
            ctx->pc = 0x1F0DA0u;
            goto label_1f0da0;
        }
    }
    ctx->pc = 0x1F0D94u;
    // 0x1f0d94: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1f0d94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1f0d98: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x1F0D98u;
    SET_GPR_U32(ctx, 31, 0x1F0DA0u);
    ctx->pc = 0x1F0D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D98u;
    // 0x1f0d9c: 0x24843ba0  addiu       $a0, $a0, 0x3BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x1F0D98u, 0x1F0DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0DA0u;
label_1f0da0:
    // 0x1f0da0: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x1f0da0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1f0da4: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x1f0da4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x1f0da8: 0x1de0000b  bgtz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1F0DA8u;
    {
        const bool branch_taken_0x1f0da8 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1F0DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DA8u;
        // 0x1f0dac: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0da8) {
            ctx->pc = 0x1F0DD8u;
            goto label_1f0dd8;
        }
    }
    ctx->pc = 0x1F0DB0u;
    // 0x1f0db0: 0x24e782b  sltu        $t7, $s2, $t6
    ctx->pc = 0x1f0db0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1f0db4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1f0db4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1f0db8: 0x55e00008  bnel        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F0DB8u;
    {
        const bool branch_taken_0x1f0db8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0db8) {
            ctx->pc = 0x1F0DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0DB8u;
            // 0x1f0dbc: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0DDCu;
            goto label_1f0ddc;
        }
    }
    ctx->pc = 0x1F0DC0u;
    // 0x1f0dc0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x1f0dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1f0dc4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1f0dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f0dc8: 0x1f2782b  sltu        $t7, $t7, $s2
    ctx->pc = 0x1f0dc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1f0dcc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1f0dccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1f0dd0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0DD0u;
    {
        const bool branch_taken_0x1f0dd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DD0u;
        // 0x1f0dd4: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0dd0) {
            ctx->pc = 0x1F0DE0u;
            goto label_1f0de0;
        }
    }
    ctx->pc = 0x1F0DD8u;
label_1f0dd8:
    // 0x1f0dd8: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1f0dd8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f0ddc:
    // 0x1f0ddc: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x1f0ddcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_1f0de0:
    // 0x1f0de0: 0x11e0004b  beqz        $t7, . + 4 + (0x4B << 2)
    ctx->pc = 0x1F0DE0u;
    {
        const bool branch_taken_0x1f0de0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DE0u;
        // 0x1f0de4: 0x2124021  addu        $t0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0de0) {
            ctx->pc = 0x1F0F10u;
            goto label_1f0f10;
        }
    }
    ctx->pc = 0x1F0DE8u;
    // 0x1f0de8: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1f0de8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f0dec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f0decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0df0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f0df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0df4: 0x8ccffff4  lw          $t7, -0xC($a2)
    ctx->pc = 0x1f0df4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
    // 0x1f0df8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1f0df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0dfc: 0xc09444e  jal         func_251138
    ctx->pc = 0x1F0DFCu;
    SET_GPR_U32(ctx, 31, 0x1F0E04u);
    ctx->pc = 0x1F0E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0DFCu;
    // 0x1f0e00: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251138u, 0x1F0DFCu, 0x1F0E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E04u;
label_1f0e04:
    // 0x1f0e04: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f0e04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1f0e08: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x1f0e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1f0e0c: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x1f0e0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x1f0e10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f0e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0e14: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1f0e14u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x1f0e18: 0x25af000c  addiu       $t7, $t5, 0xC
    ctx->pc = 0x1f0e18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1f0e1c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1f0e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1f0e20: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1f0e20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1f0e24: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1F0E24u;
    SET_GPR_U32(ctx, 31, 0x1F0E2Cu);
    ctx->pc = 0x1F0E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E24u;
    // 0x1f0e28: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1F0E24u, 0x1F0E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E2Cu;
label_1f0e2c:
    // 0x1f0e2c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f0e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0e30: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x1f0e30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f0e34: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1f0e34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1f0e38: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x1f0e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x1f0e3c: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x1f0e3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1f0e40: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0E40u;
    {
        const bool branch_taken_0x1f0e40 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1F0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E40u;
        // 0x1f0e44: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e40) {
            ctx->pc = 0x1F0E50u;
            goto label_1f0e50;
        }
    }
    ctx->pc = 0x1F0E48u;
    // 0x1f0e48: 0xc0941d8  jal         func_250760
    ctx->pc = 0x1F0E48u;
    SET_GPR_U32(ctx, 31, 0x1F0E50u);
    ctx->pc = 0x1F0E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E48u;
    // 0x1f0e4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x1F0E48u, 0x1F0E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E50u;
label_1f0e50:
    // 0x1f0e50: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f0e50u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1f0e54: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x1f0e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x1f0e58: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x1f0e58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x1f0e5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f0e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0e60: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1f0e60u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x1f0e64: 0x25af000c  addiu       $t7, $t5, 0xC
    ctx->pc = 0x1f0e64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1f0e68: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1f0e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1f0e6c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1f0e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1f0e70: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1F0E70u;
    SET_GPR_U32(ctx, 31, 0x1F0E78u);
    ctx->pc = 0x1F0E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E70u;
    // 0x1f0e74: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1F0E70u, 0x1F0E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E78u;
label_1f0e78:
    // 0x1f0e78: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f0e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0e7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0e80: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F0E80u;
    SET_GPR_U32(ctx, 31, 0x1F0E88u);
    ctx->pc = 0x1F0E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E80u;
    // 0x1f0e84: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F0E80u, 0x1F0E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E88u;
label_1f0e88:
    // 0x1f0e88: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f0e88u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1f0e8c: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x1f0e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1f0e90: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x1f0e90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x1f0e94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f0e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0e98: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1f0e98u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x1f0e9c: 0x25af000c  addiu       $t7, $t5, 0xC
    ctx->pc = 0x1f0e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1f0ea0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1f0ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1f0ea4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1f0ea4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1f0ea8: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1F0EA8u;
    SET_GPR_U32(ctx, 31, 0x1F0EB0u);
    ctx->pc = 0x1F0EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0EA8u;
    // 0x1f0eac: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1F0EA8u, 0x1F0EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0EB0u;
label_1f0eb0:
    // 0x1f0eb0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f0eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0eb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0eb8: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F0EB8u;
    SET_GPR_U32(ctx, 31, 0x1F0EC0u);
    ctx->pc = 0x1F0EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0EB8u;
    // 0x1f0ebc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F0EB8u, 0x1F0EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0EC0u;
label_1f0ec0:
    // 0x1f0ec0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f0ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f0ec4: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x1f0ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x1f0ec8: 0x25ee3b50  addiu       $t6, $t7, 0x3B50
    ctx->pc = 0x1f0ec8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15184));
    // 0x1f0ecc: 0x89cb0003  lwl         $t3, 0x3($t6)
    ctx->pc = 0x1f0eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x1f0ed0: 0x99cb0000  lwr         $t3, 0x0($t6)
    ctx->pc = 0x1f0ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x1f0ed4: 0xaa2b0023  swl         $t3, 0x23($s1)
    ctx->pc = 0x1f0ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1f0ed8: 0xba2b0020  swr         $t3, 0x20($s1)
    ctx->pc = 0x1f0ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1f0edc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1f0edcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0ee0: 0x25ee3b50  addiu       $t6, $t7, 0x3B50
    ctx->pc = 0x1f0ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15184));
    // 0x1f0ee4: 0x89cb0003  lwl         $t3, 0x3($t6)
    ctx->pc = 0x1f0ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x1f0ee8: 0x99cb0000  lwr         $t3, 0x0($t6)
    ctx->pc = 0x1f0ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x1f0eec: 0xaa2b0027  swl         $t3, 0x27($s1)
    ctx->pc = 0x1f0eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1f0ef0: 0xba2b0024  swr         $t3, 0x24($s1)
    ctx->pc = 0x1f0ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 36); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1f0ef4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1f0ef4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0ef8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1f0ef8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f0efc: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1f0efcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f0f00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f0f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f0f04: 0x3e00008  jr          $ra
    ctx->pc = 0x1F0F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F04u;
        // 0x1f0f08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0F0Cu;
    // 0x1f0f0c: 0x0  nop
    ctx->pc = 0x1f0f0cu;
    // NOP
label_1f0f10:
    // 0x1f0f10: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1f0f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f0f14: 0x2447023  subu        $t6, $s2, $a0
    ctx->pc = 0x1f0f14u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1f0f18: 0x1d0782b  sltu        $t7, $t6, $s0
    ctx->pc = 0x1f0f18u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1f0f1c: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1F0F1Cu;
    {
        const bool branch_taken_0x1f0f1c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F1Cu;
        // 0x1f0f20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f1c) {
            ctx->pc = 0x1F0F48u;
            goto label_1f0f48;
        }
    }
    ctx->pc = 0x1F0F24u;
    // 0x1f0f24: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1F0F24u;
    SET_GPR_U32(ctx, 31, 0x1F0F2Cu);
    ctx->pc = 0x1F0F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F24u;
    // 0x1f0f28: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1F0F24u, 0x1F0F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F2Cu;
label_1f0f2c:
    // 0x1f0f2c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1f0f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1f0f30:
    // 0x1f0f30: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f0f30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_1f0f34:
    // 0x1f0f34: 0xac90fff4  sw          $s0, -0xC($a0)
    ctx->pc = 0x1f0f34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967284), GPR_U32(ctx, 16));
    // 0x1f0f38: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1f0f38u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 29080)));
    // 0x1f0f3c: 0x907021  addu        $t6, $a0, $s0
    ctx->pc = 0x1f0f3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1f0f40: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x1F0F40u;
    {
        const bool branch_taken_0x1f0f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F40u;
        // 0x1f0f44: 0xa1cd0000  sb          $t5, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f40) {
            ctx->pc = 0x1F0E04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0e04;
        }
    }
    ctx->pc = 0x1F0F48u;
label_1f0f48:
    // 0x1f0f48: 0x11c0fffa  beqz        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F0F48u;
    {
        const bool branch_taken_0x1f0f48 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F48u;
        // 0x1f0f4c: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f48) {
            ctx->pc = 0x1F0F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0f34;
        }
    }
    ctx->pc = 0x1F0F50u;
    // 0x1f0f50: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x1F0F50u;
    SET_GPR_U32(ctx, 31, 0x1F0F58u);
    ctx->pc = 0x1F0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F50u;
    // 0x1f0f54: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1F0F50u, 0x1F0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F58u;
label_1f0f58:
    // 0x1f0f58: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1F0F58u;
    {
        const bool branch_taken_0x1f0f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F58u;
        // 0x1f0f5c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f58) {
            ctx->pc = 0x1F0F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0f30;
        }
    }
    ctx->pc = 0x1F0F60u;
label_1f0f60:
    // 0x1f0f60: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1f0f60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0f64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f0f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0f68: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1f0f68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1f0f6c: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x1f0f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x1f0f70: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x1f0f70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1f0f74: 0x1da00003  bgtz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0F74u;
    {
        const bool branch_taken_0x1f0f74 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1F0F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F74u;
        // 0x1f0f78: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f74) {
            ctx->pc = 0x1F0F84u;
            goto label_1f0f84;
        }
    }
    ctx->pc = 0x1F0F7Cu;
    // 0x1f0f7c: 0xc0941d8  jal         func_250760
    ctx->pc = 0x1F0F7Cu;
    SET_GPR_U32(ctx, 31, 0x1F0F84u);
    ctx->pc = 0x1F0F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F7Cu;
    // 0x1f0f80: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x1F0F7Cu, 0x1F0F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F84u;
label_1f0f84:
    // 0x1f0f84: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1F0F84u;
    {
        const bool branch_taken_0x1f0f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F84u;
        // 0x1f0f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f84) {
            ctx->pc = 0x1F0FE0u;
            goto label_1f0fe0;
        }
    }
    ctx->pc = 0x1F0F8Cu;
label_1f0f8c:
    // 0x1f0f8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f0f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0f90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0f94: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f0f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0f98: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F0F98u;
    SET_GPR_U32(ctx, 31, 0x1F0FA0u);
    ctx->pc = 0x1F0F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F98u;
    // 0x1f0f9c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F0F98u, 0x1F0FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0FA0u;
label_1f0fa0:
    // 0x1f0fa0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1F0FA0u;
    {
        const bool branch_taken_0x1f0fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0FA0u;
        // 0x1f0fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0fa0) {
            ctx->pc = 0x1F0FE0u;
            goto label_1f0fe0;
        }
    }
    ctx->pc = 0x1F0FA8u;
label_1f0fa8:
    // 0x1f0fa8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F0FA8u;
    {
        const bool branch_taken_0x1f0fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0fa8) {
            ctx->pc = 0x1F0FD8u;
            goto label_1f0fd8;
        }
    }
    ctx->pc = 0x1F0FB0u;
label_1f0fb0:
    // 0x1f0fb0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F0FB0u;
    {
        const bool branch_taken_0x1f0fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0fb0) {
            ctx->pc = 0x1F0FE0u;
            goto label_1f0fe0;
        }
    }
    ctx->pc = 0x1F0FB8u;
label_1f0fb8:
    // 0x1f0fb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f0fb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0fbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0fc0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f0fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f0fc4: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F0FC4u;
    SET_GPR_U32(ctx, 31, 0x1F0FCCu);
    ctx->pc = 0x1F0FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0FC4u;
    // 0x1f0fc8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F0FC4u, 0x1F0FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0FCCu;
label_1f0fcc:
    // 0x1f0fcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F0FCCu;
    {
        const bool branch_taken_0x1f0fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0FCCu;
        // 0x1f0fd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0fcc) {
            ctx->pc = 0x1F0FE0u;
            goto label_1f0fe0;
        }
    }
    ctx->pc = 0x1F0FD4u;
    // 0x1f0fd4: 0x0  nop
    ctx->pc = 0x1f0fd4u;
    // NOP
label_1f0fd8:
    // 0x1f0fd8: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1F0FD8u;
    SET_GPR_U32(ctx, 31, 0x1F0FE0u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1F0FD8u, 0x1F0FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0FE0u;
label_1f0fe0:
    // 0x1f0fe0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1F0FE0u;
    SET_GPR_U32(ctx, 31, 0x1F0FE8u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1F0FE0u, 0x1F0FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0FE8u;
}
