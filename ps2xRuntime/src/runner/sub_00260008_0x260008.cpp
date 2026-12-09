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

// Function: sub_00260008
// Address: 0x260008 - 0x260060
void sub_00260008_0x260008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260008_0x260008");
#endif

    switch (ctx->pc) {
        case 0x260008u: goto label_260008;
        case 0x26000cu: goto label_26000c;
        case 0x260010u: goto label_260010;
        case 0x260014u: goto label_260014;
        case 0x260018u: goto label_260018;
        case 0x26001cu: goto label_26001c;
        case 0x260020u: goto label_260020;
        case 0x260024u: goto label_260024;
        case 0x260028u: goto label_260028;
        case 0x26002cu: goto label_26002c;
        case 0x260030u: goto label_260030;
        case 0x260034u: goto label_260034;
        case 0x260038u: goto label_260038;
        case 0x26003cu: goto label_26003c;
        case 0x260040u: goto label_260040;
        case 0x260044u: goto label_260044;
        case 0x260048u: goto label_260048;
        case 0x26004cu: goto label_26004c;
        case 0x260050u: goto label_260050;
        case 0x260054u: goto label_260054;
        case 0x260058u: goto label_260058;
        case 0x26005cu: goto label_26005c;
        default: break;
    }

    ctx->pc = 0x260008u;

label_260008:
    // 0x260008: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x260008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_26000c:
    // 0x26000c: 0x8cab0000  lw          $t3, 0x0($a1)
    ctx->pc = 0x26000cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_260010:
    // 0x260010: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x260010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_260014:
    // 0x260014: 0xc0782d  daddu       $t7, $a2, $zero
    ctx->pc = 0x260014u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_260018:
    // 0x260018: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x260018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_26001c:
    // 0x26001c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26001cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_260020:
    // 0x260020: 0xdded0008  ld          $t5, 0x8($t7)
    ctx->pc = 0x260020u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 8)));
label_260024:
    // 0x260024: 0xddec0010  ld          $t4, 0x10($t7)
    ctx->pc = 0x260024u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 16)));
label_260028:
    // 0x260028: 0xdcca0018  ld          $t2, 0x18($a2)
    ctx->pc = 0x260028u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 6), 24)));
label_26002c:
    // 0x26002c: 0xddee0000  ld          $t6, 0x0($t7)
    ctx->pc = 0x26002cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 15), 0)));
label_260030:
    // 0x260030: 0xffac0010  sd          $t4, 0x10($sp)
    ctx->pc = 0x260030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 12));
label_260034:
    // 0x260034: 0xffae0000  sd          $t6, 0x0($sp)
    ctx->pc = 0x260034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 14));
label_260038:
    // 0x260038: 0xffad0008  sd          $t5, 0x8($sp)
    ctx->pc = 0x260038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 13));
label_26003c:
    // 0x26003c: 0xffaa0018  sd          $t2, 0x18($sp)
    ctx->pc = 0x26003cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 10));
label_260040:
    // 0x260040: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x260040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
label_260044:
    // 0x260044: 0x1e0f809  jalr        $t7
label_260048:
    if (ctx->pc == 0x260048u) {
        ctx->pc = 0x260048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260044u;
        // 0x260048: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26004Cu;
        goto label_26004c;
    }
    ctx->pc = 0x260044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x26004Cu);
        ctx->pc = 0x260048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260044u;
        // 0x260048: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260044u, 0x26004Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26004Cu;
label_26004c:
    // 0x26004c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26004cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_260050:
    // 0x260050: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x260050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_260054:
    // 0x260054: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x260054u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_260058:
    // 0x260058: 0x3e00008  jr          $ra
label_26005c:
    if (ctx->pc == 0x26005Cu) {
        ctx->pc = 0x26005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260058u;
        // 0x26005c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260060u;
        goto label_fallthrough_0x260058;
    }
    ctx->pc = 0x260058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260058u;
        // 0x26005c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x260058:
    ctx->pc = 0x260060u;
}
