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

// Function: sub_001334F8
// Address: 0x1334f8 - 0x133568
void sub_001334F8_0x1334f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001334F8_0x1334f8");
#endif

    switch (ctx->pc) {
        case 0x133518u: goto label_133518;
        case 0x133520u: goto label_133520;
        case 0x13352cu: goto label_13352c;
        default: break;
    }

    ctx->pc = 0x1334f8u;

    // 0x1334f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1334f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1334fc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1334fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x133500: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x133500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x133504: 0x908f0005  lbu         $t7, 0x5($a0)
    ctx->pc = 0x133504u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x133508: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x133508u;
    {
        const bool branch_taken_0x133508 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133508u;
        // 0x13350c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133508) {
            ctx->pc = 0x133558u;
            goto label_133558;
        }
    }
    ctx->pc = 0x133510u;
    // 0x133510: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x133510u;
    SET_GPR_U32(ctx, 31, 0x133518u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x133510u, 0x133518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133518u;
label_133518:
    // 0x133518: 0xc040748  jal         func_101D20
    ctx->pc = 0x133518u;
    SET_GPR_U32(ctx, 31, 0x133520u);
    ctx->pc = 0x13351Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133518u;
    // 0x13351c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D20u, 0x133518u, 0x133520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133520u;
label_133520:
    // 0x133520: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133524: 0xc040648  jal         func_101920
    ctx->pc = 0x133524u;
    SET_GPR_U32(ctx, 31, 0x13352Cu);
    ctx->pc = 0x133528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133524u;
    // 0x133528: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101920u, 0x133524u, 0x13352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13352Cu;
label_13352c:
    // 0x13352c: 0x8faf0018  lw          $t7, 0x18($sp)
    ctx->pc = 0x13352cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x133530: 0x8fac0014  lw          $t4, 0x14($sp)
    ctx->pc = 0x133530u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x133534: 0x8fab000c  lw          $t3, 0xC($sp)
    ctx->pc = 0x133534u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x133538: 0x25eff830  addiu       $t7, $t7, -0x7D0
    ctx->pc = 0x133538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965296));
    // 0x13353c: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x13353cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x133540: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x133540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x133544: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x133544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x133548: 0xae0e0018  sw          $t6, 0x18($s0)
    ctx->pc = 0x133548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 14));
    // 0x13354c: 0xae0c000c  sw          $t4, 0xC($s0)
    ctx->pc = 0x13354cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 12));
    // 0x133550: 0xae0b0010  sw          $t3, 0x10($s0)
    ctx->pc = 0x133550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 11));
    // 0x133554: 0xae0d0014  sw          $t5, 0x14($s0)
    ctx->pc = 0x133554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 13));
label_133558:
    // 0x133558: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x133558u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13355c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x13355cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x133560: 0x3e00008  jr          $ra
    ctx->pc = 0x133560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133560u;
        // 0x133564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133568u;
}
