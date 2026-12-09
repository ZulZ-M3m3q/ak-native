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

// Function: sub_00173C88
// Address: 0x173c88 - 0x174220
void sub_00173C88_0x173c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173C88_0x173c88");
#endif

    switch (ctx->pc) {
        case 0x173cb0u: goto label_173cb0;
        case 0x173ce0u: goto label_173ce0;
        case 0x173d20u: goto label_173d20;
        case 0x173d64u: goto label_173d64;
        case 0x173da4u: goto label_173da4;
        case 0x173de8u: goto label_173de8;
        case 0x173e2cu: goto label_173e2c;
        case 0x173e70u: goto label_173e70;
        case 0x173eb4u: goto label_173eb4;
        case 0x173ef8u: goto label_173ef8;
        case 0x173f38u: goto label_173f38;
        case 0x173f7cu: goto label_173f7c;
        case 0x173fbcu: goto label_173fbc;
        case 0x174000u: goto label_174000;
        case 0x174044u: goto label_174044;
        case 0x174088u: goto label_174088;
        case 0x1740c8u: goto label_1740c8;
        case 0x17410cu: goto label_17410c;
        case 0x17414cu: goto label_17414c;
        case 0x174170u: goto label_174170;
        case 0x17419cu: goto label_17419c;
        case 0x1741e0u: goto label_1741e0;
        default: break;
    }

    ctx->pc = 0x173c88u;

    // 0x173c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173c8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x173c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x173c90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x173c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x173c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x173c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173c98: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x173c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x173c9c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x173c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x173ca0: 0x10a0015a  beqz        $a1, . + 4 + (0x15A << 2)
    ctx->pc = 0x173CA0u;
    {
        const bool branch_taken_0x173ca0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x173CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173CA0u;
        // 0x173ca4: 0xae050004  sw          $a1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ca0) {
            ctx->pc = 0x17420Cu;
            goto label_17420c;
        }
    }
    ctx->pc = 0x173CA8u;
    // 0x173ca8: 0xc05cf08  jal         func_173C20
    ctx->pc = 0x173CA8u;
    SET_GPR_U32(ctx, 31, 0x173CB0u);
    ctx->pc = 0x173C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C20u, 0x173CA8u, 0x173CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x173CB0u;
label_173cb0:
    // 0x173cb0: 0x50400157  beql        $v0, $zero, . + 4 + (0x157 << 2)
    ctx->pc = 0x173CB0u;
    {
        const bool branch_taken_0x173cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x173cb0) {
            ctx->pc = 0x173CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x173CB0u;
            // 0x173cb4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174210u;
            goto label_174210;
        }
    }
    ctx->pc = 0x173CB8u;
    // 0x173cb8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x173cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173cbc: 0x260b0008  addiu       $t3, $s0, 0x8
    ctx->pc = 0x173cbcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x173cc0: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x173cc0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173cc4: 0x8dee0054  lw          $t6, 0x54($t7)
    ctx->pc = 0x173cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x173cc8: 0x8dea0058  lw          $t2, 0x58($t7)
    ctx->pc = 0x173cc8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x173ccc: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x173cccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x173cd0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x173cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x173cd4: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x173CD4u;
    {
        const bool branch_taken_0x173cd4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x173CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173CD4u;
        // 0x173cd8: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173cd4) {
            ctx->pc = 0x173CFCu;
            goto label_173cfc;
        }
    }
    ctx->pc = 0x173CDCu;
    // 0x173cdc: 0x25ef0040  addiu       $t7, $t7, 0x40
    ctx->pc = 0x173cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
label_173ce0:
    // 0x173ce0: 0x0  nop
    ctx->pc = 0x173ce0u;
    // NOP
    // 0x173ce4: 0x0  nop
    ctx->pc = 0x173ce4u;
    // NOP
    // 0x173ce8: 0x0  nop
    ctx->pc = 0x173ce8u;
    // NOP
    // 0x173cec: 0x0  nop
    ctx->pc = 0x173cecu;
    // NOP
    // 0x173cf0: 0x0  nop
    ctx->pc = 0x173cf0u;
    // NOP
    // 0x173cf4: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173CF4u;
    {
        const bool branch_taken_0x173cf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x173CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173CF4u;
        // 0x173cf8: 0x25ef0040  addiu       $t7, $t7, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173cf4) {
            ctx->pc = 0x173CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173ce0;
        }
    }
    ctx->pc = 0x173CFCu;
