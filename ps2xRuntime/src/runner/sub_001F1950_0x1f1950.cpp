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

// Function: sub_001F1950
// Address: 0x1f1950 - 0x1f19d0
void sub_001F1950_0x1f1950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1950_0x1f1950");
#endif

    switch (ctx->pc) {
        case 0x1f1960u: goto label_1f1960;
        case 0x1f1994u: goto label_1f1994;
        case 0x1f19a0u: goto label_1f19a0;
        case 0x1f19bcu: goto label_1f19bc;
        case 0x1f19ccu: goto label_1f19cc;
        default: break;
    }

    ctx->pc = 0x1f1950u;

    // 0x1f1950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f1950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f1954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f1954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f1958: 0xc07c6dc  jal         func_1F1B70
    ctx->pc = 0x1F1958u;
    SET_GPR_U32(ctx, 31, 0x1F1960u);
    ctx->pc = 0x1F1B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1B70u, 0x1F1958u, 0x1F1960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1960u;
label_1f1960:
    // 0x1f1960: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1f1960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f1964: 0x8c8d0014  lw          $t5, 0x14($a0)
    ctx->pc = 0x1f1964u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1f1968: 0x5a3000d  bgezl       $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x1F1968u;
    {
        const bool branch_taken_0x1f1968 = (GPR_S64(ctx, 13) >= 0);
        if (branch_taken_0x1f1968) {
            ctx->pc = 0x1F196Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1968u;
            // 0x1f196c: 0x25adffff  addiu       $t5, $t5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F19A0u;
            goto label_1f19a0;
        }
    }
    ctx->pc = 0x1F1970u;
    // 0x1f1970: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1f1970u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1f1974: 0x55a00007  bnel        $t5, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1974u;
    {
        const bool branch_taken_0x1f1974 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1974) {
            ctx->pc = 0x1F1978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1974u;
            // 0x1f1978: 0xac8d0014  sw          $t5, 0x14($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1994u;
            goto label_1f1994;
        }
    }
    ctx->pc = 0x1F197Cu;
    // 0x1f197c: 0x8c4f0004  lw          $t7, 0x4($v0)
    ctx->pc = 0x1f197cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1f1980: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x1f1980u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f1984: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1f1984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1f1988: 0xac4e0000  sw          $t6, 0x0($v0)
    ctx->pc = 0x1f1988u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
    // 0x1f198c: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x1f198cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
    // 0x1f1990: 0xac8d0014  sw          $t5, 0x14($a0)
    ctx->pc = 0x1f1990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 13));
label_1f1994:
    // 0x1f1994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f1994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1998: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1998u;
        // 0x1f199c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F19A0u;
label_1f19a0:
    // 0x1f19a0: 0x15a00006  bnez        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F19A0u;
    {
        const bool branch_taken_0x1f19a0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F19A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F19A0u;
        // 0x1f19a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f19a0) {
            ctx->pc = 0x1F19BCu;
            goto label_1f19bc;
        }
    }
    ctx->pc = 0x1F19A8u;
    // 0x1f19a8: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1f19a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f19ac: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1f19acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1f19b0: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x1f19b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x1f19b4: 0x807e894  j           func_1FA250
    ctx->pc = 0x1F19B4u;
    ctx->pc = 0x1F19B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F19B4u;
    // 0x1f19b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA250u, 0x1F19B4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F19BCu;
label_1f19bc:
    // 0x1f19bc: 0x5a3fff5  bgezl       $t5, . + 4 + (-0xB << 2)
    ctx->pc = 0x1F19BCu;
    {
        const bool branch_taken_0x1f19bc = (GPR_S64(ctx, 13) >= 0);
        if (branch_taken_0x1f19bc) {
            ctx->pc = 0x1F19C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F19BCu;
            // 0x1f19c0: 0xac8d0014  sw          $t5, 0x14($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1994u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1994;
        }
    }
    ctx->pc = 0x1F19C4u;
    // 0x1f19c4: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1F19C4u;
    SET_GPR_U32(ctx, 31, 0x1F19CCu);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1F19C4u, 0x1F19CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F19CCu;
label_1f19cc:
    // 0x1f19cc: 0x0  nop
    ctx->pc = 0x1f19ccu;
    // NOP
    ctx->pc = 0x1f19d0u;
}
