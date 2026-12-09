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

// Function: sub_001B3E70
// Address: 0x1b3e70 - 0x1b3f78
void sub_001B3E70_0x1b3e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3E70_0x1b3e70");
#endif

    switch (ctx->pc) {
        case 0x1b3ee4u: goto label_1b3ee4;
        case 0x1b3f20u: goto label_1b3f20;
        case 0x1b3f30u: goto label_1b3f30;
        default: break;
    }

    ctx->pc = 0x1b3e70u;

    // 0x1b3e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b3e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b3e74: 0x948f000c  lhu         $t7, 0xC($a0)
    ctx->pc = 0x1b3e74u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b3e78: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1b3e78u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1b3e7c: 0x25cdbc48  addiu       $t5, $t6, -0x43B8
    ctx->pc = 0x1b3e7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949960));
    // 0x1b3e80: 0x89aa0003  lwl         $t2, 0x3($t5)
    ctx->pc = 0x1b3e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x1b3e84: 0x99aa0000  lwr         $t2, 0x0($t5)
    ctx->pc = 0x1b3e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x1b3e88: 0xabaa0003  swl         $t2, 0x3($sp)
    ctx->pc = 0x1b3e88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1b3e8c: 0xbbaa0000  swr         $t2, 0x0($sp)
    ctx->pc = 0x1b3e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1b3e90: 0x2def0031  sltiu       $t7, $t7, 0x31
    ctx->pc = 0x1b3e90u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)49) ? 1 : 0);
    // 0x1b3e94: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1b3e94u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1b3e98: 0x25cdbc50  addiu       $t5, $t6, -0x43B0
    ctx->pc = 0x1b3e98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949968));
    // 0x1b3e9c: 0x89aa0003  lwl         $t2, 0x3($t5)
    ctx->pc = 0x1b3e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 10) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 10, (int32_t)merged); }
    // 0x1b3ea0: 0x99aa0000  lwr         $t2, 0x0($t5)
    ctx->pc = 0x1b3ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 10) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 10) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 10, merged64); }
    // 0x1b3ea4: 0xabaa0013  swl         $t2, 0x13($sp)
    ctx->pc = 0x1b3ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1b3ea8: 0xbbaa0010  swr         $t2, 0x10($sp)
    ctx->pc = 0x1b3ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 10); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1b3eac: 0x15e0002f  bnez        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x1B3EACu;
    {
        const bool branch_taken_0x1b3eac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3EACu;
        // 0x1b3eb0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3eac) {
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3EB4u;
    // 0x1b3eb4: 0x908f0011  lbu         $t7, 0x11($a0)
    ctx->pc = 0x1b3eb4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x1b3eb8: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1b3eb8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1b3ebc: 0x25ce5580  addiu       $t6, $t6, 0x5580
    ctx->pc = 0x1b3ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 21888));
    // 0x1b3ec0: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x1b3ec0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ec4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1b3ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1b3ec8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b3ec8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ecc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b3eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b3ed0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b3ed0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b3ed4: 0x8d6821  addu        $t5, $a0, $t5
    ctx->pc = 0x1b3ed4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x1b3ed8: 0x25a20030  addiu       $v0, $t5, 0x30
    ctx->pc = 0x1b3ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), 48));
    // 0x1b3edc: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x1b3edcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ee0: 0x914e0000  lbu         $t6, 0x0($t2)
    ctx->pc = 0x1b3ee0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
label_1b3ee4:
    // 0x1b3ee4: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x1b3ee4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b3ee8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1b3ee8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1b3eec: 0x15cf001e  bne         $t6, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B3EECu;
    {
        const bool branch_taken_0x1b3eec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B3EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3EECu;
        // 0x1b3ef0: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3eec) {
            ctx->pc = 0x1B3F68u;
            goto label_1b3f68;
        }
    }
    ctx->pc = 0x1B3EF4u;
    // 0x1b3ef4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1b3ef4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1b3ef8: 0x296f0004  slti        $t7, $t3, 0x4
    ctx->pc = 0x1b3ef8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b3efc: 0x55e0fff9  bnel        $t7, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B3EFCu;
    {
        const bool branch_taken_0x1b3efc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3efc) {
            ctx->pc = 0x1B3F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3EFCu;
            // 0x1b3f00: 0x914e0000  lbu         $t6, 0x0($t2) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3EE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3ee4;
        }
    }
    ctx->pc = 0x1B3F04u;
    // 0x1b3f04: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x1b3f04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b3f08: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1b3f08u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3f0c: 0xf4902  srl         $t1, $t7, 4
    ctx->pc = 0x1b3f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x1b3f10: 0x11200015  beqz        $t1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B3F10u;
    {
        const bool branch_taken_0x1b3f10 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F10u;
        // 0x1b3f14: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3f10) {
            ctx->pc = 0x1B3F68u;
            goto label_1b3f68;
        }
    }
    ctx->pc = 0x1B3F18u;
    // 0x1b3f18: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1b3f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b3f1c: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1b3f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1b3f20:
    // 0x1b3f20: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x1b3f20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3f24: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x1b3f24u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3f28: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1b3f28u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3f2c: 0x914e0000  lbu         $t6, 0x0($t2)
    ctx->pc = 0x1b3f2cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
label_1b3f30:
    // 0x1b3f30: 0x918f0000  lbu         $t7, 0x0($t4)
    ctx->pc = 0x1b3f30u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b3f34: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1b3f34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1b3f38: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3F38u;
    {
        const bool branch_taken_0x1b3f38 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B3F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F38u;
        // 0x1b3f3c: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3f38) {
            ctx->pc = 0x1B3F50u;
            goto label_1b3f50;
        }
    }
    ctx->pc = 0x1B3F40u;
    // 0x1b3f40: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1b3f40u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1b3f44: 0x296f0004  slti        $t7, $t3, 0x4
    ctx->pc = 0x1b3f44u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b3f48: 0x55e0fff9  bnel        $t7, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B3F48u;
    {
        const bool branch_taken_0x1b3f48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3f48) {
            ctx->pc = 0x1B3F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3F48u;
            // 0x1b3f4c: 0x914e0000  lbu         $t6, 0x0($t2) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3f30;
        }
    }
    ctx->pc = 0x1B3F50u;
label_1b3f50:
    // 0x1b3f50: 0x51680006  beql        $t3, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B3F50u;
    {
        const bool branch_taken_0x1b3f50 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 8));
        if (branch_taken_0x1b3f50) {
            ctx->pc = 0x1B3F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3F50u;
            // 0x1b3f54: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3F6Cu;
            goto label_1b3f6c;
        }
    }
    ctx->pc = 0x1B3F58u;
    // 0x1b3f58: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1b3f58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1b3f5c: 0x1a9782a  slt         $t7, $t5, $t1
    ctx->pc = 0x1b3f5cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1b3f60: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B3F60u;
    {
        const bool branch_taken_0x1b3f60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F60u;
        // 0x1b3f64: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3f60) {
            ctx->pc = 0x1B3F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3f20;
        }
    }
    ctx->pc = 0x1B3F68u;
label_1b3f68:
    // 0x1b3f68: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b3f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b3f6c:
    // 0x1b3f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F6Cu;
        // 0x1b3f70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3F74u;
    // 0x1b3f74: 0x0  nop
    ctx->pc = 0x1b3f74u;
    // NOP
    ctx->pc = 0x1b3f78u;
}
