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

// Function: sub_00235128
// Address: 0x235128 - 0x235168
void sub_00235128_0x235128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235128_0x235128");
#endif

    switch (ctx->pc) {
        case 0x235140u: goto label_235140;
        default: break;
    }

    ctx->pc = 0x235128u;

    // 0x235128: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x235128u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23512c: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x23512cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x235130: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x235130u;
    {
        const bool branch_taken_0x235130 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x235134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235130u;
        // 0x235134: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235130) {
            ctx->pc = 0x235160u;
            goto label_235160;
        }
    }
    ctx->pc = 0x235138u;
    // 0x235138: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x235138u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23513c: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x23513cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_235140:
    // 0x235140: 0x1e6782b  sltu        $t7, $t7, $a2
    ctx->pc = 0x235140u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x235144: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x235144u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x235148: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x235148u;
    {
        const bool branch_taken_0x235148 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x235148) {
            ctx->pc = 0x23514Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235148u;
            // 0x23514c: 0x8dce000c  lw          $t6, 0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235158u;
            goto label_235158;
        }
    }
    ctx->pc = 0x235150u;
    // 0x235150: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x235150u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235154: 0x8dce0008  lw          $t6, 0x8($t6)
    ctx->pc = 0x235154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_235158:
    // 0x235158: 0x55c0fff9  bnel        $t6, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x235158u;
    {
        const bool branch_taken_0x235158 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x235158) {
            ctx->pc = 0x23515Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235158u;
            // 0x23515c: 0x8dcf0010  lw          $t7, 0x10($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235140;
        }
    }
    ctx->pc = 0x235160u;
label_235160:
    // 0x235160: 0x3e00008  jr          $ra
    ctx->pc = 0x235160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235160u;
        // 0x235164: 0xac4d0000  sw          $t5, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235168u;
}
