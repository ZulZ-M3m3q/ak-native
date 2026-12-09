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

// Function: sub_002350B0
// Address: 0x2350b0 - 0x235128
void sub_002350B0_0x2350b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002350B0_0x2350b0");
#endif

    switch (ctx->pc) {
        case 0x2350d4u: goto label_2350d4;
        default: break;
    }

    ctx->pc = 0x2350b0u;

    // 0x2350b0: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x2350b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2350b4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2350b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2350b8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2350b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2350bc: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x2350bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2350c0: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x2350C0u;
    {
        const bool branch_taken_0x2350c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2350C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2350C0u;
        // 0x2350c4: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2350c0) {
            ctx->pc = 0x2350F8u;
            goto label_2350f8;
        }
    }
    ctx->pc = 0x2350C8u;
    // 0x2350c8: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x2350c8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2350cc: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x2350ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2350d0: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x2350d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_2350d4:
    // 0x2350d4: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x2350d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x2350d8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x2350d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x2350dc: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2350DCu;
    {
        const bool branch_taken_0x2350dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2350dc) {
            ctx->pc = 0x2350E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2350DCu;
            // 0x2350e0: 0x8dce000c  lw          $t6, 0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2350ECu;
            goto label_2350ec;
        }
    }
    ctx->pc = 0x2350E4u;
    // 0x2350e4: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x2350e4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2350e8: 0x8dce0008  lw          $t6, 0x8($t6)
    ctx->pc = 0x2350e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_2350ec:
    // 0x2350ec: 0x55c0fff9  bnel        $t6, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2350ECu;
    {
        const bool branch_taken_0x2350ec = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x2350ec) {
            ctx->pc = 0x2350F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2350ECu;
            // 0x2350f0: 0x8dcf0010  lw          $t7, 0x10($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2350D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2350d4;
        }
    }
    ctx->pc = 0x2350F4u;
    // 0x2350f4: 0x180682d  daddu       $t5, $t4, $zero
    ctx->pc = 0x2350f4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_2350f8:
    // 0x2350f8: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x2350f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x2350fc: 0x11ab0007  beq         $t5, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x2350FCu;
    {
        const bool branch_taken_0x2350fc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 11));
        ctx->pc = 0x235100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2350FCu;
        // 0x235100: 0xafab0010  sw          $t3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2350fc) {
            ctx->pc = 0x23511Cu;
            goto label_23511c;
        }
    }
    ctx->pc = 0x235104u;
    // 0x235104: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x235104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x235108: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x235108u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x23510c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x23510cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x235110: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x235110u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x235114: 0x51e00002  beql        $t7, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x235114u;
    {
        const bool branch_taken_0x235114 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x235114) {
            ctx->pc = 0x235118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235114u;
            // 0x235118: 0xac4d0000  sw          $t5, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235120u;
            goto label_235120;
        }
    }
    ctx->pc = 0x23511Cu;
label_23511c:
    // 0x23511c: 0xac4b0000  sw          $t3, 0x0($v0)
    ctx->pc = 0x23511cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 11));
label_235120:
    // 0x235120: 0x3e00008  jr          $ra
    ctx->pc = 0x235120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235120u;
        // 0x235124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235128u;
}
