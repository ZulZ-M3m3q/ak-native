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

// Function: sub_00145CD0
// Address: 0x145cd0 - 0x145e70
void sub_00145CD0_0x145cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145CD0_0x145cd0");
#endif

    switch (ctx->pc) {
        case 0x145d10u: goto label_145d10;
        case 0x145d14u: goto label_145d14;
        case 0x145d20u: goto label_145d20;
        case 0x145d40u: goto label_145d40;
        case 0x145d44u: goto label_145d44;
        case 0x145d68u: goto label_145d68;
        case 0x145d90u: goto label_145d90;
        case 0x145d98u: goto label_145d98;
        case 0x145dbcu: goto label_145dbc;
        case 0x145dccu: goto label_145dcc;
        case 0x145dd4u: goto label_145dd4;
        case 0x145df8u: goto label_145df8;
        case 0x145e18u: goto label_145e18;
        case 0x145e30u: goto label_145e30;
        case 0x145e38u: goto label_145e38;
        case 0x145e40u: goto label_145e40;
        default: break;
    }

    ctx->pc = 0x145cd0u;

    // 0x145cd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x145cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x145cd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x145cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x145cd8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x145cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x145cdc: 0x908f006c  lbu         $t7, 0x6C($a0)
    ctx->pc = 0x145cdcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x145ce0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x145CE0u;
    {
        const bool branch_taken_0x145ce0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CE0u;
        // 0x145ce4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145ce0) {
            ctx->pc = 0x145D10u;
            goto label_145d10;
        }
    }
    ctx->pc = 0x145CE8u;
    // 0x145ce8: 0x948f002c  lhu         $t7, 0x2C($a0)
    ctx->pc = 0x145ce8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x145cec: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x145CECu;
    {
        const bool branch_taken_0x145cec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CECu;
        // 0x145cf0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145cec) {
            ctx->pc = 0x145D10u;
            goto label_145d10;
        }
    }
    ctx->pc = 0x145CF4u;
    // 0x145cf4: 0x8c8e0028  lw          $t6, 0x28($a0)
    ctx->pc = 0x145cf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x145cf8: 0x11cf0019  beq         $t6, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x145CF8u;
    {
        const bool branch_taken_0x145cf8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x145CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CF8u;
        // 0x145cfc: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x145cf8) {
            ctx->pc = 0x145D60u;
            goto label_145d60;
        }
    }
    ctx->pc = 0x145D00u;
    // 0x145d00: 0x51e00045  beql        $t7, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x145D00u;
    {
        const bool branch_taken_0x145d00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x145d00) {
            ctx->pc = 0x145D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145D00u;
            // 0x145d04: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145E18u;
            goto label_145e18;
        }
    }
    ctx->pc = 0x145D08u;
    // 0x145d08: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x145D08u;
    {
        const bool branch_taken_0x145d08 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x145d08) {
            ctx->pc = 0x145D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145D08u;
            // 0x145d0c: 0x948f002e  lhu         $t7, 0x2E($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145D20u;
            goto label_145d20;
        }
    }
    ctx->pc = 0x145D10u;
label_145d10:
    // 0x145d10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x145d10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_145d14:
    // 0x145d14: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x145d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x145d18: 0x3e00008  jr          $ra
    ctx->pc = 0x145D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D18u;
        // 0x145d1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145D20u;
label_145d20:
    // 0x145d20: 0x31ef2000  andi        $t7, $t7, 0x2000
    ctx->pc = 0x145d20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8192);
    // 0x145d24: 0x11e00032  beqz        $t7, . + 4 + (0x32 << 2)
    ctx->pc = 0x145D24u;
    {
        const bool branch_taken_0x145d24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x145d24) {
            ctx->pc = 0x145DF0u;
            goto label_145df0;
        }
    }
    ctx->pc = 0x145D2Cu;
    // 0x145d2c: 0x8c8f0060  lw          $t7, 0x60($a0)
    ctx->pc = 0x145d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x145d30: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x145D30u;
    {
        const bool branch_taken_0x145d30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x145d30) {
            ctx->pc = 0x145D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145D30u;
            // 0x145d34: 0x8e0f0048  lw          $t7, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145D48u;
            goto label_145d48;
        }
    }
    ctx->pc = 0x145D38u;
    // 0x145d38: 0xc051640  jal         func_145900
    ctx->pc = 0x145D38u;
    SET_GPR_U32(ctx, 31, 0x145D40u);
    ctx->pc = 0x145900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145900u, 0x145D38u, 0x145D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145D40u;
label_145d40:
    // 0x145d40: 0x8e0e0028  lw          $t6, 0x28($s0)
    ctx->pc = 0x145d40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_145d44:
    // 0x145d44: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x145d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_145d48:
    // 0x145d48: 0x1de00004  bgtz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x145D48u;
    {
        const bool branch_taken_0x145d48 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x145D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D48u;
        // 0x145d4c: 0x25cf0001  addiu       $t7, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d48) {
            ctx->pc = 0x145D5Cu;
            goto label_145d5c;
        }
    }
    ctx->pc = 0x145D50u;
    // 0x145d50: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x145d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x145d54: 0xae0f0048  sw          $t7, 0x48($s0)
    ctx->pc = 0x145d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
    // 0x145d58: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x145d58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
