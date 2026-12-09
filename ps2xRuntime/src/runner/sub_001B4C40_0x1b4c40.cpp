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

// Function: sub_001B4C40
// Address: 0x1b4c40 - 0x1b4d20
void sub_001B4C40_0x1b4c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4C40_0x1b4c40");
#endif

    switch (ctx->pc) {
        case 0x1b4c80u: goto label_1b4c80;
        case 0x1b4c8cu: goto label_1b4c8c;
        case 0x1b4cb0u: goto label_1b4cb0;
        case 0x1b4cdcu: goto label_1b4cdc;
        default: break;
    }

    ctx->pc = 0x1b4c40u;

    // 0x1b4c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b4c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b4c44: 0x2caf0100  sltiu       $t7, $a1, 0x100
    ctx->pc = 0x1b4c44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b4c48: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b4c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1b4c4c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1b4c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1b4c50: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1b4c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1b4c54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b4c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4c58: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1b4c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1b4c5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b4c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4c60: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B4C60u;
    {
        const bool branch_taken_0x1b4c60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C60u;
        // 0x1b4c64: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c60) {
            ctx->pc = 0x1B4C94u;
            goto label_1b4c94;
        }
    }
    ctx->pc = 0x1B4C68u;
    // 0x1b4c68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4c6c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b4c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b4c70: 0x24a5cf70  addiu       $a1, $a1, -0x3090
    ctx->pc = 0x1b4c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x1b4c74: 0x240600ae  addiu       $a2, $zero, 0xAE
    ctx->pc = 0x1b4c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    // 0x1b4c78: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4C78u;
    SET_GPR_U32(ctx, 31, 0x1B4C80u);
    ctx->pc = 0x1B4C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4C78u;
    // 0x1b4c7c: 0x2484cf60  addiu       $a0, $a0, -0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4C78u, 0x1B4C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C80u;
label_1b4c80:
    // 0x1b4c80: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4c80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4c84: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4C84u;
    SET_GPR_U32(ctx, 31, 0x1B4C8Cu);
    ctx->pc = 0x1B4C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4C84u;
    // 0x1b4c88: 0x2484cf90  addiu       $a0, $a0, -0x3070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4C84u, 0x1B4C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4C8Cu;
label_1b4c8c:
    // 0x1b4c8c: 0x0  nop
    ctx->pc = 0x1b4c8cu;
    // NOP
    // 0x1b4c90: 0xd  break       0
    ctx->pc = 0x1b4c90u;
    runtime->handleBreak(rdram, ctx);
label_1b4c94:
    // 0x1b4c94: 0x1128c0  sll         $a1, $s1, 3
    ctx->pc = 0x1b4c94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1b4c98: 0x2457821  addu        $t7, $s2, $a1
    ctx->pc = 0x1b4c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1b4c9c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b4c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b4ca0: 0x8dec0004  lw          $t4, 0x4($t7)
    ctx->pc = 0x1b4ca0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b4ca4: 0x298f0002  slti        $t7, $t4, 0x2
    ctx->pc = 0x1b4ca4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b4ca8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B4CA8u;
    {
        const bool branch_taken_0x1b4ca8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CA8u;
        // 0x1b4cac: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4ca8) {
            ctx->pc = 0x1B4CCCu;
            goto label_1b4ccc;
        }
    }
    ctx->pc = 0x1B4CB0u;
label_1b4cb0:
    // 0x1b4cb0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1b4cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4cb4: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1b4cb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1b4cb8: 0x298f0002  slti        $t7, $t4, 0x2
    ctx->pc = 0x1b4cb8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b4cbc: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x1b4cbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1b4cc0: 0x0  nop
    ctx->pc = 0x1b4cc0u;
    // NOP
    // 0x1b4cc4: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B4CC4u;
    {
        const bool branch_taken_0x1b4cc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CC4u;
        // 0x1b4cc8: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4cc4) {
            ctx->pc = 0x1B4CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4cb0;
        }
    }
    ctx->pc = 0x1B4CCCu;
label_1b4ccc:
    // 0x1b4ccc: 0xb27821  addu        $t7, $a1, $s2
    ctx->pc = 0x1b4cccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1b4cd0: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x1b4cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b4cd4: 0x1880000b  blez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B4CD4u;
    {
        const bool branch_taken_0x1b4cd4 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B4CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CD4u;
        // 0x1b4cd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4cd4) {
            ctx->pc = 0x1B4D04u;
            goto label_1b4d04;
        }
    }
    ctx->pc = 0x1B4CDCu;
label_1b4cdc:
    // 0x1b4cdc: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1b4cdcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4ce0: 0x25af0008  addiu       $t7, $t5, 0x8
    ctx->pc = 0x1b4ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1b4ce4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1b4ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b4ce8: 0x11d00006  beq         $t6, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4CE8u;
    {
        const bool branch_taken_0x1b4ce8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 16));
        ctx->pc = 0x1B4CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CE8u;
        // 0x1b4cec: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4ce8) {
            ctx->pc = 0x1B4D04u;
            goto label_1b4d04;
        }
    }
    ctx->pc = 0x1B4CF0u;
    // 0x1b4cf0: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1b4cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1b4cf4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b4cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b4cf8: 0x1c80fff8  bgtz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B4CF8u;
    {
        const bool branch_taken_0x1b4cf8 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B4CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4CF8u;
        // 0x1b4cfc: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4cf8) {
            ctx->pc = 0x1B4CDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4cdc;
        }
    }
    ctx->pc = 0x1B4D00u;
    // 0x1b4d00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b4d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4d04:
    // 0x1b4d04: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b4d04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4d08: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1b4d08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b4d0c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1b4d0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4d10: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1b4d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b4d14: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D14u;
        // 0x1b4d18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4D1Cu;
    // 0x1b4d1c: 0x0  nop
    ctx->pc = 0x1b4d1cu;
    // NOP
    ctx->pc = 0x1b4d20u;
}
