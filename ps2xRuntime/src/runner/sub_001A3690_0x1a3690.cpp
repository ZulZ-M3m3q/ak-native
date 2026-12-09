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

// Function: sub_001A3690
// Address: 0x1a3690 - 0x1a36d0
void sub_001A3690_0x1a3690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3690_0x1a3690");
#endif

    switch (ctx->pc) {
        case 0x1a3690u: goto label_1a3690;
        case 0x1a3694u: goto label_1a3694;
        case 0x1a3698u: goto label_1a3698;
        case 0x1a369cu: goto label_1a369c;
        case 0x1a36a0u: goto label_1a36a0;
        case 0x1a36a4u: goto label_1a36a4;
        case 0x1a36a8u: goto label_1a36a8;
        case 0x1a36acu: goto label_1a36ac;
        case 0x1a36b0u: goto label_1a36b0;
        case 0x1a36b4u: goto label_1a36b4;
        case 0x1a36b8u: goto label_1a36b8;
        case 0x1a36bcu: goto label_1a36bc;
        case 0x1a36c0u: goto label_1a36c0;
        case 0x1a36c4u: goto label_1a36c4;
        case 0x1a36c8u: goto label_1a36c8;
        case 0x1a36ccu: goto label_1a36cc;
        default: break;
    }

    ctx->pc = 0x1a3690u;

label_1a3690:
    // 0x1a3690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a3690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1a3694:
    // 0x1a3694: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1a3694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1a3698:
    // 0x1a3698: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1a3698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1a369c:
    // 0x1a369c: 0xc0660b2  jal         func_1982C8
label_1a36a0:
    if (ctx->pc == 0x1A36A0u) {
        ctx->pc = 0x1A36A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A369Cu;
        // 0x1a36a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A36A4u;
        goto label_1a36a4;
    }
    ctx->pc = 0x1A369Cu;
    SET_GPR_U32(ctx, 31, 0x1A36A4u);
    ctx->pc = 0x1A36A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A369Cu;
    // 0x1a36a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1A369Cu, 0x1A36A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A36A4u;
label_1a36a4:
    // 0x1a36a4: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1a36a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a36a8:
    // 0x1a36a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a36a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a36ac:
    // 0x1a36ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a36acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a36b0:
    // 0x1a36b0: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1a36b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1a36b4:
    // 0x1a36b4: 0x40f809  jalr        $v0
label_1a36b8:
    if (ctx->pc == 0x1A36B8u) {
        ctx->pc = 0x1A36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36B4u;
        // 0x1a36b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A36BCu;
        goto label_1a36bc;
    }
    ctx->pc = 0x1A36B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A36BCu);
        ctx->pc = 0x1A36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36B4u;
        // 0x1a36b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A36B4u, 0x1A36BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A36BCu;
label_1a36bc:
    // 0x1a36bc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a36bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1a36c0:
    // 0x1a36c0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1a36c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a36c4:
    // 0x1a36c4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1a36c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1a36c8:
    // 0x1a36c8: 0x3e00008  jr          $ra
label_1a36cc:
    if (ctx->pc == 0x1A36CCu) {
        ctx->pc = 0x1A36CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36C8u;
        // 0x1a36cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A36D0u;
        goto label_fallthrough_0x1a36c8;
    }
    ctx->pc = 0x1A36C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A36CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A36C8u;
        // 0x1a36cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A36C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a36c8:
    ctx->pc = 0x1A36D0u;
}
