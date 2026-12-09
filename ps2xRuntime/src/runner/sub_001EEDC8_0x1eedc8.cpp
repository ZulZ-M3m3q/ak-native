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

// Function: sub_001EEDC8
// Address: 0x1eedc8 - 0x1eeea8
void sub_001EEDC8_0x1eedc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEDC8_0x1eedc8");
#endif

    switch (ctx->pc) {
        case 0x1eee60u: goto label_1eee60;
        case 0x1eee68u: goto label_1eee68;
        case 0x1eee84u: goto label_1eee84;
        case 0x1eee8cu: goto label_1eee8c;
        default: break;
    }

    ctx->pc = 0x1eedc8u;

    // 0x1eedc8: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1eedc8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1eedcc: 0x240f0025  addiu       $t7, $zero, 0x25
    ctx->pc = 0x1eedccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1eedd0: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x1eedd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x1eedd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eedd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eedd8: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eedd8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eeddc: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x1eeddcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x1eede0: 0x31af0800  andi        $t7, $t5, 0x800
    ctx->pc = 0x1eede0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)2048);
    // 0x1eede4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EEDE4u;
    {
        const bool branch_taken_0x1eede4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEDE4u;
        // 0x1eede8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eede4) {
            ctx->pc = 0x1EEDF8u;
            goto label_1eedf8;
        }
    }
    ctx->pc = 0x1EEDECu;
    // 0x1eedec: 0x240f002b  addiu       $t7, $zero, 0x2B
    ctx->pc = 0x1eedecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x1eedf0: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eedf0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eedf4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eedf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1eedf8:
    // 0x1eedf8: 0x31af0400  andi        $t7, $t5, 0x400
    ctx->pc = 0x1eedf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1024);
    // 0x1eedfc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEDFCu;
    {
        const bool branch_taken_0x1eedfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEDFCu;
        // 0x1eee00: 0x240f0023  addiu       $t7, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eedfc) {
            ctx->pc = 0x1EEE0Cu;
            goto label_1eee0c;
        }
    }
    ctx->pc = 0x1EEE04u;
    // 0x1eee04: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eee04u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eee08: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eee08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1eee0c:
    // 0x1eee0c: 0x31af0004  andi        $t7, $t5, 0x4
    ctx->pc = 0x1eee0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x1eee10: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEE10u;
    {
        const bool branch_taken_0x1eee10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE10u;
        // 0x1eee14: 0x240f002e  addiu       $t7, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee10) {
            ctx->pc = 0x1EEE20u;
            goto label_1eee20;
        }
    }
    ctx->pc = 0x1EEE18u;
    // 0x1eee18: 0x18e00007  blez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EEE18u;
    {
        const bool branch_taken_0x1eee18 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x1eee18) {
            ctx->pc = 0x1EEE38u;
            goto label_1eee38;
        }
    }
    ctx->pc = 0x1EEE20u;
label_1eee20:
    // 0x1eee20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eee20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eee24: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eee24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eee28: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eee28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1eee2c: 0x240f002a  addiu       $t7, $zero, 0x2A
    ctx->pc = 0x1eee2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1eee30: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eee30u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eee34: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eee34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1eee38:
    // 0x1eee38: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EEE38u;
    {
        const bool branch_taken_0x1eee38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE38u;
        // 0x1eee3c: 0x31ae0104  andi        $t6, $t5, 0x104 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee38) {
            ctx->pc = 0x1EEE48u;
            goto label_1eee48;
        }
    }
    ctx->pc = 0x1EEE40u;
    // 0x1eee40: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x1eee40u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1eee44: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eee44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1eee48:
    // 0x1eee48: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1eee48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1eee4c: 0x55cf0006  bnel        $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EEE4Cu;
    {
        const bool branch_taken_0x1eee4c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1eee4c) {
            ctx->pc = 0x1EEE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EEE4Cu;
            // 0x1eee50: 0x240f0100  addiu       $t7, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EEE68u;
            goto label_1eee68;
        }
    }
    ctx->pc = 0x1EEE54u;
    // 0x1eee54: 0x240f0066  addiu       $t7, $zero, 0x66
    ctx->pc = 0x1eee54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1eee58: 0xa0af0000  sb          $t7, 0x0($a1)
    ctx->pc = 0x1eee58u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eee5c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eee5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1eee60:
    // 0x1eee60: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EEE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE60u;
        // 0x1eee64: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEE68u;
label_1eee68:
    // 0x1eee68: 0x15cf0008  bne         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EEE68u;
    {
        const bool branch_taken_0x1eee68 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EEE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE68u;
        // 0x1eee6c: 0xa0602d  daddu       $t4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee68) {
            ctx->pc = 0x1EEE8Cu;
            goto label_1eee8c;
        }
    }
    ctx->pc = 0x1EEE70u;
    // 0x1eee70: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1eee70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1eee74: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eee74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1eee78: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EEE78u;
    {
        const bool branch_taken_0x1eee78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE78u;
        // 0x1eee7c: 0x240e0045  addiu       $t6, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee78) {
            ctx->pc = 0x1EEE84u;
            goto label_1eee84;
        }
    }
    ctx->pc = 0x1EEE80u;
    // 0x1eee80: 0x240e0065  addiu       $t6, $zero, 0x65
    ctx->pc = 0x1eee80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_1eee84:
    // 0x1eee84: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1EEE84u;
    {
        const bool branch_taken_0x1eee84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE84u;
        // 0x1eee88: 0xa18e0000  sb          $t6, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee84) {
            ctx->pc = 0x1EEE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eee60;
        }
    }
    ctx->pc = 0x1EEE8Cu;
label_1eee8c:
    // 0x1eee8c: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1eee8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1eee90: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1eee90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1eee94: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1EEE94u;
    {
        const bool branch_taken_0x1eee94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE94u;
        // 0x1eee98: 0x240e0047  addiu       $t6, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee94) {
            ctx->pc = 0x1EEE84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eee84;
        }
    }
    ctx->pc = 0x1EEE9Cu;
    // 0x1eee9c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EEE9Cu;
    {
        const bool branch_taken_0x1eee9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EEEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EEE9Cu;
        // 0x1eeea0: 0x240e0067  addiu       $t6, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eee9c) {
            ctx->pc = 0x1EEE84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eee84;
        }
    }
    ctx->pc = 0x1EEEA4u;
    // 0x1eeea4: 0x0  nop
    ctx->pc = 0x1eeea4u;
    // NOP
    ctx->pc = 0x1eeea8u;
}