label_173cfc:
    // 0x173cfc: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x173cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x173d00: 0xa7980  sll         $t7, $t2, 6
    ctx->pc = 0x173d00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 6));
    // 0x173d04: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x173d04u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x173d08: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x173d08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x173d0c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x173d0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x173d10: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x173d10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x173d14: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x173D14u;
    {
        const bool branch_taken_0x173d14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x173D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D14u;
        // 0x173d18: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173d14) {
            ctx->pc = 0x173D3Cu;
            goto label_173d3c;
        }
    }
    ctx->pc = 0x173D1Cu;
    // 0x173d1c: 0x25ce0040  addiu       $t6, $t6, 0x40
    ctx->pc = 0x173d1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
label_173d20:
    // 0x173d20: 0x0  nop
    ctx->pc = 0x173d20u;
    // NOP
    // 0x173d24: 0x0  nop
    ctx->pc = 0x173d24u;
    // NOP
    // 0x173d28: 0x0  nop
    ctx->pc = 0x173d28u;
    // NOP
    // 0x173d2c: 0x0  nop
    ctx->pc = 0x173d2cu;
    // NOP
    // 0x173d30: 0x0  nop
    ctx->pc = 0x173d30u;
    // NOP
    // 0x173d34: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173D34u;
    {
        const bool branch_taken_0x173d34 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x173D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D34u;
        // 0x173d38: 0x25ce0040  addiu       $t6, $t6, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173d34) {
            ctx->pc = 0x173D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173d20;
        }
    }
    ctx->pc = 0x173D3Cu;
label_173d3c:
    // 0x173d3c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x173d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173d40: 0x260b0014  addiu       $t3, $s0, 0x14
    ctx->pc = 0x173d40u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x173d44: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x173d44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173d48: 0x8dee005c  lw          $t6, 0x5C($t7)
    ctx->pc = 0x173d48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
    // 0x173d4c: 0x8dea0060  lw          $t2, 0x60($t7)
    ctx->pc = 0x173d4cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
    // 0x173d50: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x173d50u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x173d54: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x173d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x173d58: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x173D58u;
    {
        const bool branch_taken_0x173d58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x173D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D58u;
        // 0x173d5c: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173d58) {
            ctx->pc = 0x173D80u;
            goto label_173d80;
        }
    }
    ctx->pc = 0x173D60u;
    // 0x173d60: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x173d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
label_173d64:
    // 0x173d64: 0x0  nop
    ctx->pc = 0x173d64u;
    // NOP
    // 0x173d68: 0x0  nop
    ctx->pc = 0x173d68u;
    // NOP
    // 0x173d6c: 0x0  nop
    ctx->pc = 0x173d6cu;
    // NOP
    // 0x173d70: 0x0  nop
    ctx->pc = 0x173d70u;
    // NOP
    // 0x173d74: 0x0  nop
    ctx->pc = 0x173d74u;
    // NOP
    // 0x173d78: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173D78u;
    {
        const bool branch_taken_0x173d78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x173D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D78u;
        // 0x173d7c: 0x25ef0020  addiu       $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173d78) {
            ctx->pc = 0x173D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173d64;
        }
    }
    ctx->pc = 0x173D80u;
label_173d80:
    // 0x173d80: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x173d80u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x173d84: 0xa7940  sll         $t7, $t2, 5
    ctx->pc = 0x173d84u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x173d88: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x173d88u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x173d8c: 0x8e0e0014  lw          $t6, 0x14($s0)
    ctx->pc = 0x173d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x173d90: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x173d90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x173d94: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x173d94u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x173d98: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x173D98u;
    {
        const bool branch_taken_0x173d98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x173D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173D98u;
        // 0x173d9c: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173d98) {
            ctx->pc = 0x173DC0u;
            goto label_173dc0;
        }
    }
    ctx->pc = 0x173DA0u;
    // 0x173da0: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x173da0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
label_173da4:
    // 0x173da4: 0x0  nop
    ctx->pc = 0x173da4u;
    // NOP
    // 0x173da8: 0x0  nop
    ctx->pc = 0x173da8u;
    // NOP
    // 0x173dac: 0x0  nop
    ctx->pc = 0x173dacu;
    // NOP
    // 0x173db0: 0x0  nop
    ctx->pc = 0x173db0u;
    // NOP
    // 0x173db4: 0x0  nop
    ctx->pc = 0x173db4u;
    // NOP
    // 0x173db8: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173DB8u;
    {
        const bool branch_taken_0x173db8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x173DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173DB8u;
        // 0x173dbc: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173db8) {
            ctx->pc = 0x173DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173da4;
        }
    }
    ctx->pc = 0x173DC0u;
