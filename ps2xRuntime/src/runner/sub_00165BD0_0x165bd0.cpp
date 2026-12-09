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

// Function: sub_00165BD0
// Address: 0x165bd0 - 0x165c48
void sub_00165BD0_0x165bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165BD0_0x165bd0");
#endif

    switch (ctx->pc) {
        case 0x165c24u: goto label_165c24;
        case 0x165c30u: goto label_165c30;
        case 0x165c3cu: goto label_165c3c;
        default: break;
    }

    ctx->pc = 0x165bd0u;

    // 0x165bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x165bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x165bd4: 0x8f8f9388  lw          $t7, -0x6C78($gp)
    ctx->pc = 0x165bd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x165bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x165bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x165bdc: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x165bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x165be0: 0x8dce0054  lw          $t6, 0x54($t6)
    ctx->pc = 0x165be0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x165be4: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x165BE4u;
    {
        const bool branch_taken_0x165be4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x165BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165BE4u;
        // 0x165be8: 0x1c0102d  daddu       $v0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165be4) {
            ctx->pc = 0x165C30u;
            goto label_165c30;
        }
    }
    ctx->pc = 0x165BECu;
    // 0x165bec: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x165becu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x165bf0: 0x8dcd0050  lw          $t5, 0x50($t6)
    ctx->pc = 0x165bf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 80)));
    // 0x165bf4: 0xadaf0054  sw          $t7, 0x54($t5)
    ctx->pc = 0x165bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 84), GPR_U32(ctx, 15));
    // 0x165bf8: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x165bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x165bfc: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x165BFCu;
    {
        const bool branch_taken_0x165bfc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x165bfc) {
            ctx->pc = 0x165C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x165BFCu;
            // 0x165c00: 0xaded0050  sw          $t5, 0x50($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 80), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x165C04u;
            goto label_165c04;
        }
    }
    ctx->pc = 0x165C04u;
label_165c04:
    // 0x165c04: 0x8c8f0054  lw          $t7, 0x54($a0)
    ctx->pc = 0x165c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x165c08: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x165C08u;
    {
        const bool branch_taken_0x165c08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x165C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C08u;
        // 0x165c0c: 0xadcf0054  sw          $t7, 0x54($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165c08) {
            ctx->pc = 0x165C14u;
            goto label_165c14;
        }
    }
    ctx->pc = 0x165C10u;
    // 0x165c10: 0xadee0050  sw          $t6, 0x50($t7)
    ctx->pc = 0x165c10u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 80), GPR_U32(ctx, 14));
label_165c14:
    // 0x165c14: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x165c14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165c18: 0xac8e0054  sw          $t6, 0x54($a0)
    ctx->pc = 0x165c18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 14));
    // 0x165c1c: 0xadc40050  sw          $a0, 0x50($t6)
    ctx->pc = 0x165c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 80), GPR_U32(ctx, 4));
    // 0x165c20: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x165c20u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
label_165c24:
    // 0x165c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165c28: 0x3e00008  jr          $ra
    ctx->pc = 0x165C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C28u;
        // 0x165c2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165C30u;
label_165c30:
    // 0x165c30: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x165c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x165c34: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x165C34u;
    SET_GPR_U32(ctx, 31, 0x165C3Cu);
    ctx->pc = 0x165C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165C34u;
    // 0x165c38: 0x2484a2a8  addiu       $a0, $a0, -0x5D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x165C34u, 0x165C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165C3Cu;
label_165c3c:
    // 0x165c3c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x165C3Cu;
    {
        const bool branch_taken_0x165c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165C3Cu;
        // 0x165c40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165c3c) {
            ctx->pc = 0x165C24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165c24;
        }
    }
    ctx->pc = 0x165C44u;
    // 0x165c44: 0x0  nop
    ctx->pc = 0x165c44u;
    // NOP
    ctx->pc = 0x165c48u;
}