label_145d5c:
    // 0x145d5c: 0xae0f0028  sw          $t7, 0x28($s0)
    ctx->pc = 0x145d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
label_145d60:
    // 0x145d60: 0xc0515d4  jal         func_145750
    ctx->pc = 0x145D60u;
    SET_GPR_U32(ctx, 31, 0x145D68u);
    ctx->pc = 0x145D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145D60u;
    // 0x145d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145750u, 0x145D60u, 0x145D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145D68u;
label_145d68:
    // 0x145d68: 0x920f006d  lbu         $t7, 0x6D($s0)
    ctx->pc = 0x145d68u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
    // 0x145d6c: 0x55e0ffe9  bnel        $t7, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x145D6Cu;
    {
        const bool branch_taken_0x145d6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x145d6c) {
            ctx->pc = 0x145D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145D6Cu;
            // 0x145d70: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d14;
        }
    }
    ctx->pc = 0x145D74u;
    // 0x145d74: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x145d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x145d78: 0x960d002e  lhu         $t5, 0x2E($s0)
    ctx->pc = 0x145d78u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x145d7c: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x145d7cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x145d80: 0x31af8200  andi        $t7, $t5, 0x8200
    ctx->pc = 0x145d80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)33280);
    // 0x145d84: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x145D84u;
    {
        const bool branch_taken_0x145d84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D84u;
        // 0x145d88: 0xae0e0048  sw          $t6, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d84) {
            ctx->pc = 0x145D98u;
            goto label_145d98;
        }
    }
    ctx->pc = 0x145D8Cu;
    // 0x145d8c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x145d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_145d90:
    // 0x145d90: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x145D90u;
    {
        const bool branch_taken_0x145d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D90u;
        // 0x145d94: 0xae0f0028  sw          $t7, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d90) {
            ctx->pc = 0x145D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d10;
        }
    }
    ctx->pc = 0x145D98u;
label_145d98:
    // 0x145d98: 0x5dc0ffde  bgtzl       $t6, . + 4 + (-0x22 << 2)
    ctx->pc = 0x145D98u;
    {
        const bool branch_taken_0x145d98 = (GPR_S64(ctx, 14) > 0);
        if (branch_taken_0x145d98) {
            ctx->pc = 0x145D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145D98u;
            // 0x145d9c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d14;
        }
    }
    ctx->pc = 0x145DA0u;
    // 0x145da0: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x145da0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x145da4: 0x55e00009  bnel        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x145DA4u;
    {
        const bool branch_taken_0x145da4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x145da4) {
            ctx->pc = 0x145DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145DA4u;
            // 0x145da8: 0x8e0f0028  lw          $t7, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145DCCu;
            goto label_145dcc;
        }
    }
    ctx->pc = 0x145DACu;
    // 0x145dac: 0x31af0400  andi        $t7, $t5, 0x400
    ctx->pc = 0x145dacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1024);
    // 0x145db0: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x145DB0u;
    {
        const bool branch_taken_0x145db0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x145db0) {
            ctx->pc = 0x145DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145DB0u;
            // 0x145db4: 0x8e0f002c  lw          $t7, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145DD4u;
            goto label_145dd4;
        }
    }
    ctx->pc = 0x145DB8u;
    // 0x145db8: 0x960f0032  lhu         $t7, 0x32($s0)
    ctx->pc = 0x145db8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
label_145dbc:
    // 0x145dbc: 0x51e00003  beql        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x145DBCu;
    {
        const bool branch_taken_0x145dbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x145dbc) {
            ctx->pc = 0x145DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145DBCu;
            // 0x145dc0: 0x8e0f0028  lw          $t7, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145DCCu;
            goto label_145dcc;
        }
    }
    ctx->pc = 0x145DC4u;
    // 0x145dc4: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x145DC4u;
    {
        const bool branch_taken_0x145dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145DC4u;
        // 0x145dc8: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145dc4) {
            ctx->pc = 0x145D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d10;
        }
    }
    ctx->pc = 0x145DCCu;
label_145dcc:
    // 0x145dcc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x145DCCu;
    {
        const bool branch_taken_0x145dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145DCCu;
        // 0x145dd0: 0x25ef0001  addiu       $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145dcc) {
            ctx->pc = 0x145D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d90;
        }
    }
    ctx->pc = 0x145DD4u;
label_145dd4:
    // 0x145dd4: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x145dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x145dd8: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x145dd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x145ddc: 0x55e0ffcc  bnel        $t7, $zero, . + 4 + (-0x34 << 2)
    ctx->pc = 0x145DDCu;
    {
        const bool branch_taken_0x145ddc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x145ddc) {
            ctx->pc = 0x145DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145DDCu;
            // 0x145de0: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d10;
        }
    }
    ctx->pc = 0x145DE4u;
    // 0x145de4: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x145DE4u;
    {
        const bool branch_taken_0x145de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145DE4u;
        // 0x145de8: 0x8e0f004c  lw          $t7, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145de4) {
            ctx->pc = 0x145DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145dbc;
        }
    }
    ctx->pc = 0x145DECu;
    // 0x145dec: 0x0  nop
    ctx->pc = 0x145decu;
    // NOP