label_173dc0:
    // 0x173dc0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x173dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173dc4: 0x260b0020  addiu       $t3, $s0, 0x20
    ctx->pc = 0x173dc4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x173dc8: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x173dc8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173dcc: 0x8dee0064  lw          $t6, 0x64($t7)
    ctx->pc = 0x173dccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
    // 0x173dd0: 0x8dea0068  lw          $t2, 0x68($t7)
    ctx->pc = 0x173dd0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
    // 0x173dd4: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x173dd4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x173dd8: 0x8e0f0020  lw          $t7, 0x20($s0)
    ctx->pc = 0x173dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x173ddc: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x173DDCu;
    {
        const bool branch_taken_0x173ddc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x173DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173DDCu;
        // 0x173de0: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ddc) {
            ctx->pc = 0x173E04u;
            goto label_173e04;
        }
    }
    ctx->pc = 0x173DE4u;
    // 0x173de4: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x173de4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_173de8:
    // 0x173de8: 0x0  nop
    ctx->pc = 0x173de8u;
    // NOP
    // 0x173dec: 0x0  nop
    ctx->pc = 0x173decu;
    // NOP
    // 0x173df0: 0x0  nop
    ctx->pc = 0x173df0u;
    // NOP
    // 0x173df4: 0x0  nop
    ctx->pc = 0x173df4u;
    // NOP
    // 0x173df8: 0x0  nop
    ctx->pc = 0x173df8u;
    // NOP
    // 0x173dfc: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173DFCu;
    {
        const bool branch_taken_0x173dfc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x173E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173DFCu;
        // 0x173e00: 0x25ef000c  addiu       $t7, $t7, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173dfc) {
            ctx->pc = 0x173DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173de8;
        }
    }
    ctx->pc = 0x173E04u;
label_173e04:
    // 0x173e04: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x173e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x173e08: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x173e08u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x173e0c: 0x14f7818  mult        $t7, $t2, $t7
    ctx->pc = 0x173e0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x173e10: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x173e10u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x173e14: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x173e14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x173e18: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x173e18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x173e1c: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x173e1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x173e20: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x173E20u;
    {
        const bool branch_taken_0x173e20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x173E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173E20u;
        // 0x173e24: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173e20) {
            ctx->pc = 0x173E48u;
            goto label_173e48;
        }
    }
    ctx->pc = 0x173E28u;
    // 0x173e28: 0x25ce000c  addiu       $t6, $t6, 0xC
    ctx->pc = 0x173e28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
label_173e2c:
    // 0x173e2c: 0x0  nop
    ctx->pc = 0x173e2cu;
    // NOP
    // 0x173e30: 0x0  nop
    ctx->pc = 0x173e30u;
    // NOP
    // 0x173e34: 0x0  nop
    ctx->pc = 0x173e34u;
    // NOP
    // 0x173e38: 0x0  nop
    ctx->pc = 0x173e38u;
    // NOP
    // 0x173e3c: 0x0  nop
    ctx->pc = 0x173e3cu;
    // NOP
    // 0x173e40: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173E40u;
    {
        const bool branch_taken_0x173e40 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x173E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173E40u;
        // 0x173e44: 0x25ce000c  addiu       $t6, $t6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173e40) {
            ctx->pc = 0x173E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173e2c;
        }
    }
    ctx->pc = 0x173E48u;
label_173e48:
    // 0x173e48: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x173e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173e4c: 0x260b002c  addiu       $t3, $s0, 0x2C
    ctx->pc = 0x173e4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x173e50: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x173e50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173e54: 0x8dee006c  lw          $t6, 0x6C($t7)
    ctx->pc = 0x173e54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
    // 0x173e58: 0x8dea0070  lw          $t2, 0x70($t7)
    ctx->pc = 0x173e58u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 112)));
    // 0x173e5c: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x173e5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x173e60: 0x8e0f002c  lw          $t7, 0x2C($s0)
    ctx->pc = 0x173e60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x173e64: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x173E64u;
    {
        const bool branch_taken_0x173e64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x173E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173E64u;
        // 0x173e68: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173e64) {
            ctx->pc = 0x173E8Cu;
            goto label_173e8c;
        }
    }
    ctx->pc = 0x173E6Cu;
    // 0x173e6c: 0x25ef0028  addiu       $t7, $t7, 0x28
    ctx->pc = 0x173e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
