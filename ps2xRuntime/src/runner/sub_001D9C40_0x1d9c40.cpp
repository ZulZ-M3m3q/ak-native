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

// Function: sub_001D9C40
// Address: 0x1d9c40 - 0x1d9ce0
void sub_001D9C40_0x1d9c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9C40_0x1d9c40");
#endif

    switch (ctx->pc) {
        case 0x1d9c74u: goto label_1d9c74;
        case 0x1d9c7cu: goto label_1d9c7c;
        case 0x1d9c88u: goto label_1d9c88;
        case 0x1d9c98u: goto label_1d9c98;
        case 0x1d9cb4u: goto label_1d9cb4;
        case 0x1d9cbcu: goto label_1d9cbc;
        case 0x1d9cccu: goto label_1d9ccc;
        case 0x1d9cd4u: goto label_1d9cd4;
        default: break;
    }

    ctx->pc = 0x1d9c40u;

    // 0x1d9c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9c44: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d9c44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d9c48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d9c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d9c4c: 0x8dee0e00  lw          $t6, 0xE00($t7)
    ctx->pc = 0x1d9c4cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340E00u));
    // 0x1d9c50: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x1d9c50u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x1d9c54: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1d9c54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d9c58: 0x11cf0018  beq         $t6, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D9C58u;
    {
        const bool branch_taken_0x1d9c58 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D9C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C58u;
        // 0x1d9c5c: 0x2dcd0003  sltiu       $t5, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c58) {
            ctx->pc = 0x1D9CBCu;
            goto label_1d9cbc;
        }
    }
    ctx->pc = 0x1D9C60u;
    // 0x1d9c60: 0x11a0000d  beqz        $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x1D9C60u;
    {
        const bool branch_taken_0x1d9c60 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C60u;
        // 0x1d9c64: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c60) {
            ctx->pc = 0x1D9C98u;
            goto label_1d9c98;
        }
    }
    ctx->pc = 0x1D9C68u;
    // 0x1d9c68: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9C68u;
    {
        const bool branch_taken_0x1d9c68 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D9C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C68u;
        // 0x1d9c6c: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c68) {
            ctx->pc = 0x1D9C7Cu;
            goto label_1d9c7c;
        }
    }
    ctx->pc = 0x1D9C70u;
    // 0x1d9c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d9c74:
    // 0x1d9c74: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C74u;
        // 0x1d9c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9C7Cu;
label_1d9c7c:
    // 0x1d9c7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d9c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9c80: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D9C80u;
    SET_GPR_U32(ctx, 31, 0x1D9C88u);
    ctx->pc = 0x1D9C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C80u;
    // 0x1d9c84: 0x248410f8  addiu       $a0, $a0, 0x10F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D9C80u, 0x1D9C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9C88u;
label_1d9c88:
    // 0x1d9c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d9c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9c8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d9c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9c90: 0x8083e00  j           func_20F800
    ctx->pc = 0x1D9C90u;
    ctx->pc = 0x1D9C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9C90u;
    // 0x1d9c94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    sub_0020F800_0x20f800(rdram, ctx, runtime); return;
    ctx->pc = 0x1D9C98u;
label_1d9c98:
    // 0x1d9c98: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1d9c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9c9c: 0x15cffff5  bne         $t6, $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D9C9Cu;
    {
        const bool branch_taken_0x1d9c9c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D9CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9C9Cu;
        // 0x1d9ca0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9c9c) {
            ctx->pc = 0x1D9C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9c74;
        }
    }
    ctx->pc = 0x1D9CA4u;
    // 0x1d9ca4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d9ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d9ca8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d9ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9cac: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D9CACu;
    SET_GPR_U32(ctx, 31, 0x1D9CB4u);
    ctx->pc = 0x1D9CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9CACu;
    // 0x1d9cb0: 0x24841110  addiu       $a0, $a0, 0x1110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D9CACu, 0x1D9CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9CB4u;
label_1d9cb4:
    // 0x1d9cb4: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1D9CB4u;
    SET_GPR_U32(ctx, 31, 0x1D9CBCu);
    ctx->pc = 0x1D9CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9CB4u;
    // 0x1d9cb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1D9CB4u, 0x1D9CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9CBCu;
label_1d9cbc:
    // 0x1d9cbc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d9cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d9cc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d9cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d9cc4: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D9CC4u;
    SET_GPR_U32(ctx, 31, 0x1D9CCCu);
    ctx->pc = 0x1D9CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9CC4u;
    // 0x1d9cc8: 0x24841130  addiu       $a0, $a0, 0x1130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D9CC4u, 0x1D9CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9CCCu;
label_1d9ccc:
    // 0x1d9ccc: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1D9CCCu;
    SET_GPR_U32(ctx, 31, 0x1D9CD4u);
    ctx->pc = 0x1D9CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9CCCu;
    // 0x1d9cd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1D9CCCu, 0x1D9CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9CD4u;
label_1d9cd4:
    // 0x1d9cd4: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D9CD4u;
    {
        const bool branch_taken_0x1d9cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9CD4u;
        // 0x1d9cd8: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9cd4) {
            ctx->pc = 0x1D9C7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9c7c;
        }
    }
    ctx->pc = 0x1D9CDCu;
    // 0x1d9cdc: 0x0  nop
    ctx->pc = 0x1d9cdcu;
    // NOP
    ctx->pc = 0x1d9ce0u;
}
