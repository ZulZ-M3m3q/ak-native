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

// Function: sub_0025D260
// Address: 0x25d260 - 0x25d2d0
void sub_0025D260_0x25d260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D260_0x25d260");
#endif

    switch (ctx->pc) {
        case 0x25d28cu: goto label_25d28c;
        case 0x25d2a4u: goto label_25d2a4;
        case 0x25d2b8u: goto label_25d2b8;
        default: break;
    }

    ctx->pc = 0x25d260u;

    // 0x25d260: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d264: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d264u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d268: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d26c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d270: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d274: 0x8df1c098  lw          $s1, -0x3F68($t7)
    ctx->pc = 0x25d274u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C098u));
    // 0x25d278: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d278u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d27c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d27cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d280: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25d280u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d284: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D284u;
    SET_GPR_U32(ctx, 31, 0x25D28Cu);
    ctx->pc = 0x25D288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D284u;
    // 0x25d288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D284u, 0x25D28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D28Cu;
label_25d28c:
    // 0x25d28c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d290: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d290u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d294: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25D294u;
    {
        const bool branch_taken_0x25d294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d294) {
            ctx->pc = 0x25D2B0u;
            goto label_25d2b0;
        }
    }
    ctx->pc = 0x25D29Cu;
    // 0x25d29c: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D29Cu;
    SET_GPR_U32(ctx, 31, 0x25D2A4u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D29Cu, 0x25D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D2A4u;
label_25d2a4:
    // 0x25d2a4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d2a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d2a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D2A8u;
    {
        const bool branch_taken_0x25d2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D2A8u;
        // 0x25d2ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d2a8) {
            ctx->pc = 0x25D2BCu;
            goto label_25d2bc;
        }
    }
    ctx->pc = 0x25D2B0u;
label_25d2b0:
    // 0x25d2b0: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D2B0u;
    SET_GPR_U32(ctx, 31, 0x25D2B8u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D2B0u, 0x25D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D2B8u;
label_25d2b8:
    // 0x25d2b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d2b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d2bc:
    // 0x25d2bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d2bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d2c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d2c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d2c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x25D2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D2C8u;
        // 0x25d2cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D2D0u;
}