label_173e70:
    // 0x173e70: 0x0  nop
    ctx->pc = 0x173e70u;
    // NOP
    // 0x173e74: 0x0  nop
    ctx->pc = 0x173e74u;
    // NOP
    // 0x173e78: 0x0  nop
    ctx->pc = 0x173e78u;
    // NOP
    // 0x173e7c: 0x0  nop
    ctx->pc = 0x173e7cu;
    // NOP
    // 0x173e80: 0x0  nop
    ctx->pc = 0x173e80u;
    // NOP
    // 0x173e84: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173E84u;
    {
        const bool branch_taken_0x173e84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x173E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173E84u;
        // 0x173e88: 0x25ef0028  addiu       $t7, $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173e84) {
            ctx->pc = 0x173E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173e70;
        }
    }
    ctx->pc = 0x173E8Cu;
label_173e8c:
    // 0x173e8c: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x173e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x173e90: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x173e90u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x173e94: 0x14f7818  mult        $t7, $t2, $t7
    ctx->pc = 0x173e94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x173e98: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x173e98u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x173e9c: 0x8e0e002c  lw          $t6, 0x2C($s0)
    ctx->pc = 0x173e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x173ea0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x173ea0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x173ea4: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x173ea4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x173ea8: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x173EA8u;
    {
        const bool branch_taken_0x173ea8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x173EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173EA8u;
        // 0x173eac: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ea8) {
            ctx->pc = 0x173ED0u;
            goto label_173ed0;
        }
    }
    ctx->pc = 0x173EB0u;
    // 0x173eb0: 0x25ce0028  addiu       $t6, $t6, 0x28
    ctx->pc = 0x173eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
label_173eb4:
    // 0x173eb4: 0x0  nop
    ctx->pc = 0x173eb4u;
    // NOP
    // 0x173eb8: 0x0  nop
    ctx->pc = 0x173eb8u;
    // NOP
    // 0x173ebc: 0x0  nop
    ctx->pc = 0x173ebcu;
    // NOP
    // 0x173ec0: 0x0  nop
    ctx->pc = 0x173ec0u;
    // NOP
    // 0x173ec4: 0x0  nop
    ctx->pc = 0x173ec4u;
    // NOP
    // 0x173ec8: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173EC8u;
    {
        const bool branch_taken_0x173ec8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x173ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173EC8u;
        // 0x173ecc: 0x25ce0028  addiu       $t6, $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ec8) {
            ctx->pc = 0x173EB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173eb4;
        }
    }
    ctx->pc = 0x173ED0u;
label_173ed0:
    // 0x173ed0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x173ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173ed4: 0x260b0038  addiu       $t3, $s0, 0x38
    ctx->pc = 0x173ed4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x173ed8: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x173ed8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173edc: 0x8dee007c  lw          $t6, 0x7C($t7)
    ctx->pc = 0x173edcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 124)));
    // 0x173ee0: 0x8dea0080  lw          $t2, 0x80($t7)
    ctx->pc = 0x173ee0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 128)));
    // 0x173ee4: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x173ee4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x173ee8: 0x8e0f0038  lw          $t7, 0x38($s0)
    ctx->pc = 0x173ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x173eec: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x173EECu;
    {
        const bool branch_taken_0x173eec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x173EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173EECu;
        // 0x173ef0: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173eec) {
            ctx->pc = 0x173F14u;
            goto label_173f14;
        }
    }
    ctx->pc = 0x173EF4u;
    // 0x173ef4: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x173ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_173ef8:
    // 0x173ef8: 0x0  nop
    ctx->pc = 0x173ef8u;
    // NOP
    // 0x173efc: 0x0  nop
    ctx->pc = 0x173efcu;
    // NOP
    // 0x173f00: 0x0  nop
    ctx->pc = 0x173f00u;
    // NOP
    // 0x173f04: 0x0  nop
    ctx->pc = 0x173f04u;
    // NOP
    // 0x173f08: 0x0  nop
    ctx->pc = 0x173f08u;
    // NOP
    // 0x173f0c: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173F0Cu;
    {
        const bool branch_taken_0x173f0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x173F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F0Cu;
        // 0x173f10: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173f0c) {
            ctx->pc = 0x173EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173ef8;
        }
    }
    ctx->pc = 0x173F14u;
