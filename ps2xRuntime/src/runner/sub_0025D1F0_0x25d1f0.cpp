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

// Function: sub_0025D1F0
// Address: 0x25d1f0 - 0x25d260
void sub_0025D1F0_0x25d1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025D1F0_0x25d1f0");
#endif

    switch (ctx->pc) {
        case 0x25d21cu: goto label_25d21c;
        case 0x25d234u: goto label_25d234;
        case 0x25d248u: goto label_25d248;
        default: break;
    }

    ctx->pc = 0x25d1f0u;

    // 0x25d1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d1f4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x25d1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x25d1f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x25d1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x25d1fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25d1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25d200: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25d200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25d204: 0x8df1c020  lw          $s1, -0x3FE0($t7)
    ctx->pc = 0x25d204u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x37C020u));
    // 0x25d208: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25d208u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25d20c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d20cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d210: 0x8dd00004  lw          $s0, 0x4($t6)
    ctx->pc = 0x25d210u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25d214: 0xc0973ba  jal         func_25CEE8
    ctx->pc = 0x25D214u;
    SET_GPR_U32(ctx, 31, 0x25D21Cu);
    ctx->pc = 0x25D218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D214u;
    // 0x25d218: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CEE8u, 0x25D214u, 0x25D21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D21Cu;
label_25d21c:
    // 0x25d21c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25d21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d220: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x25d220u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25d224: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25D224u;
    {
        const bool branch_taken_0x25d224 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25d224) {
            ctx->pc = 0x25D240u;
            goto label_25d240;
        }
    }
    ctx->pc = 0x25D22Cu;
    // 0x25d22c: 0xc0973d0  jal         func_25CF40
    ctx->pc = 0x25D22Cu;
    SET_GPR_U32(ctx, 31, 0x25D234u);
    ctx->pc = 0x25CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF40u, 0x25D22Cu, 0x25D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D234u;
label_25d234:
    // 0x25d234: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25d234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25d238: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25D238u;
    {
        const bool branch_taken_0x25d238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D238u;
        // 0x25d23c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25d238) {
            ctx->pc = 0x25D24Cu;
            goto label_25d24c;
        }
    }
    ctx->pc = 0x25D240u;
label_25d240:
    // 0x25d240: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25D240u;
    SET_GPR_U32(ctx, 31, 0x25D248u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25D240u, 0x25D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D248u;
label_25d248:
    // 0x25d248: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25d24c:
    // 0x25d24c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25d24cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25d250: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25d250u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d254: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25d254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d258: 0x3e00008  jr          $ra
    ctx->pc = 0x25D258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D258u;
        // 0x25d25c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D260u;
}
