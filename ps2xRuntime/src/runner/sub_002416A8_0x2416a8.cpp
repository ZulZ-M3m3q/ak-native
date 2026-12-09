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

// Function: sub_002416A8
// Address: 0x2416a8 - 0x2416e8
void sub_002416A8_0x2416a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002416A8_0x2416a8");
#endif

    switch (ctx->pc) {
        case 0x2416a8u: goto label_2416a8;
        case 0x2416acu: goto label_2416ac;
        case 0x2416b0u: goto label_2416b0;
        case 0x2416b4u: goto label_2416b4;
        case 0x2416b8u: goto label_2416b8;
        case 0x2416bcu: goto label_2416bc;
        case 0x2416c0u: goto label_2416c0;
        case 0x2416c4u: goto label_2416c4;
        case 0x2416c8u: goto label_2416c8;
        case 0x2416ccu: goto label_2416cc;
        case 0x2416d0u: goto label_2416d0;
        case 0x2416d4u: goto label_2416d4;
        case 0x2416d8u: goto label_2416d8;
        case 0x2416dcu: goto label_2416dc;
        case 0x2416e0u: goto label_2416e0;
        case 0x2416e4u: goto label_2416e4;
        default: break;
    }

    ctx->pc = 0x2416a8u;

label_2416a8:
    // 0x2416a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2416a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2416ac:
    // 0x2416ac: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x2416acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2416b0:
    // 0x2416b0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2416b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2416b4:
    // 0x2416b4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2416b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2416b8:
    // 0x2416b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2416b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2416bc:
    // 0x2416bc: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x2416bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_2416c0:
    // 0x2416c0: 0x40f809  jalr        $v0
label_2416c4:
    if (ctx->pc == 0x2416C4u) {
        ctx->pc = 0x2416C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416C0u;
        // 0x2416c4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2416C8u;
        goto label_2416c8;
    }
    ctx->pc = 0x2416C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2416C8u);
        ctx->pc = 0x2416C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416C0u;
        // 0x2416c4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2416C0u, 0x2416C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2416C8u;
label_2416c8:
    // 0x2416c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x2416c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2416cc:
    // 0x2416cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2416ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2416d0:
    // 0x2416d0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2416d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2416d4:
    // 0x2416d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2416d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2416d8:
    // 0x2416d8: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x2416d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
label_2416dc:
    // 0x2416dc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2416dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2416e0:
    // 0x2416e0: 0x3e00008  jr          $ra
label_2416e4:
    if (ctx->pc == 0x2416E4u) {
        ctx->pc = 0x2416E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416E0u;
        // 0x2416e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2416E8u;
        goto label_fallthrough_0x2416e0;
    }
    ctx->pc = 0x2416E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2416E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2416E0u;
        // 0x2416e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2416E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2416e0:
    ctx->pc = 0x2416E8u;
}
