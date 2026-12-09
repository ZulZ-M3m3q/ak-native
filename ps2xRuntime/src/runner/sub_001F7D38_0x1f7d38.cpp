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

// Function: sub_001F7D38
// Address: 0x1f7d38 - 0x1f7dd8
void sub_001F7D38_0x1f7d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7D38_0x1f7d38");
#endif

    switch (ctx->pc) {
        case 0x1f7d50u: goto label_1f7d50;
        case 0x1f7da0u: goto label_1f7da0;
        case 0x1f7dacu: goto label_1f7dac;
        default: break;
    }

    ctx->pc = 0x1f7d38u;

    // 0x1f7d38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f7d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f7d3c: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x1f7d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x1f7d40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f7d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f7d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f7d48: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7D48u;
    SET_GPR_U32(ctx, 31, 0x1F7D50u);
    ctx->pc = 0x1F7D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7D48u;
    // 0x1f7d4c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7D48u, 0x1F7D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7D50u;
label_1f7d50:
    // 0x1f7d50: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1f7d50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7d54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d58: 0x39cf0002  xori        $t7, $t6, 0x2
    ctx->pc = 0x1f7d58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)2);
    // 0x1f7d5c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F7D5Cu;
    {
        const bool branch_taken_0x1f7d5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D5Cu;
        // 0x1f7d60: 0x2dcd0002  sltiu       $t5, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d5c) {
            ctx->pc = 0x1F7DA0u;
            goto label_1f7da0;
        }
    }
    ctx->pc = 0x1F7D64u;
    // 0x1f7d64: 0x15a0000f  bnez        $t5, . + 4 + (0xF << 2)
    ctx->pc = 0x1F7D64u;
    {
        const bool branch_taken_0x1f7d64 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D64u;
        // 0x1f7d68: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d64) {
            ctx->pc = 0x1F7DA4u;
            goto label_1f7da4;
        }
    }
    ctx->pc = 0x1F7D6Cu;
    // 0x1f7d6c: 0x39cf0004  xori        $t7, $t6, 0x4
    ctx->pc = 0x1f7d6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ (uint64_t)(uint16_t)4);
    // 0x1f7d70: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7D70u;
    {
        const bool branch_taken_0x1f7d70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D70u;
        // 0x1f7d74: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d70) {
            ctx->pc = 0x1F7D8Cu;
            goto label_1f7d8c;
        }
    }
    ctx->pc = 0x1F7D78u;
    // 0x1f7d78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7d7c: 0x5e00009  bltz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7D7Cu;
    {
        const bool branch_taken_0x1f7d7c = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1F7D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D7Cu;
        // 0x1f7d80: 0x29ee001f  slti        $t6, $t7, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)31) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d7c) {
            ctx->pc = 0x1F7DA4u;
            goto label_1f7da4;
        }
    }
    ctx->pc = 0x1F7D84u;
    // 0x1f7d84: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7D84u;
    {
        const bool branch_taken_0x1f7d84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7D84u;
        // 0x1f7d88: 0x240e003c  addiu       $t6, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7d84) {
            ctx->pc = 0x1F7DACu;
            goto label_1f7dac;
        }
    }
    ctx->pc = 0x1F7D8Cu;
label_1f7d8c:
    // 0x1f7d8c: 0x3c0e7fff  lui         $t6, 0x7FFF
    ctx->pc = 0x1f7d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32767 << 16));
    // 0x1f7d90: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1f7d90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f7d94: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1f7d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1f7d98: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f7d98u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f7d9c: 0x1cf100a  movz        $v0, $t6, $t7
    ctx->pc = 0x1f7d9cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 14));
label_1f7da0:
    // 0x1f7da0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f7da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1f7da4:
    // 0x1f7da4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7DA4u;
        // 0x1f7da8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7DACu;
label_1f7dac:
    // 0x1f7dac: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1f7dacu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f7db0: 0xdfaf0010  ld          $t7, 0x10($sp)
    ctx->pc = 0x1f7db0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7db4: 0x1cf7816  dsrlv       $t7, $t7, $t6
    ctx->pc = 0x1f7db4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (GPR_U32(ctx, 14) & 0x3F));
    // 0x1f7db8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f7db8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f7dbc: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1f7dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f7dc0: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1f7dc0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1f7dc4: 0xf6823  negu        $t5, $t7
    ctx->pc = 0x1f7dc4u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x1f7dc8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1f7dc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7dcc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1F7DCCu;
    {
        const bool branch_taken_0x1f7dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7DCCu;
        // 0x1f7dd0: 0x1ae100b  movn        $v0, $t5, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7dcc) {
            ctx->pc = 0x1F7DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7da0;
        }
    }
    ctx->pc = 0x1F7DD4u;
    // 0x1f7dd4: 0x0  nop
    ctx->pc = 0x1f7dd4u;
    // NOP
    ctx->pc = 0x1f7dd8u;
}