label_173f14:
    // 0x173f14: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x173f14u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x173f18: 0xa78c0  sll         $t7, $t2, 3
    ctx->pc = 0x173f18u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x173f1c: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x173f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x173f20: 0x8e0e0038  lw          $t6, 0x38($s0)
    ctx->pc = 0x173f20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x173f24: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x173f24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x173f28: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x173f28u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x173f2c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x173F2Cu;
    {
        const bool branch_taken_0x173f2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x173F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F2Cu;
        // 0x173f30: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173f2c) {
            ctx->pc = 0x173F54u;
            goto label_173f54;
        }
    }
    ctx->pc = 0x173F34u;
    // 0x173f34: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x173f34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_173f38:
    // 0x173f38: 0x0  nop
    ctx->pc = 0x173f38u;
    // NOP
    // 0x173f3c: 0x0  nop
    ctx->pc = 0x173f3cu;
    // NOP
    // 0x173f40: 0x0  nop
    ctx->pc = 0x173f40u;
    // NOP
    // 0x173f44: 0x0  nop
    ctx->pc = 0x173f44u;
    // NOP
    // 0x173f48: 0x0  nop
    ctx->pc = 0x173f48u;
    // NOP
    // 0x173f4c: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173F4Cu;
    {
        const bool branch_taken_0x173f4c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x173F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F4Cu;
        // 0x173f50: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173f4c) {
            ctx->pc = 0x173F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173f38;
        }
    }
    ctx->pc = 0x173F54u;
label_173f54:
    // 0x173f54: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x173f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173f58: 0x260b0050  addiu       $t3, $s0, 0x50
    ctx->pc = 0x173f58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x173f5c: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x173f5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173f60: 0x8dee0084  lw          $t6, 0x84($t7)
    ctx->pc = 0x173f60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 132)));
    // 0x173f64: 0x8dea0088  lw          $t2, 0x88($t7)
    ctx->pc = 0x173f64u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 136)));
    // 0x173f68: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x173f68u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x173f6c: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x173f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x173f70: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x173F70u;
    {
        const bool branch_taken_0x173f70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x173F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F70u;
        // 0x173f74: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173f70) {
            ctx->pc = 0x173F98u;
            goto label_173f98;
        }
    }
    ctx->pc = 0x173F78u;
    // 0x173f78: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x173f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_173f7c:
    // 0x173f7c: 0x0  nop
    ctx->pc = 0x173f7cu;
    // NOP
    // 0x173f80: 0x0  nop
    ctx->pc = 0x173f80u;
    // NOP
    // 0x173f84: 0x0  nop
    ctx->pc = 0x173f84u;
    // NOP
    // 0x173f88: 0x0  nop
    ctx->pc = 0x173f88u;
    // NOP
    // 0x173f8c: 0x0  nop
    ctx->pc = 0x173f8cu;
    // NOP
    // 0x173f90: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173F90u;
    {
        const bool branch_taken_0x173f90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x173F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173F90u;
        // 0x173f94: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173f90) {
            ctx->pc = 0x173F7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173f7c;
        }
    }
    ctx->pc = 0x173F98u;
label_173f98:
    // 0x173f98: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x173f98u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x173f9c: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x173f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x173fa0: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x173fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x173fa4: 0x8e0e0050  lw          $t6, 0x50($s0)
    ctx->pc = 0x173fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x173fa8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x173fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x173fac: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x173facu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x173fb0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x173FB0u;
    {
        const bool branch_taken_0x173fb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x173FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FB0u;
        // 0x173fb4: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173fb0) {
            ctx->pc = 0x173FD8u;
            goto label_173fd8;
        }
    }
    ctx->pc = 0x173FB8u;
    // 0x173fb8: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x173fb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_173fbc:
    // 0x173fbc: 0x0  nop
    ctx->pc = 0x173fbcu;
    // NOP
    // 0x173fc0: 0x0  nop
    ctx->pc = 0x173fc0u;
    // NOP
    // 0x173fc4: 0x0  nop
    ctx->pc = 0x173fc4u;
    // NOP
    // 0x173fc8: 0x0  nop
    ctx->pc = 0x173fc8u;
    // NOP
    // 0x173fcc: 0x0  nop
    ctx->pc = 0x173fccu;
    // NOP
    // 0x173fd0: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x173FD0u;
    {
        const bool branch_taken_0x173fd0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x173FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FD0u;
        // 0x173fd4: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173fd0) {
            ctx->pc = 0x173FBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_173fbc;
        }
    }
    ctx->pc = 0x173FD8u;
