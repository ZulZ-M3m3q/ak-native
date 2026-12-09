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

// Function: sub_00241DC0
// Address: 0x241dc0 - 0x241df8
void sub_00241DC0_0x241dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241DC0_0x241dc0");
#endif

    switch (ctx->pc) {
        case 0x241dc0u: goto label_241dc0;
        case 0x241dc4u: goto label_241dc4;
        case 0x241dc8u: goto label_241dc8;
        case 0x241dccu: goto label_241dcc;
        case 0x241dd0u: goto label_241dd0;
        case 0x241dd4u: goto label_241dd4;
        case 0x241dd8u: goto label_241dd8;
        case 0x241ddcu: goto label_241ddc;
        case 0x241de0u: goto label_241de0;
        case 0x241de4u: goto label_241de4;
        case 0x241de8u: goto label_241de8;
        case 0x241decu: goto label_241dec;
        case 0x241df0u: goto label_241df0;
        case 0x241df4u: goto label_241df4;
        default: break;
    }

    ctx->pc = 0x241dc0u;

label_241dc0:
    // 0x241dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241dc4:
    // 0x241dc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x241dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_241dc8:
    // 0x241dc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_241dcc:
    // 0x241dcc: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x241dccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
label_241dd0:
    // 0x241dd0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_241dd4:
    if (ctx->pc == 0x241DD4u) {
        ctx->pc = 0x241DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DD0u;
        // 0x241dd4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241DD8u;
        goto label_241dd8;
    }
    ctx->pc = 0x241DD0u;
    {
        const bool branch_taken_0x241dd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x241DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DD0u;
        // 0x241dd4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241dd0) {
            ctx->pc = 0x241DECu;
            goto label_241dec;
        }
    }
    ctx->pc = 0x241DD8u;
label_241dd8:
    // 0x241dd8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x241dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241ddc:
    // 0x241ddc: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x241ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_241de0:
    // 0x241de0: 0x40f809  jalr        $v0
label_241de4:
    if (ctx->pc == 0x241DE4u) {
        ctx->pc = 0x241DE8u;
        goto label_241de8;
    }
    ctx->pc = 0x241DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241DE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241DE0u, 0x241DE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241DE8u;
label_241de8:
    // 0x241de8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x241de8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_241dec:
    // 0x241dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241df0:
    // 0x241df0: 0x3e00008  jr          $ra
label_241df4:
    if (ctx->pc == 0x241DF4u) {
        ctx->pc = 0x241DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DF0u;
        // 0x241df4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241DF8u;
        goto label_fallthrough_0x241df0;
    }
    ctx->pc = 0x241DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241DF0u;
        // 0x241df4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241df0:
    ctx->pc = 0x241DF8u;
}
