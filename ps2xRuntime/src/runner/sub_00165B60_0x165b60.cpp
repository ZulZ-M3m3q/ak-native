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

// Function: sub_00165B60
// Address: 0x165b60 - 0x165bd0
void sub_00165B60_0x165b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165B60_0x165b60");
#endif

    switch (ctx->pc) {
        case 0x165bb0u: goto label_165bb0;
        case 0x165bbcu: goto label_165bbc;
        case 0x165bc8u: goto label_165bc8;
        default: break;
    }

    ctx->pc = 0x165b60u;

    // 0x165b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x165b64: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165b64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165b68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x165b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x165b6c: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x165b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x165b70: 0x8dce0054  lw          $t6, 0x54($t6)
    ctx->pc = 0x165b70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x165b74: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x165B74u;
    {
        const bool branch_taken_0x165b74 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x165B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165B74u;
        // 0x165b78: 0x1c0102d  daddu       $v0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165b74) {
            ctx->pc = 0x165BBCu;
            goto label_165bbc;
        }
    }
    ctx->pc = 0x165B7Cu;
    // 0x165b7c: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x165b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x165b80: 0x8dcd0050  lw          $t5, 0x50($t6)
    ctx->pc = 0x165b80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
    // 0x165b84: 0xadaf0054  sw          $t7, 0x54($t5)
    ctx->pc = 0x165b84u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 15));
    // 0x165b88: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x165b88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x165b8c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x165B8Cu;
    {
        const bool branch_taken_0x165b8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x165b8c) {
            ctx->pc = 0x165B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165B8Cu;
            // 0x165b90: 0xaded0050  sw          $t5, 0x50($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 80), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165B94u;
            goto label_165b94;
        }
    }
    ctx->pc = 0x165B94u;
label_165b94:
    // 0x165b94: 0x8c8f0050  lw          $t7, 0x50($a0)
    ctx->pc = 0x165b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x165b98: 0xadcf0050  sw          $t7, 0x50($t6)
    ctx->pc = 0x165b98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 80), GPR_U32(ctx, 15));
    // 0x165b9c: 0xadee0054  sw          $t6, 0x54($t7)
    ctx->pc = 0x165b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 84), GPR_U32(ctx, 14));
    // 0x165ba0: 0xac8e0050  sw          $t6, 0x50($a0)
    ctx->pc = 0x165ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 14));
    // 0x165ba4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x165ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165ba8: 0xadc40054  sw          $a0, 0x54($t6)
    ctx->pc = 0x165ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 4));
    // 0x165bac: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x165bacu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
label_165bb0:
    // 0x165bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x165BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BB4u;
        // 0x165bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165BBCu;
label_165bbc:
    // 0x165bbc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165bc0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165BC0u;
    SET_GPR_U32(ctx, 31, 0x165BC8u);
    ctx->pc = 0x165BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165BC0u;
    // 0x165bc4: 0x2484a288  addiu       $a0, $a0, -0x5D78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165BC0u, 0x165BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165BC8u;
label_165bc8:
    // 0x165bc8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x165BC8u;
    {
        const bool branch_taken_0x165bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BC8u;
        // 0x165bcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165bc8) {
            ctx->pc = 0x165BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165bb0;
        }
    }
    ctx->pc = 0x165BD0u;
}
