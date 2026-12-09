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

// Function: sub_001396C0
// Address: 0x1396c0 - 0x1396f8
void sub_001396C0_0x1396c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001396C0_0x1396c0");
#endif

    switch (ctx->pc) {
        case 0x1396c0u: goto label_1396c0;
        case 0x1396c4u: goto label_1396c4;
        case 0x1396c8u: goto label_1396c8;
        case 0x1396ccu: goto label_1396cc;
        case 0x1396d0u: goto label_1396d0;
        case 0x1396d4u: goto label_1396d4;
        case 0x1396d8u: goto label_1396d8;
        case 0x1396dcu: goto label_1396dc;
        case 0x1396e0u: goto label_1396e0;
        case 0x1396e4u: goto label_1396e4;
        case 0x1396e8u: goto label_1396e8;
        case 0x1396ecu: goto label_1396ec;
        case 0x1396f0u: goto label_1396f0;
        case 0x1396f4u: goto label_1396f4;
        default: break;
    }

    ctx->pc = 0x1396c0u;

label_1396c0:
    // 0x1396c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1396c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1396c4:
    // 0x1396c4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1396c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1396c8:
    // 0x1396c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1396c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1396cc:
    // 0x1396cc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1396ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1396d0:
    // 0x1396d0: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x1396d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_1396d4:
    // 0x1396d4: 0x40f809  jalr        $v0
label_1396d8:
    if (ctx->pc == 0x1396D8u) {
        ctx->pc = 0x1396D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396D4u;
        // 0x1396d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1396DCu;
        goto label_1396dc;
    }
    ctx->pc = 0x1396D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1396DCu);
        ctx->pc = 0x1396D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396D4u;
        // 0x1396d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1396D4u, 0x1396DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1396DCu;
label_1396dc:
    // 0x1396dc: 0xc04e1a6  jal         func_138698
label_1396e0:
    if (ctx->pc == 0x1396E0u) {
        ctx->pc = 0x1396E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396DCu;
        // 0x1396e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1396E4u;
        goto label_1396e4;
    }
    ctx->pc = 0x1396DCu;
    SET_GPR_U32(ctx, 31, 0x1396E4u);
    ctx->pc = 0x1396E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1396DCu;
    // 0x1396e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138698u, 0x1396DCu, 0x1396E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1396E4u;
label_1396e4:
    // 0x1396e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1396e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1396e8:
    // 0x1396e8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1396e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1396ec:
    // 0x1396ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1396ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1396f0:
    // 0x1396f0: 0x804e34e  j           func_138D38
label_1396f4:
    if (ctx->pc == 0x1396F4u) {
        ctx->pc = 0x1396F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1396F0u;
        // 0x1396f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1396F8u;
        goto label_fallthrough_0x1396f0;
    }
    ctx->pc = 0x1396F0u;
    ctx->pc = 0x1396F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1396F0u;
    // 0x1396f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D38u;
    sub_00138D38_0x138d38(rdram, ctx, runtime); return;
label_fallthrough_0x1396f0:
    ctx->pc = 0x1396F8u;
}
