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

// Function: sub_00153BE0
// Address: 0x153be0 - 0x153c88
void sub_00153BE0_0x153be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153BE0_0x153be0");
#endif

    switch (ctx->pc) {
        case 0x153c10u: goto label_153c10;
        case 0x153c20u: goto label_153c20;
        case 0x153c40u: goto label_153c40;
        case 0x153c7cu: goto label_153c7c;
        default: break;
    }

    ctx->pc = 0x153be0u;

    // 0x153be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153be4: 0x8f8e91f4  lw          $t6, -0x6E0C($gp)
    ctx->pc = 0x153be4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x153be8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x153be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x153becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x153bf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x153bf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153bf4: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x153BF4u;
    {
        const bool branch_taken_0x153bf4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x153BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153BF4u;
        // 0x153bf8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153bf4) {
            ctx->pc = 0x153C10u;
            goto label_153c10;
        }
    }
    ctx->pc = 0x153BFCu;
    // 0x153bfc: 0x95cf0006  lhu         $t7, 0x6($t6)
    ctx->pc = 0x153bfcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 6)));
    // 0x153c00: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x153c00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x153c04: 0xa5cf0006  sh          $t7, 0x6($t6)
    ctx->pc = 0x153c04u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 6), (uint16_t)GPR_U32(ctx, 15));
    // 0x153c08: 0xc054d82  jal         func_153608
    ctx->pc = 0x153C08u;
    SET_GPR_U32(ctx, 31, 0x153C10u);
    ctx->pc = 0x153C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153C08u;
    // 0x153c0c: 0x8f8491f4  lw          $a0, -0x6E0C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153608u, 0x153C08u, 0x153C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C10u;
label_153c10:
    // 0x153c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x153c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153c14: 0x3e00008  jr          $ra
    ctx->pc = 0x153C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C14u;
        // 0x153c18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153C1Cu;
    // 0x153c1c: 0x0  nop
    ctx->pc = 0x153c1cu;
    // NOP
label_153c20:
    // 0x153c20: 0x8f8e91f4  lw          $t6, -0x6E0C($gp)
    ctx->pc = 0x153c20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x153c24: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x153C24u;
    {
        const bool branch_taken_0x153c24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x153c24) {
            ctx->pc = 0x153C38u;
            goto label_153c38;
        }
    }
    ctx->pc = 0x153C2Cu;
    // 0x153c2c: 0x95cf0006  lhu         $t7, 0x6($t6)
    ctx->pc = 0x153c2cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 6)));
    // 0x153c30: 0x31effffe  andi        $t7, $t7, 0xFFFE
    ctx->pc = 0x153c30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65534);
    // 0x153c34: 0xa5cf0006  sh          $t7, 0x6($t6)
    ctx->pc = 0x153c34u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 6), (uint16_t)GPR_U32(ctx, 15));
label_153c38:
    // 0x153c38: 0x3e00008  jr          $ra
    ctx->pc = 0x153C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153C40u;
label_153c40:
    // 0x153c40: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x153c40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c44: 0x8f8d91f4  lw          $t5, -0x6E0C($gp)
    ctx->pc = 0x153c44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x153c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153c4c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x153c4cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c50: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x153c50u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x153c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x153c58: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x153c58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c5c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x153c5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x153c60: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x153c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c64: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x153c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c68: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x153c68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c6c: 0x11a00003  beqz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x153C6Cu;
    {
        const bool branch_taken_0x153c6c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x153C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C6Cu;
        // 0x153c70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c6c) {
            ctx->pc = 0x153C7Cu;
            goto label_153c7c;
        }
    }
    ctx->pc = 0x153C74u;
    // 0x153c74: 0xc054e10  jal         func_153840
    ctx->pc = 0x153C74u;
    SET_GPR_U32(ctx, 31, 0x153C7Cu);
    ctx->pc = 0x153840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153840u, 0x153C74u, 0x153C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153C7Cu;
label_153c7c:
    // 0x153c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x153c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153c80: 0x3e00008  jr          $ra
    ctx->pc = 0x153C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C80u;
        // 0x153c84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153C88u;
}