label_173fd8:
    // 0x173fd8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x173fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x173fdc: 0x260b0044  addiu       $t3, $s0, 0x44
    ctx->pc = 0x173fdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x173fe0: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x173fe0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x173fe4: 0x8dee0074  lw          $t6, 0x74($t7)
    ctx->pc = 0x173fe4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 116)));
    // 0x173fe8: 0x8dea0078  lw          $t2, 0x78($t7)
    ctx->pc = 0x173fe8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 120)));
    // 0x173fec: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x173fecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x173ff0: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x173ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x173ff4: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x173FF4u;
    {
        const bool branch_taken_0x173ff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x173FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173FF4u;
        // 0x173ff8: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173ff4) {
            ctx->pc = 0x17401Cu;
            goto label_17401c;
        }
    }
    ctx->pc = 0x173FFCu;
    // 0x173ffc: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x173ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_174000:
    // 0x174000: 0x0  nop
    ctx->pc = 0x174000u;
    // NOP
    // 0x174004: 0x0  nop
    ctx->pc = 0x174004u;
    // NOP
    // 0x174008: 0x0  nop
    ctx->pc = 0x174008u;
    // NOP
    // 0x17400c: 0x0  nop
    ctx->pc = 0x17400cu;
    // NOP
    // 0x174010: 0x0  nop
    ctx->pc = 0x174010u;
    // NOP
    // 0x174014: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174014u;
    {
        const bool branch_taken_0x174014 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x174018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174014u;
        // 0x174018: 0x25ef000c  addiu       $t7, $t7, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174014) {
            ctx->pc = 0x174000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174000;
        }
    }
    ctx->pc = 0x17401Cu;
label_17401c:
    // 0x17401c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x17401cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x174020: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x174020u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x174024: 0x14f7818  mult        $t7, $t2, $t7
    ctx->pc = 0x174024u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x174028: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x174028u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x17402c: 0x8e0e0044  lw          $t6, 0x44($s0)
    ctx->pc = 0x17402cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x174030: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x174030u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x174034: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x174034u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174038: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x174038u;
    {
        const bool branch_taken_0x174038 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174038u;
        // 0x17403c: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174038) {
            ctx->pc = 0x174060u;
            goto label_174060;
        }
    }
    ctx->pc = 0x174040u;
    // 0x174040: 0x25ce000c  addiu       $t6, $t6, 0xC
    ctx->pc = 0x174040u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
label_174044:
    // 0x174044: 0x0  nop
    ctx->pc = 0x174044u;
    // NOP
    // 0x174048: 0x0  nop
    ctx->pc = 0x174048u;
    // NOP
    // 0x17404c: 0x0  nop
    ctx->pc = 0x17404cu;
    // NOP
    // 0x174050: 0x0  nop
    ctx->pc = 0x174050u;
    // NOP
    // 0x174054: 0x0  nop
    ctx->pc = 0x174054u;
    // NOP
    // 0x174058: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174058u;
    {
        const bool branch_taken_0x174058 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x17405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174058u;
        // 0x17405c: 0x25ce000c  addiu       $t6, $t6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174058) {
            ctx->pc = 0x174044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174044;
        }
    }
    ctx->pc = 0x174060u;
label_174060:
    // 0x174060: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x174060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x174064: 0x260b005c  addiu       $t3, $s0, 0x5C
    ctx->pc = 0x174064u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x174068: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x174068u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17406c: 0x8dee008c  lw          $t6, 0x8C($t7)
    ctx->pc = 0x17406cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 140)));
    // 0x174070: 0x8dea0090  lw          $t2, 0x90($t7)
    ctx->pc = 0x174070u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 144)));
    // 0x174074: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x174074u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x174078: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x174078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x17407c: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x17407Cu;
    {
        const bool branch_taken_0x17407c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x174080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17407Cu;
        // 0x174080: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17407c) {
            ctx->pc = 0x1740A4u;
            goto label_1740a4;
        }
    }
    ctx->pc = 0x174084u;
    // 0x174084: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x174084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_174088:
    // 0x174088: 0x0  nop
    ctx->pc = 0x174088u;
    // NOP
    // 0x17408c: 0x0  nop
    ctx->pc = 0x17408cu;
    // NOP
    // 0x174090: 0x0  nop
    ctx->pc = 0x174090u;
    // NOP
    // 0x174094: 0x0  nop
    ctx->pc = 0x174094u;
    // NOP
    // 0x174098: 0x0  nop
    ctx->pc = 0x174098u;
    // NOP
    // 0x17409c: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17409Cu;
    {
        const bool branch_taken_0x17409c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x1740A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17409Cu;
        // 0x1740a0: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17409c) {
            ctx->pc = 0x174088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174088;
        }
    }
    ctx->pc = 0x1740A4u;