label_145df0:
    // 0x145df0: 0xc051640  jal         func_145900
    ctx->pc = 0x145DF0u;
    SET_GPR_U32(ctx, 31, 0x145DF8u);
    ctx->pc = 0x145900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145900u, 0x145DF0u, 0x145DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145DF8u;
label_145df8:
    // 0x145df8: 0x960f002e  lhu         $t7, 0x2E($s0)
    ctx->pc = 0x145df8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x145dfc: 0x31ef0400  andi        $t7, $t7, 0x400
    ctx->pc = 0x145dfcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1024);
    // 0x145e00: 0x11e0ffd0  beqz        $t7, . + 4 + (-0x30 << 2)
    ctx->pc = 0x145E00u;
    {
        const bool branch_taken_0x145e00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E00u;
        // 0x145e04: 0x8e0e0028  lw          $t6, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145e00) {
            ctx->pc = 0x145D44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d44;
        }
    }
    ctx->pc = 0x145E08u;
    // 0x145e08: 0x960f0032  lhu         $t7, 0x32($s0)
    ctx->pc = 0x145e08u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x145e0c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x145e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x145e10: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x145E10u;
    {
        const bool branch_taken_0x145e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E10u;
        // 0x145e14: 0xa60f0032  sh          $t7, 0x32($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145e10) {
            ctx->pc = 0x145D44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d44;
        }
    }
    ctx->pc = 0x145E18u;
label_145e18:
    // 0x145e18: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x145E18u;
    {
        const bool branch_taken_0x145e18 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x145E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E18u;
        // 0x145e1c: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145e18) {
            ctx->pc = 0x145E38u;
            goto label_145e38;
        }
    }
    ctx->pc = 0x145E20u;
    // 0x145e20: 0x55cfffbc  bnel        $t6, $t7, . + 4 + (-0x44 << 2)
    ctx->pc = 0x145E20u;
    {
        const bool branch_taken_0x145e20 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x145e20) {
            ctx->pc = 0x145E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145E20u;
            // 0x145e24: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d14;
        }
    }
    ctx->pc = 0x145E28u;
    // 0x145e28: 0xc0517e6  jal         func_145F98
    ctx->pc = 0x145E28u;
    SET_GPR_U32(ctx, 31, 0x145E30u);
    ctx->pc = 0x145F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F98u, 0x145E28u, 0x145E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145E30u;
label_145e30:
    // 0x145e30: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x145E30u;
    {
        const bool branch_taken_0x145e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E30u;
        // 0x145e34: 0xa200006c  sb          $zero, 0x6C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145e30) {
            ctx->pc = 0x145D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d10;
        }
    }
    ctx->pc = 0x145E38u;
label_145e38:
    // 0x145e38: 0xc0515d4  jal         func_145750
    ctx->pc = 0x145E38u;
    SET_GPR_U32(ctx, 31, 0x145E40u);
    ctx->pc = 0x145750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145750u, 0x145E38u, 0x145E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145E40u;
label_145e40:
    // 0x145e40: 0x920f006d  lbu         $t7, 0x6D($s0)
    ctx->pc = 0x145e40u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 109)));
    // 0x145e44: 0x55e0ffb3  bnel        $t7, $zero, . + 4 + (-0x4D << 2)
    ctx->pc = 0x145E44u;
    {
        const bool branch_taken_0x145e44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x145e44) {
            ctx->pc = 0x145E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145E44u;
            // 0x145e48: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d14;
        }
    }
    ctx->pc = 0x145E4Cu;
    // 0x145e4c: 0x960f002e  lhu         $t7, 0x2E($s0)
    ctx->pc = 0x145e4cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x145e50: 0x31ef8200  andi        $t7, $t7, 0x8200
    ctx->pc = 0x145e50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)33280);
    // 0x145e54: 0x55e0ffdd  bnel        $t7, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x145E54u;
    {
        const bool branch_taken_0x145e54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x145e54) {
            ctx->pc = 0x145E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145E54u;
            // 0x145e58: 0x8e0f0028  lw          $t7, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145dcc;
        }
    }
    ctx->pc = 0x145E5Cu;
    // 0x145e5c: 0x8e0f0060  lw          $t7, 0x60($s0)
    ctx->pc = 0x145e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x145e60: 0x5de0ffac  bgtzl       $t7, . + 4 + (-0x54 << 2)
    ctx->pc = 0x145E60u;
    {
        const bool branch_taken_0x145e60 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x145e60) {
            ctx->pc = 0x145E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145E60u;
            // 0x145e64: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145d14;
        }
    }
    ctx->pc = 0x145E68u;
    // 0x145e68: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x145E68u;
    {
        const bool branch_taken_0x145e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E68u;
        // 0x145e6c: 0x8e0f0028  lw          $t7, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145e68) {
            ctx->pc = 0x145DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145dcc;
        }
    }
    ctx->pc = 0x145E70u;
}
