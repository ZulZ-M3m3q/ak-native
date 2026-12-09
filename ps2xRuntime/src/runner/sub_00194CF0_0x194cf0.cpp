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

// Function: sub_00194CF0
// Address: 0x194cf0 - 0x194da8
void sub_00194CF0_0x194cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194CF0_0x194cf0");
#endif

    switch (ctx->pc) {
        case 0x194d08u: goto label_194d08;
        case 0x194d48u: goto label_194d48;
        case 0x194d94u: goto label_194d94;
        default: break;
    }

    ctx->pc = 0x194cf0u;

    // 0x194cf0: 0x8caf001c  lw          $t7, 0x1C($a1)
    ctx->pc = 0x194cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x194cf4: 0x948c0416  lhu         $t4, 0x416($a0)
    ctx->pc = 0x194cf4u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1046)));
    // 0x194cf8: 0x55ec0003  bnel        $t7, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x194CF8u;
    {
        const bool branch_taken_0x194cf8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x194cf8) {
            ctx->pc = 0x194CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194CF8u;
            // 0x194cfc: 0x948f0400  lhu         $t7, 0x400($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194D08u;
            goto label_194d08;
        }
    }
    ctx->pc = 0x194D00u;
    // 0x194d00: 0x3e00008  jr          $ra
    ctx->pc = 0x194D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D00u;
        // 0x194d04: 0x94a20018  lhu         $v0, 0x18($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194D08u;
label_194d08:
    // 0x194d08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d0c: 0x240d0080  addiu       $t5, $zero, 0x80
    ctx->pc = 0x194d0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x194d10: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x194d10u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x194d14: 0x11ed001d  beq         $t7, $t5, . + 4 + (0x1D << 2)
    ctx->pc = 0x194D14u;
    {
        const bool branch_taken_0x194d14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 13));
        ctx->pc = 0x194D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D14u;
        // 0x194d18: 0x8e5021  addu        $t2, $a0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d14) {
            ctx->pc = 0x194D8Cu;
            goto label_194d8c;
        }
    }
    ctx->pc = 0x194D1Cu;
    // 0x194d1c: 0x94a90016  lhu         $t1, 0x16($a1)
    ctx->pc = 0x194d1cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
    // 0x194d20: 0x848f0408  lh          $t7, 0x408($a0)
    ctx->pc = 0x194d20u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1032)));
    // 0x194d24: 0x1e9782a  slt         $t7, $t7, $t1
    ctx->pc = 0x194d24u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x194d28: 0x15e00018  bnez        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x194D28u;
    {
        const bool branch_taken_0x194d28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x194D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D28u;
        // 0x194d2c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d28) {
            ctx->pc = 0x194D8Cu;
            goto label_194d8c;
        }
    }
    ctx->pc = 0x194D30u;
    // 0x194d30: 0x54cf0018  bnel        $a2, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x194D30u;
    {
        const bool branch_taken_0x194d30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x194d30) {
            ctx->pc = 0x194D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194D30u;
            // 0x194d34: 0x948f0404  lhu         $t7, 0x404($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1028)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x194D94u;
            goto label_194d94;
        }
    }
    ctx->pc = 0x194D38u;
    // 0x194d38: 0x948f0402  lhu         $t7, 0x402($a0)
    ctx->pc = 0x194d38u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1026)));
    // 0x194d3c: 0x1e97021  addu        $t6, $t7, $t1
    ctx->pc = 0x194d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x194d40: 0x31ebffff  andi        $t3, $t7, 0xFFFF
    ctx->pc = 0x194d40u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x194d44: 0xa48e0402  sh          $t6, 0x402($a0)
    ctx->pc = 0x194d44u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1026), (uint16_t)GPR_U32(ctx, 14));
label_194d48:
    // 0x194d48: 0x318cffff  andi        $t4, $t4, 0xFFFF
    ctx->pc = 0x194d48u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x194d4c: 0xa4ab0018  sh          $t3, 0x18($a1)
    ctx->pc = 0x194d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 11));
    // 0x194d50: 0xacac001c  sw          $t4, 0x1C($a1)
    ctx->pc = 0x194d50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 12));
    // 0x194d54: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x194d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194d58: 0x8caf000c  lw          $t7, 0xC($a1)
    ctx->pc = 0x194d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x194d5c: 0x90ae001a  lbu         $t6, 0x1A($a1)
    ctx->pc = 0x194d5cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 26)));
    // 0x194d60: 0x90ad001b  lbu         $t5, 0x1B($a1)
    ctx->pc = 0x194d60u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 27)));
    // 0x194d64: 0xad4f0000  sw          $t7, 0x0($t2)
    ctx->pc = 0x194d64u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 15));
    // 0x194d68: 0xa14d0007  sb          $t5, 0x7($t2)
    ctx->pc = 0x194d68u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 7), (uint8_t)GPR_U32(ctx, 13));
    // 0x194d6c: 0xa14e0006  sb          $t6, 0x6($t2)
    ctx->pc = 0x194d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 6), (uint8_t)GPR_U32(ctx, 14));
    // 0x194d70: 0xa54b0004  sh          $t3, 0x4($t2)
    ctx->pc = 0x194d70u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4), (uint16_t)GPR_U32(ctx, 11));
    // 0x194d74: 0x948f0408  lhu         $t7, 0x408($a0)
    ctx->pc = 0x194d74u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1032)));
    // 0x194d78: 0x948e0400  lhu         $t6, 0x400($a0)
    ctx->pc = 0x194d78u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 1024)));
    // 0x194d7c: 0x1e97823  subu        $t7, $t7, $t1
    ctx->pc = 0x194d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x194d80: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x194d80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x194d84: 0xa48f0408  sh          $t7, 0x408($a0)
    ctx->pc = 0x194d84u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1032), (uint16_t)GPR_U32(ctx, 15));
    // 0x194d88: 0xa48e0400  sh          $t6, 0x400($a0)
    ctx->pc = 0x194d88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1024), (uint16_t)GPR_U32(ctx, 14));
label_194d8c:
    // 0x194d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x194D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194D94u;
label_194d94:
    // 0x194d94: 0x1e97823  subu        $t7, $t7, $t1
    ctx->pc = 0x194d94u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x194d98: 0xa48f0404  sh          $t7, 0x404($a0)
    ctx->pc = 0x194d98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1028), (uint16_t)GPR_U32(ctx, 15));
    // 0x194d9c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x194D9Cu;
    {
        const bool branch_taken_0x194d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D9Cu;
        // 0x194da0: 0x31ebffff  andi        $t3, $t7, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d9c) {
            ctx->pc = 0x194D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194d48;
        }
    }
    ctx->pc = 0x194DA4u;
    // 0x194da4: 0x0  nop
    ctx->pc = 0x194da4u;
    // NOP
    ctx->pc = 0x194da8u;
}