label_1740a4:
    // 0x1740a4: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x1740a4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x1740a8: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x1740a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1740ac: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x1740acu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x1740b0: 0x8e0e005c  lw          $t6, 0x5C($s0)
    ctx->pc = 0x1740b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1740b4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1740b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1740b8: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x1740b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1740bc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1740BCu;
    {
        const bool branch_taken_0x1740bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1740C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740BCu;
        // 0x1740c0: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1740bc) {
            ctx->pc = 0x1740E4u;
            goto label_1740e4;
        }
    }
    ctx->pc = 0x1740C4u;
    // 0x1740c4: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x1740c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_1740c8:
    // 0x1740c8: 0x0  nop
    ctx->pc = 0x1740c8u;
    // NOP
    // 0x1740cc: 0x0  nop
    ctx->pc = 0x1740ccu;
    // NOP
    // 0x1740d0: 0x0  nop
    ctx->pc = 0x1740d0u;
    // NOP
    // 0x1740d4: 0x0  nop
    ctx->pc = 0x1740d4u;
    // NOP
    // 0x1740d8: 0x0  nop
    ctx->pc = 0x1740d8u;
    // NOP
    // 0x1740dc: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1740DCu;
    {
        const bool branch_taken_0x1740dc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1740E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1740DCu;
        // 0x1740e0: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1740dc) {
            ctx->pc = 0x1740C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1740c8;
        }
    }
    ctx->pc = 0x1740E4u;
label_1740e4:
    // 0x1740e4: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1740e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1740e8: 0x260b0068  addiu       $t3, $s0, 0x68
    ctx->pc = 0x1740e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1740ec: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x1740ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1740f0: 0x8dee0094  lw          $t6, 0x94($t7)
    ctx->pc = 0x1740f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 148)));
    // 0x1740f4: 0x8dea0098  lw          $t2, 0x98($t7)
    ctx->pc = 0x1740f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 152)));
    // 0x1740f8: 0x8d6c0004  lw          $t4, 0x4($t3)
    ctx->pc = 0x1740f8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1740fc: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x1740fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x174100: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x174100u;
    {
        const bool branch_taken_0x174100 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x174104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174100u;
        // 0x174104: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174100) {
            ctx->pc = 0x174128u;
            goto label_174128;
        }
    }
    ctx->pc = 0x174108u;
    // 0x174108: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x174108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_17410c:
    // 0x17410c: 0x0  nop
    ctx->pc = 0x17410cu;
    // NOP
    // 0x174110: 0x0  nop
    ctx->pc = 0x174110u;
    // NOP
    // 0x174114: 0x0  nop
    ctx->pc = 0x174114u;
    // NOP
    // 0x174118: 0x0  nop
    ctx->pc = 0x174118u;
    // NOP
    // 0x17411c: 0x0  nop
    ctx->pc = 0x17411cu;
    // NOP
    // 0x174120: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174120u;
    {
        const bool branch_taken_0x174120 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x174124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174120u;
        // 0x174124: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174120) {
            ctx->pc = 0x17410Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17410c;
        }
    }
    ctx->pc = 0x174128u;
label_174128:
    // 0x174128: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x174128u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x17412c: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x17412cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x174130: 0xad6a0008  sw          $t2, 0x8($t3)
    ctx->pc = 0x174130u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 10));
    // 0x174134: 0x8e0e0068  lw          $t6, 0x68($s0)
    ctx->pc = 0x174134u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x174138: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x174138u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x17413c: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x17413cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x174140: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x174140u;
    {
        const bool branch_taken_0x174140 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x174144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174140u;
        // 0x174144: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174140) {
            ctx->pc = 0x174168u;
            goto label_174168;
        }
    }
    ctx->pc = 0x174148u;
    // 0x174148: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x174148u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_17414c:
    // 0x17414c: 0x0  nop
    ctx->pc = 0x17414cu;
    // NOP
    // 0x174150: 0x0  nop
    ctx->pc = 0x174150u;
    // NOP
    // 0x174154: 0x0  nop
    ctx->pc = 0x174154u;
    // NOP
    // 0x174158: 0x0  nop
    ctx->pc = 0x174158u;
    // NOP
    // 0x17415c: 0x0  nop
    ctx->pc = 0x17415cu;
    // NOP
    // 0x174160: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174160u;
    {
        const bool branch_taken_0x174160 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x174164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174160u;
        // 0x174164: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174160) {
            ctx->pc = 0x17414Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17414c;
        }
    }
    ctx->pc = 0x174168u;
