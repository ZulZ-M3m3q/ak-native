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

// Function: sub_00165C48
// Address: 0x165c48 - 0x165ce0
void sub_00165C48_0x165c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165C48_0x165c48");
#endif

    switch (ctx->pc) {
        case 0x165ca8u: goto label_165ca8;
        default: break;
    }

    ctx->pc = 0x165c48u;

    // 0x165c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x165c4c: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165c50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165c54: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x165c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x165c58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x165c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c5c: 0x8dec0010  lw          $t4, 0x10($t7)
    ctx->pc = 0x165c5cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x165c60: 0x8c8d0050  lw          $t5, 0x50($a0)
    ctx->pc = 0x165c60u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x165c64: 0x8e0f0054  lw          $t7, 0x54($s0)
    ctx->pc = 0x165c64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x165c68: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x165c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x165c6c: 0xadaf0054  sw          $t7, 0x54($t5)
    ctx->pc = 0x165c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 15));
    // 0x165c70: 0x8e0e0054  lw          $t6, 0x54($s0)
    ctx->pc = 0x165c70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x165c74: 0x8d8f0054  lw          $t7, 0x54($t4)
    ctx->pc = 0x165c74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 84)));
    // 0x165c78: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x165C78u;
    {
        const bool branch_taken_0x165c78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x165C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C78u;
        // 0x165c7c: 0xadcd0050  sw          $t5, 0x50($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 80), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165c78) {
            ctx->pc = 0x165C84u;
            goto label_165c84;
        }
    }
    ctx->pc = 0x165C80u;
    // 0x165c80: 0xadf00050  sw          $s0, 0x50($t7)
    ctx->pc = 0x165c80u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 80), GPR_U32(ctx, 16));
label_165c84:
    // 0x165c84: 0xae0f0054  sw          $t7, 0x54($s0)
    ctx->pc = 0x165c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 15));
    // 0x165c88: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x165c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x165c8c: 0xae0c0050  sw          $t4, 0x50($s0)
    ctx->pc = 0x165c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 12));
    // 0x165c90: 0x24a5af08  addiu       $a1, $a1, -0x50F8
    ctx->pc = 0x165c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946568));
    // 0x165c94: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x165c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x165c98: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x165c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x165c9c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x165c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x165ca0: 0xc0805d4  jal         func_201750
    ctx->pc = 0x165CA0u;
    SET_GPR_U32(ctx, 31, 0x165CA8u);
    ctx->pc = 0x165CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165CA0u;
    // 0x165ca4: 0xad900054  sw          $s0, 0x54($t4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 12), 84), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x165CA0u, 0x165CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165CA8u;
label_165ca8:
    // 0x165ca8: 0x8e0e0058  lw          $t6, 0x58($s0)
    ctx->pc = 0x165ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x165cac: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x165CACu;
    {
        const bool branch_taken_0x165cac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x165CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165CACu;
        // 0x165cb0: 0x8e0f005c  lw          $t7, 0x5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165cac) {
            ctx->pc = 0x165CBCu;
            goto label_165cbc;
        }
    }
    ctx->pc = 0x165CB4u;
    // 0x165cb4: 0xadcf005c  sw          $t7, 0x5C($t6)
    ctx->pc = 0x165cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 92), GPR_U32(ctx, 15));
    // 0x165cb8: 0x8e0f005c  lw          $t7, 0x5C($s0)
    ctx->pc = 0x165cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_165cbc:
    // 0x165cbc: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x165CBCu;
    {
        const bool branch_taken_0x165cbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x165cbc) {
            ctx->pc = 0x165CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165CBCu;
            // 0x165cc0: 0xadee0058  sw          $t6, 0x58($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 88), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165CC4u;
            goto label_165cc4;
        }
    }
    ctx->pc = 0x165CC4u;
label_165cc4:
    // 0x165cc4: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x165cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x165cc8: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x165cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x165ccc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x165cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165cd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165cd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x165CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165CD4u;
        // 0x165cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165CDCu;
    // 0x165cdc: 0x0  nop
    ctx->pc = 0x165cdcu;
    // NOP
    ctx->pc = 0x165ce0u;
}
