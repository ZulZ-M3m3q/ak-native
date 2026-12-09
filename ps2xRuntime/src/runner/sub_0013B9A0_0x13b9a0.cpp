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

// Function: sub_0013B9A0
// Address: 0x13b9a0 - 0x13b9e8
void sub_0013B9A0_0x13b9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B9A0_0x13b9a0");
#endif

    switch (ctx->pc) {
        case 0x13b9a0u: goto label_13b9a0;
        case 0x13b9a4u: goto label_13b9a4;
        case 0x13b9a8u: goto label_13b9a8;
        case 0x13b9acu: goto label_13b9ac;
        case 0x13b9b0u: goto label_13b9b0;
        case 0x13b9b4u: goto label_13b9b4;
        case 0x13b9b8u: goto label_13b9b8;
        case 0x13b9bcu: goto label_13b9bc;
        case 0x13b9c0u: goto label_13b9c0;
        case 0x13b9c4u: goto label_13b9c4;
        case 0x13b9c8u: goto label_13b9c8;
        case 0x13b9ccu: goto label_13b9cc;
        case 0x13b9d0u: goto label_13b9d0;
        case 0x13b9d4u: goto label_13b9d4;
        case 0x13b9d8u: goto label_13b9d8;
        case 0x13b9dcu: goto label_13b9dc;
        case 0x13b9e0u: goto label_13b9e0;
        case 0x13b9e4u: goto label_13b9e4;
        default: break;
    }

    ctx->pc = 0x13b9a0u;

label_13b9a0:
    // 0x13b9a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b9a4:
    // 0x13b9a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b9a8:
    // 0x13b9a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13b9ac:
    // 0x13b9ac: 0xc04e35e  jal         func_138D78
label_13b9b0:
    if (ctx->pc == 0x13B9B0u) {
        ctx->pc = 0x13B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9ACu;
        // 0x13b9b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B9B4u;
        goto label_13b9b4;
    }
    ctx->pc = 0x13B9ACu;
    SET_GPR_U32(ctx, 31, 0x13B9B4u);
    ctx->pc = 0x13B9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B9ACu;
    // 0x13b9b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138D78u, 0x13B9ACu, 0x13B9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B9B4u;
label_13b9b4:
    // 0x13b9b4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13b9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b9b8:
    // 0x13b9b8: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x13b9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_13b9bc:
    // 0x13b9bc: 0x40f809  jalr        $v0
label_13b9c0:
    if (ctx->pc == 0x13B9C0u) {
        ctx->pc = 0x13B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9BCu;
        // 0x13b9c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B9C4u;
        goto label_13b9c4;
    }
    ctx->pc = 0x13B9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B9C4u);
        ctx->pc = 0x13B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9BCu;
        // 0x13b9c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B9BCu, 0x13B9C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B9C4u;
label_13b9c4:
    // 0x13b9c4: 0xc04df66  jal         func_137D98
label_13b9c8:
    if (ctx->pc == 0x13B9C8u) {
        ctx->pc = 0x13B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9C4u;
        // 0x13b9c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B9CCu;
        goto label_13b9cc;
    }
    ctx->pc = 0x13B9C4u;
    SET_GPR_U32(ctx, 31, 0x13B9CCu);
    ctx->pc = 0x13B9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B9C4u;
    // 0x13b9c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x13B9C4u, 0x13B9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B9CCu;
label_13b9cc:
    // 0x13b9cc: 0xc04def6  jal         func_137BD8
label_13b9d0:
    if (ctx->pc == 0x13B9D0u) {
        ctx->pc = 0x13B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9CCu;
        // 0x13b9d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B9D4u;
        goto label_13b9d4;
    }
    ctx->pc = 0x13B9CCu;
    SET_GPR_U32(ctx, 31, 0x13B9D4u);
    ctx->pc = 0x13B9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B9CCu;
    // 0x13b9d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BD8u, 0x13B9CCu, 0x13B9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B9D4u;
label_13b9d4:
    // 0x13b9d4: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x13b9d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
label_13b9d8:
    // 0x13b9d8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b9dc:
    // 0x13b9dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b9dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b9e0:
    // 0x13b9e0: 0x3e00008  jr          $ra
label_13b9e4:
    if (ctx->pc == 0x13B9E4u) {
        ctx->pc = 0x13B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9E0u;
        // 0x13b9e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B9E8u;
        goto label_fallthrough_0x13b9e0;
    }
    ctx->pc = 0x13B9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B9E0u;
        // 0x13b9e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13b9e0:
    ctx->pc = 0x13B9E8u;
}