label_174168:
    // 0x174168: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x174168u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17416c: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x17416cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_174170:
    // 0x174170: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x174170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x174174: 0x978c0  sll         $t7, $t1, 3
    ctx->pc = 0x174174u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x174178: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x174178u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17417c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x17417cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x174180: 0x8d6c0078  lw          $t4, 0x78($t3)
    ctx->pc = 0x174180u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 120)));
    // 0x174184: 0x8dee00a4  lw          $t6, 0xA4($t7)
    ctx->pc = 0x174184u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 164)));
    // 0x174188: 0x8dea00a0  lw          $t2, 0xA0($t7)
    ctx->pc = 0x174188u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 160)));
    // 0x17418c: 0x8d6f0074  lw          $t7, 0x74($t3)
    ctx->pc = 0x17418cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 116)));
    // 0x174190: 0x11ec0009  beq         $t7, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x174190u;
    {
        const bool branch_taken_0x174190 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 12));
        ctx->pc = 0x174194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174190u;
        // 0x174194: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174190) {
            ctx->pc = 0x1741B8u;
            goto label_1741b8;
        }
    }
    ctx->pc = 0x174198u;
    // 0x174198: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x174198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_17419c:
    // 0x17419c: 0x0  nop
    ctx->pc = 0x17419cu;
    // NOP
    // 0x1741a0: 0x0  nop
    ctx->pc = 0x1741a0u;
    // NOP
    // 0x1741a4: 0x0  nop
    ctx->pc = 0x1741a4u;
    // NOP
    // 0x1741a8: 0x0  nop
    ctx->pc = 0x1741a8u;
    // NOP
    // 0x1741ac: 0x0  nop
    ctx->pc = 0x1741acu;
    // NOP
    // 0x1741b0: 0x15ecfffa  bne         $t7, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1741B0u;
    {
        const bool branch_taken_0x1741b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x1741B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1741B0u;
        // 0x1741b4: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1741b0) {
            ctx->pc = 0x17419Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17419c;
        }
    }
    ctx->pc = 0x1741B8u;
label_1741b8:
    // 0x1741b8: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x1741b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1741bc: 0xad6d0074  sw          $t5, 0x74($t3)
    ctx->pc = 0x1741bcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 116), GPR_U32(ctx, 13));
    // 0x1741c0: 0x1af6021  addu        $t4, $t5, $t7
    ctx->pc = 0x1741c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1741c4: 0xad6a007c  sw          $t2, 0x7C($t3)
    ctx->pc = 0x1741c4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 124), GPR_U32(ctx, 10));
    // 0x1741c8: 0xad6c0078  sw          $t4, 0x78($t3)
    ctx->pc = 0x1741c8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 120), GPR_U32(ctx, 12));
    // 0x1741cc: 0x18d782b  sltu        $t7, $t4, $t5
    ctx->pc = 0x1741ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1741d0: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1741D0u;
    {
        const bool branch_taken_0x1741d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1741D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1741D0u;
        // 0x1741d4: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1741d0) {
            ctx->pc = 0x1741FCu;
            goto label_1741fc;
        }
    }
    ctx->pc = 0x1741D8u;
    // 0x1741d8: 0x180782d  daddu       $t7, $t4, $zero
    ctx->pc = 0x1741d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1741dc: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1741dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1741e0:
    // 0x1741e0: 0x0  nop
    ctx->pc = 0x1741e0u;
    // NOP
    // 0x1741e4: 0x0  nop
    ctx->pc = 0x1741e4u;
    // NOP
    // 0x1741e8: 0x0  nop
    ctx->pc = 0x1741e8u;
    // NOP
    // 0x1741ec: 0x0  nop
    ctx->pc = 0x1741ecu;
    // NOP
    // 0x1741f0: 0x0  nop
    ctx->pc = 0x1741f0u;
    // NOP
    // 0x1741f4: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1741F4u;
    {
        const bool branch_taken_0x1741f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1741F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1741F4u;
        // 0x1741f8: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1741f4) {
            ctx->pc = 0x1741E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1741e0;
        }
    }
    ctx->pc = 0x1741FCu;
label_1741fc:
    // 0x1741fc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1741fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x174200: 0x292f0008  slti        $t7, $t1, 0x8
    ctx->pc = 0x174200u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x174204: 0x15e0ffda  bnez        $t7, . + 4 + (-0x26 << 2)
    ctx->pc = 0x174204u;
    {
        const bool branch_taken_0x174204 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x174208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174204u;
        // 0x174208: 0x256b000c  addiu       $t3, $t3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174204) {
            ctx->pc = 0x174170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174170;
        }
    }
    ctx->pc = 0x17420Cu;
label_17420c:
    // 0x17420c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17420cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_174210:
    // 0x174210: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x174210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174214: 0x3e00008  jr          $ra
    ctx->pc = 0x174214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174214u;
        // 0x174218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17421Cu;
    // 0x17421c: 0x0  nop
    ctx->pc = 0x17421cu;
    // NOP
    ctx->pc = 0x174220u;
}
