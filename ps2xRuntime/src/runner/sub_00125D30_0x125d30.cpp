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

// Function: sub_00125D30
// Address: 0x125d30 - 0x125de8
void sub_00125D30_0x125d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125D30_0x125d30");
#endif

    switch (ctx->pc) {
        case 0x125d94u: goto label_125d94;
        case 0x125d9cu: goto label_125d9c;
        case 0x125db0u: goto label_125db0;
        case 0x125db8u: goto label_125db8;
        case 0x125dc4u: goto label_125dc4;
        case 0x125dd8u: goto label_125dd8;
        default: break;
    }

    ctx->pc = 0x125d30u;

    // 0x125d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x125d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x125d34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x125d34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x125d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x125d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x125d3c: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x125d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x125d40: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x125d40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x125d44: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x125d44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x125d48: 0x8daf00b0  lw          $t7, 0xB0($t5)
    ctx->pc = 0x125d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 176)));
    // 0x125d4c: 0x51e0001d  beql        $t7, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x125D4Cu;
    {
        const bool branch_taken_0x125d4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x125d4c) {
            ctx->pc = 0x125D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125D4Cu;
            // 0x125d50: 0x8daf0068  lw          $t7, 0x68($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125DC4u;
            goto label_125dc4;
        }
    }
    ctx->pc = 0x125D54u;
    // 0x125d54: 0x8daf0050  lw          $t7, 0x50($t5)
    ctx->pc = 0x125d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 80)));
    // 0x125d58: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x125D58u;
    {
        const bool branch_taken_0x125d58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x125d58) {
            ctx->pc = 0x125D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125D58u;
            // 0x125d5c: 0x8daf0068  lw          $t7, 0x68($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125D84u;
            goto label_125d84;
        }
    }
    ctx->pc = 0x125D60u;
    // 0x125d60: 0x91af006c  lbu         $t7, 0x6C($t5)
    ctx->pc = 0x125d60u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 108)));
    // 0x125d64: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x125D64u;
    {
        const bool branch_taken_0x125d64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x125d64) {
            ctx->pc = 0x125D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125D64u;
            // 0x125d68: 0x8daf0068  lw          $t7, 0x68($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125D84u;
            goto label_125d84;
        }
    }
    ctx->pc = 0x125D6Cu;
    // 0x125d6c: 0x91af05c8  lbu         $t7, 0x5C8($t5)
    ctx->pc = 0x125d6cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 1480)));
    // 0x125d70: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x125D70u;
    {
        const bool branch_taken_0x125d70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x125d70) {
            ctx->pc = 0x125D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125D70u;
            // 0x125d74: 0x8daf0068  lw          $t7, 0x68($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125D84u;
            goto label_125d84;
        }
    }
    ctx->pc = 0x125D78u;
    // 0x125d78: 0x91af0b04  lbu         $t7, 0xB04($t5)
    ctx->pc = 0x125d78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2820)));
    // 0x125d7c: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x125D7Cu;
    {
        const bool branch_taken_0x125d7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D7Cu;
        // 0x125d80: 0x8daf0068  lw          $t7, 0x68($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d7c) {
            ctx->pc = 0x125DC4u;
            goto label_125dc4;
        }
    }
    ctx->pc = 0x125D84u;
label_125d84:
    // 0x125d84: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x125D84u;
    {
        const bool branch_taken_0x125d84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x125D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D84u;
        // 0x125d88: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d84) {
            ctx->pc = 0x125DB0u;
            goto label_125db0;
        }
    }
    ctx->pc = 0x125D8Cu;
    // 0x125d8c: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x125d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x125d90: 0x24a59118  addiu       $a1, $a1, -0x6EE8
    ctx->pc = 0x125d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938904));
label_125d94:
    // 0x125d94: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125d94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125d98: 0x24c6a2a8  addiu       $a2, $a2, -0x5D58
    ctx->pc = 0x125d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943400));
label_125d9c:
    // 0x125d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x125d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125da0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x125da0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125da4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x125da4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125da8: 0x805cf02  j           func_173C08
    ctx->pc = 0x125DA8u;
    ctx->pc = 0x125DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125DA8u;
    // 0x125dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    sub_00173C08_0x173c08(rdram, ctx, runtime); return;
    ctx->pc = 0x125DB0u;
label_125db0:
    // 0x125db0: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x125db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x125db4: 0x24a59118  addiu       $a1, $a1, -0x6EE8
    ctx->pc = 0x125db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938904));
label_125db8:
    // 0x125db8: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125db8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125dbc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x125DBCu;
    {
        const bool branch_taken_0x125dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DBCu;
        // 0x125dc0: 0x24c6a2b0  addiu       $a2, $a2, -0x5D50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125dbc) {
            ctx->pc = 0x125D9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125d9c;
        }
    }
    ctx->pc = 0x125DC4u;
label_125dc4:
    // 0x125dc4: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x125DC4u;
    {
        const bool branch_taken_0x125dc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x125DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DC4u;
        // 0x125dc8: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125dc4) {
            ctx->pc = 0x125DD8u;
            goto label_125dd8;
        }
    }
    ctx->pc = 0x125DCCu;
    // 0x125dcc: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x125dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x125dd0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x125DD0u;
    {
        const bool branch_taken_0x125dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DD0u;
        // 0x125dd4: 0x24a59130  addiu       $a1, $a1, -0x6ED0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125dd0) {
            ctx->pc = 0x125D94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125d94;
        }
    }
    ctx->pc = 0x125DD8u;
label_125dd8:
    // 0x125dd8: 0x8c8400b4  lw          $a0, 0xB4($a0)
    ctx->pc = 0x125dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
    // 0x125ddc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x125DDCu;
    {
        const bool branch_taken_0x125ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125DDCu;
        // 0x125de0: 0x24a59130  addiu       $a1, $a1, -0x6ED0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ddc) {
            ctx->pc = 0x125DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125db8;
        }
    }
    ctx->pc = 0x125DE4u;
    // 0x125de4: 0x0  nop
    ctx->pc = 0x125de4u;
    // NOP
    ctx->pc = 0x125de8u;
}
