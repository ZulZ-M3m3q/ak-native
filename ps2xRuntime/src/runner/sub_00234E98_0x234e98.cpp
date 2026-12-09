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

// Function: sub_00234E98
// Address: 0x234e98 - 0x234f10
void sub_00234E98_0x234e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234E98_0x234e98");
#endif

    switch (ctx->pc) {
        case 0x234ebcu: goto label_234ebc;
        default: break;
    }

    ctx->pc = 0x234e98u;

    // 0x234e98: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x234e98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x234e9c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234e9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234ea0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x234ea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234ea4: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x234ea4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x234ea8: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x234EA8u;
    {
        const bool branch_taken_0x234ea8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x234EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EA8u;
        // 0x234eac: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ea8) {
            ctx->pc = 0x234EE0u;
            goto label_234ee0;
        }
    }
    ctx->pc = 0x234EB0u;
    // 0x234eb0: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x234eb0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234eb4: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x234eb4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x234eb8: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x234eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_234ebc:
    // 0x234ebc: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x234ebcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x234ec0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234ec0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234ec4: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x234EC4u;
    {
        const bool branch_taken_0x234ec4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x234ec4) {
            ctx->pc = 0x234EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234EC4u;
            // 0x234ec8: 0x8dce000c  lw          $t6, 0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234ED4u;
            goto label_234ed4;
        }
    }
    ctx->pc = 0x234ECCu;
    // 0x234ecc: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x234eccu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234ed0: 0x8dce0008  lw          $t6, 0x8($t6)
    ctx->pc = 0x234ed0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_234ed4:
    // 0x234ed4: 0x55c0fff9  bnel        $t6, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x234ED4u;
    {
        const bool branch_taken_0x234ed4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x234ed4) {
            ctx->pc = 0x234ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234ED4u;
            // 0x234ed8: 0x8dcf0010  lw          $t7, 0x10($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234ebc;
        }
    }
    ctx->pc = 0x234EDCu;
    // 0x234edc: 0x180682d  daddu       $t5, $t4, $zero
    ctx->pc = 0x234edcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_234ee0:
    // 0x234ee0: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x234ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x234ee4: 0x11ab0007  beq         $t5, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x234EE4u;
    {
        const bool branch_taken_0x234ee4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 11));
        ctx->pc = 0x234EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234EE4u;
        // 0x234ee8: 0xafab0010  sw          $t3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234ee4) {
            ctx->pc = 0x234F04u;
            goto label_234f04;
        }
    }
    ctx->pc = 0x234EECu;
    // 0x234eec: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x234eecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x234ef0: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x234ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x234ef4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x234ef4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x234ef8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234ef8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234efc: 0x51e00002  beql        $t7, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x234EFCu;
    {
        const bool branch_taken_0x234efc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x234efc) {
            ctx->pc = 0x234F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234EFCu;
            // 0x234f00: 0xac4d0000  sw          $t5, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234F08u;
            goto label_234f08;
        }
    }
    ctx->pc = 0x234F04u;
label_234f04:
    // 0x234f04: 0xac4b0000  sw          $t3, 0x0($v0)
    ctx->pc = 0x234f04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 11));
label_234f08:
    // 0x234f08: 0x3e00008  jr          $ra
    ctx->pc = 0x234F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234F08u;
        // 0x234f0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234F10u;
}
