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

// Function: sub_001BBB08
// Address: 0x1bbb08 - 0x1bbc08
void sub_001BBB08_0x1bbb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBB08_0x1bbb08");
#endif

    switch (ctx->pc) {
        case 0x1bbb38u: goto label_1bbb38;
        case 0x1bbb48u: goto label_1bbb48;
        case 0x1bbb50u: goto label_1bbb50;
        case 0x1bbb60u: goto label_1bbb60;
        case 0x1bbb70u: goto label_1bbb70;
        case 0x1bbb80u: goto label_1bbb80;
        case 0x1bbb90u: goto label_1bbb90;
        case 0x1bbba0u: goto label_1bbba0;
        case 0x1bbbb0u: goto label_1bbbb0;
        case 0x1bbbc0u: goto label_1bbbc0;
        case 0x1bbbd0u: goto label_1bbbd0;
        case 0x1bbbd8u: goto label_1bbbd8;
        case 0x1bbbe8u: goto label_1bbbe8;
        case 0x1bbbf8u: goto label_1bbbf8;
        default: break;
    }

    ctx->pc = 0x1bbb08u;

    // 0x1bbb08: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x1bbb08u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1bbb0c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1bbb0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bbb10: 0x2484ff7f  addiu       $a0, $a0, -0x81
    ctx->pc = 0x1bbb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967167));
    // 0x1bbb14: 0x2c8f0017  sltiu       $t7, $a0, 0x17
    ctx->pc = 0x1bbb14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x1bbb18: 0x11e0002d  beqz        $t7, . + 4 + (0x2D << 2)
    ctx->pc = 0x1BBB18u;
    {
        const bool branch_taken_0x1bbb18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB18u;
        // 0x1bbb1c: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb18) {
            ctx->pc = 0x1BBBD0u;
            goto label_1bbbd0;
        }
    }
    ctx->pc = 0x1BBB20u;
    // 0x1bbb20: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1bbb20u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1bbb24: 0x25cee0b8  addiu       $t6, $t6, -0x1F48
    ctx->pc = 0x1bbb24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959288));
    // 0x1bbb28: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1bbb28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1bbb2c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1bbb2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1bbb30: 0x1a00008  jr          $t5
    ctx->pc = 0x1BBB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BBB38u: goto label_1bbb38;
            case 0x1BBB50u: goto label_1bbb50;
            case 0x1BBB60u: goto label_1bbb60;
            case 0x1BBB70u: goto label_1bbb70;
            case 0x1BBB80u: goto label_1bbb80;
            case 0x1BBB90u: goto label_1bbb90;
            case 0x1BBBA0u: goto label_1bbba0;
            case 0x1BBBB0u: goto label_1bbbb0;
            case 0x1BBBC0u: goto label_1bbbc0;
            case 0x1BBBD0u: goto label_1bbbd0;
            case 0x1BBBD8u: goto label_1bbbd8;
            case 0x1BBBE8u: goto label_1bbbe8;
            case 0x1BBBF8u: goto label_1bbbf8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBB30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BBB38u;
label_1bbb38:
    // 0x1bbb38: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbb38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbb3c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbb3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb40: 0x25ef95a0  addiu       $t7, $t7, -0x6A60
    ctx->pc = 0x1bbb40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940064));
    // 0x1bbb44: 0x0  nop
    ctx->pc = 0x1bbb44u;
    // NOP
label_1bbb48:
    // 0x1bbb48: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB48u;
        // 0x1bbb4c: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBB50u;
label_1bbb50:
    // 0x1bbb50: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbb50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbb54: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbb54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb58: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1BBB58u;
    {
        const bool branch_taken_0x1bbb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB58u;
        // 0x1bbb5c: 0x25ef9588  addiu       $t7, $t7, -0x6A78 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb58) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBB60u;
label_1bbb60:
    // 0x1bbb60: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbb60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbb64: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbb64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb68: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1BBB68u;
    {
        const bool branch_taken_0x1bbb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB68u;
        // 0x1bbb6c: 0x25ef9570  addiu       $t7, $t7, -0x6A90 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb68) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBB70u;
label_1bbb70:
    // 0x1bbb70: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbb70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbb74: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbb74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb78: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1BBB78u;
    {
        const bool branch_taken_0x1bbb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB78u;
        // 0x1bbb7c: 0x25ef9558  addiu       $t7, $t7, -0x6AA8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb78) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBB80u;
label_1bbb80:
    // 0x1bbb80: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbb80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbb84: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbb84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb88: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1BBB88u;
    {
        const bool branch_taken_0x1bbb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB88u;
        // 0x1bbb8c: 0x25ef9540  addiu       $t7, $t7, -0x6AC0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb88) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBB90u;
label_1bbb90:
    // 0x1bbb90: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbb90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbb94: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbb94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb98: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1BBB98u;
    {
        const bool branch_taken_0x1bbb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB98u;
        // 0x1bbb9c: 0x25ef9528  addiu       $t7, $t7, -0x6AD8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb98) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBBA0u;
label_1bbba0:
    // 0x1bbba0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbba0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbba4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbba8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BBBA8u;
    {
        const bool branch_taken_0x1bbba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBA8u;
        // 0x1bbbac: 0x25ef9510  addiu       $t7, $t7, -0x6AF0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbba8) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBBB0u;
label_1bbbb0:
    // 0x1bbbb0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbbb4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbbb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbb8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1BBBB8u;
    {
        const bool branch_taken_0x1bbbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBB8u;
        // 0x1bbbbc: 0x25ef94f8  addiu       $t7, $t7, -0x6B08 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbbb8) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBBC0u;
label_1bbbc0:
    // 0x1bbbc0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbbc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbbc4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbbc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbc8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1BBBC8u;
    {
        const bool branch_taken_0x1bbbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBC8u;
        // 0x1bbbcc: 0x25ef94e0  addiu       $t7, $t7, -0x6B20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbbc8) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBBD0u;
label_1bbbd0:
    // 0x1bbbd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBD0u;
        // 0x1bbbd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBBD8u;
label_1bbbd8:
    // 0x1bbbd8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbbd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbbdc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbbdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbe0: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1BBBE0u;
    {
        const bool branch_taken_0x1bbbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBE0u;
        // 0x1bbbe4: 0x25ef94c8  addiu       $t7, $t7, -0x6B38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbbe0) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBBE8u;
label_1bbbe8:
    // 0x1bbbe8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbbe8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbbec: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbbecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbbf0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1BBBF0u;
    {
        const bool branch_taken_0x1bbbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBBF0u;
        // 0x1bbbf4: 0x25ef94b0  addiu       $t7, $t7, -0x6B50 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbbf0) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBBF8u;
label_1bbbf8:
    // 0x1bbbf8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bbbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bbbfc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bbbfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbc00: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1BBC00u;
    {
        const bool branch_taken_0x1bbc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBC00u;
        // 0x1bbc04: 0x25ef9498  addiu       $t7, $t7, -0x6B68 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbc00) {
            ctx->pc = 0x1BBB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bbb48;
        }
    }
    ctx->pc = 0x1BBC08u;
}
