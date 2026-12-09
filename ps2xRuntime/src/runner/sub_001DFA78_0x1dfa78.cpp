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

// Function: sub_001DFA78
// Address: 0x1dfa78 - 0x1dfbc0
void sub_001DFA78_0x1dfa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFA78_0x1dfa78");
#endif

    switch (ctx->pc) {
        case 0x1dfad8u: goto label_1dfad8;
        case 0x1dfb4cu: goto label_1dfb4c;
        default: break;
    }

    ctx->pc = 0x1dfa78u;

    // 0x1dfa78: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dfa78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfa7c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1dfa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1dfa80: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x1dfa80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x1dfa84: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1dfa84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dfa88: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1dfa88u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 3)); // MMIO: 0x1000e010
    // 0x1dfa8c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1dfa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfa90: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x1dfa90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x1dfa94: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1dfa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1dfa98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dfa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dfa9c: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1dfa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1dfaa0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1dfaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B020u)); // MMIO: 0x1000b020
    // 0x1dfaa4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DFAA4u;
    {
        const bool branch_taken_0x1dfaa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFAA4u;
        // 0x1dfaa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfaa4) {
            ctx->pc = 0x1DFAC4u;
            goto label_1dfac4;
        }
    }
    ctx->pc = 0x1DFAACu;
    // 0x1dfaac: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1dfaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfab0: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x1dfab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x1dfab4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1dfab4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B000u)); // MMIO: 0x1000b000
    // 0x1dfab8: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x1dfab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1dfabc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFABCu;
    {
        const bool branch_taken_0x1dfabc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFABCu;
        // 0x1dfac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfabc) {
            ctx->pc = 0x1DFAD8u;
            goto label_1dfad8;
        }
    }
    ctx->pc = 0x1DFAC4u;
label_1dfac4:
    // 0x1dfac4: 0xad220004  sw          $v0, 0x4($t1)
    ctx->pc = 0x1dfac4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 2));
    // 0x1dfac8: 0xf  sync
    ctx->pc = 0x1dfac8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1dfacc: 0x42000038  ei
    ctx->pc = 0x1dfaccu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1dfad0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFAD0u;
        // 0x1dfad4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFAD8u;
label_1dfad8:
    // 0x1dfad8: 0x8d230010  lw          $v1, 0x10($t1)
    ctx->pc = 0x1dfad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1dfadc: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1dfadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1dfae0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dfae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dfae4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1dfae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dfae8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DFAE8u;
    {
        const bool branch_taken_0x1dfae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFAE8u;
        // 0x1dfaec: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfae8) {
            ctx->pc = 0x1DFB4Cu;
            goto label_1dfb4c;
        }
    }
    ctx->pc = 0x1DFAF0u;
    // 0x1dfaf0: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x1dfaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1dfaf4: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x1dfaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x1dfaf8: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x1dfaf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1dfafc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1dfafcu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3)); // MMIO: 0x1000b010
    // 0x1dfb00: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1dfb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1dfb04: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x1dfb04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x1dfb08: 0xac24b020  sw          $a0, -0x4FE0($at)
    ctx->pc = 0x1dfb08u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 4)); // MMIO: 0x1000b020
    // 0x1dfb0c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1dfb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfb10: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x1dfb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x1dfb14: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x1dfb14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x1dfb18: 0xac25b000  sw          $a1, -0x5000($at)
    ctx->pc = 0x1dfb18u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 5)); // MMIO: 0x1000b000
    // 0x1dfb1c: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x1dfb1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x1dfb20: 0x344203ff  ori         $v0, $v0, 0x3FF
    ctx->pc = 0x1dfb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1023);
    // 0x1dfb24: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1dfb24u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 2)); // MMIO: 0x10002000
    // 0x1dfb28: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x1dfb28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x1dfb2c: 0x3484fc00  ori         $a0, $a0, 0xFC00
    ctx->pc = 0x1dfb2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64512);
    // 0x1dfb30: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x1dfb30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x1dfb34: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x1dfb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1dfb38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1dfb38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1dfb3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1dfb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dfb40: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1dfb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1dfb44: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1DFB44u;
    {
        const bool branch_taken_0x1dfb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB44u;
        // 0x1dfb48: 0xad22000c  sw          $v0, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb44) {
            ctx->pc = 0x1DFBB0u;
            goto label_1dfbb0;
        }
    }
    ctx->pc = 0x1DFB4Cu;
label_1dfb4c:
    // 0x1dfb4c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x1dfb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1dfb50: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DFB50u;
    {
        const bool branch_taken_0x1dfb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB50u;
        // 0x1dfb54: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb50) {
            ctx->pc = 0x1DFBB0u;
            goto label_1dfbb0;
        }
    }
    ctx->pc = 0x1DFB58u;
    // 0x1dfb58: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x1dfb58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1dfb5c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1dfb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfb60: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x1dfb60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1dfb64: 0x3484b010  ori         $a0, $a0, 0xB010
    ctx->pc = 0x1dfb64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45072);
    // 0x1dfb68: 0x51280  sll         $v0, $a1, 10
    ctx->pc = 0x1dfb68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 10));
    // 0x1dfb6c: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x1dfb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1dfb70: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1dfb70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1dfb74: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1dfb74u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dfb78: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1dfb78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1dfb7c: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x1dfb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x1dfb80: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x1dfb80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
    // 0x1dfb84: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x1dfb84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x1dfb88: 0x34a52000  ori         $a1, $a1, 0x2000
    ctx->pc = 0x1dfb88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x1dfb8c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x1dfb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1dfb90: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1dfb90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1dfb94: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x1dfb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x1dfb98: 0xac22b020  sw          $v0, -0x4FE0($at)
    ctx->pc = 0x1dfb98u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 2)); // MMIO: 0x1000b020
    // 0x1dfb9c: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x1dfb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x1dfba0: 0xac28b000  sw          $t0, -0x5000($at)
    ctx->pc = 0x1dfba0u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 8)); // MMIO: 0x1000b000
    // 0x1dfba4: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x1dfba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1dfba8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1dfba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1dfbac: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1dfbacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1dfbb0:
    // 0x1dfbb0: 0xf  sync
    ctx->pc = 0x1dfbb0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1dfbb4: 0x42000038  ei
    ctx->pc = 0x1dfbb4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1dfbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFBB8u;
        // 0x1dfbbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFBC0u;
}
