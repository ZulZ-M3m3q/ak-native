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

// Function: sub_0025D110
// Address: 0x25d110 - 0x25d180
void sub_0025D110_0x25d110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D110_0x25d110");
#endif

    switch (ctx->pc) {
        case 0x25d13cu: goto label_25d13c;
        case 0x25d154u: goto label_25d154;
        case 0x25d168u: goto label_25d168;
        default: break;
    }

    ctx->pc = 0x25d110u;

    // 0x25d110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d114: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d118: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d11c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d120: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d124: 0x8df1c0b8  lw          $s1, -0x3F48($t7)
    ctx->pc = 0x25d124u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C0B8u));
    // 0x25d128: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d128u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d12c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d12cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d130: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25d130u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d134: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D134u;
    SET_GPR_U32(ctx, 31, 0x25D13Cu);
    ctx->pc = 0x25D138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D134u;
    // 0x25d138: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D134u, 0x25D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D13Cu;
label_25d13c:
    // 0x25d13c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d140: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d140u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d144: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25D144u;
    {
        const bool branch_taken_0x25d144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d144) {
            ctx->pc = 0x25D160u;
            goto label_25d160;
        }
    }
    ctx->pc = 0x25D14Cu;
    // 0x25d14c: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D14Cu;
    SET_GPR_U32(ctx, 31, 0x25D154u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D14Cu, 0x25D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D154u;
label_25d154:
    // 0x25d154: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d154u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d158: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D158u;
    {
        const bool branch_taken_0x25d158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D158u;
        // 0x25d15c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d158) {
            ctx->pc = 0x25D16Cu;
            goto label_25d16c;
        }
    }
    ctx->pc = 0x25D160u;
label_25d160:
    // 0x25d160: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D160u;
    SET_GPR_U32(ctx, 31, 0x25D168u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D160u, 0x25D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D168u;
label_25d168:
    // 0x25d168: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d168u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d16c:
    // 0x25d16c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d16cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d170: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d170u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d174: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d178: 0x3e00008  jr          $ra
    ctx->pc = 0x25D178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D178u;
        // 0x25d17c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D180u;
}
