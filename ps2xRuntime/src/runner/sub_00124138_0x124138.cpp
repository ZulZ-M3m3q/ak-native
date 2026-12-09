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

// Function: sub_00124138
// Address: 0x124138 - 0x124190
void sub_00124138_0x124138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124138_0x124138");
#endif

    switch (ctx->pc) {
        case 0x124170u: goto label_124170;
        case 0x124178u: goto label_124178;
        default: break;
    }

    ctx->pc = 0x124138u;

    // 0x124138: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x124138u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x12413c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x12413Cu;
    {
        const bool branch_taken_0x12413c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x124140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12413Cu;
        // 0x124140: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12413c) {
            ctx->pc = 0x124178u;
            goto label_124178;
        }
    }
    ctx->pc = 0x124144u;
    // 0x124144: 0x8deb0040  lw          $t3, 0x40($t7)
    ctx->pc = 0x124144u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x124148: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x124148u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12414c: 0x8d6c0148  lw          $t4, 0x148($t3)
    ctx->pc = 0x12414cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 328)));
    // 0x124150: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x124150u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x124154: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x124154u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x124158: 0x258ffffb  addiu       $t7, $t4, -0x5
    ctx->pc = 0x124158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967291));
    // 0x12415c: 0x8dae00d0  lw          $t6, 0xD0($t5)
    ctx->pc = 0x12415cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 208)));
    // 0x124160: 0x15c00002  bnez        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x124160u;
    {
        const bool branch_taken_0x124160 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x124164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124160u;
        // 0x124164: 0x2def0002  sltiu       $t7, $t7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124160) {
            ctx->pc = 0x12416Cu;
            goto label_12416c;
        }
    }
    ctx->pc = 0x124168u;
    // 0x124168: 0xf600b  movn        $t4, $zero, $t7
    ctx->pc = 0x124168u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_12416c:
    // 0x12416c: 0xad600148  sw          $zero, 0x148($t3)
    ctx->pc = 0x12416cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 328), GPR_U32(ctx, 0));
label_124170:
    // 0x124170: 0x3e00008  jr          $ra
    ctx->pc = 0x124170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124170u;
        // 0x124174: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124178u;
label_124178:
    // 0x124178: 0x938f86d1  lbu         $t7, -0x792F($gp)
    ctx->pc = 0x124178u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936273)));
    // 0x12417c: 0x11e0fffc  beqz        $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x12417Cu;
    {
        const bool branch_taken_0x12417c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12417c) {
            ctx->pc = 0x124170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124170;
        }
    }
    ctx->pc = 0x124184u;
    // 0x124184: 0xa38086d1  sb          $zero, -0x792F($gp)
    ctx->pc = 0x124184u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936273), (uint8_t)GPR_U32(ctx, 0));
    // 0x124188: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x124188u;
    {
        const bool branch_taken_0x124188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124188u;
        // 0x12418c: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124188) {
            ctx->pc = 0x124170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124170;
        }
    }
    ctx->pc = 0x124190u;
}
