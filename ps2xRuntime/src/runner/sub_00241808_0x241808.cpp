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

// Function: sub_00241808
// Address: 0x241808 - 0x241858
void sub_00241808_0x241808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241808_0x241808");
#endif

    switch (ctx->pc) {
        case 0x241820u: goto label_241820;
        case 0x241834u: goto label_241834;
        case 0x241844u: goto label_241844;
        default: break;
    }

    ctx->pc = 0x241808u;

    // 0x241808: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x241808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24180c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x24180cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x241810: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x241810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x241814: 0xc4ac000c  lwc1        $f12, 0xC($a1)
    ctx->pc = 0x241814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x241818: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x241818u;
    SET_GPR_U32(ctx, 31, 0x241820u);
    ctx->pc = 0x24181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241818u;
    // 0x24181c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x241818u, 0x241820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241820u;
label_241820:
    // 0x241820: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x241820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x241824: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x241824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241828: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x241828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24182c: 0xc08040e  jal         func_201038
    ctx->pc = 0x24182Cu;
    SET_GPR_U32(ctx, 31, 0x241834u);
    ctx->pc = 0x241830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24182Cu;
    // 0x241830: 0x24a5b368  addiu       $a1, $a1, -0x4C98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x24182Cu, 0x241834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241834u;
label_241834:
    // 0x241834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x241834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241838: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x241838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24183c: 0xc08d2a2  jal         func_234A88
    ctx->pc = 0x24183Cu;
    SET_GPR_U32(ctx, 31, 0x241844u);
    ctx->pc = 0x241840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24183Cu;
    // 0x241840: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x24183Cu, 0x241844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241844u;
label_241844:
    // 0x241844: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x241844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241848: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x241848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x24184c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x24184cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241850: 0x3e00008  jr          $ra
    ctx->pc = 0x241850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241850u;
        // 0x241854: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241858u;
}
