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

// Function: sub_001994B8
// Address: 0x1994b8 - 0x199520
void sub_001994B8_0x1994b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001994B8_0x1994b8");
#endif

    switch (ctx->pc) {
        case 0x1994dcu: goto label_1994dc;
        case 0x199500u: goto label_199500;
        case 0x199508u: goto label_199508;
        case 0x199510u: goto label_199510;
        default: break;
    }

    ctx->pc = 0x1994b8u;

    // 0x1994b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1994b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1994bc: 0x3c050028  lui         $a1, 0x28
    ctx->pc = 0x1994bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)40 << 16));
    // 0x1994c0: 0x3c060028  lui         $a2, 0x28
    ctx->pc = 0x1994c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)40 << 16));
    // 0x1994c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1994c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1994c8: 0x24a57700  addiu       $a1, $a1, 0x7700
    ctx->pc = 0x1994c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30464));
    // 0x1994cc: 0x24c678e0  addiu       $a2, $a2, 0x78E0
    ctx->pc = 0x1994ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30944));
    // 0x1994d0: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x1994d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1994d4: 0xc068b42  jal         func_1A2D08
    ctx->pc = 0x1994D4u;
    SET_GPR_U32(ctx, 31, 0x1994DCu);
    ctx->pc = 0x1994D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1994D4u;
    // 0x1994d8: 0x24040180  addiu       $a0, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2D08u, 0x1994D4u, 0x1994DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1994DCu;
label_1994dc:
    // 0x1994dc: 0x3c060027  lui         $a2, 0x27
    ctx->pc = 0x1994dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)39 << 16));
    // 0x1994e0: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1994e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1994e4: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1994e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1994e8: 0x24c6f150  addiu       $a2, $a2, -0xEB0
    ctx->pc = 0x1994e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963536));
    // 0x1994ec: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1994ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1994f0: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x1994f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x1994f4: 0x24a5d260  addiu       $a1, $a1, -0x2DA0
    ctx->pc = 0x1994f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955616));
    // 0x1994f8: 0xc068b04  jal         func_1A2C10
    ctx->pc = 0x1994F8u;
    SET_GPR_U32(ctx, 31, 0x199500u);
    ctx->pc = 0x1994FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1994F8u;
    // 0x1994fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2C10u, 0x1994F8u, 0x199500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199500u;
label_199500:
    // 0x199500: 0xc066ad4  jal         func_19AB50
    ctx->pc = 0x199500u;
    SET_GPR_U32(ctx, 31, 0x199508u);
    ctx->pc = 0x19AB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AB50u, 0x199500u, 0x199508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199508u;
label_199508:
    // 0x199508: 0xc066c6e  jal         func_19B1B8
    ctx->pc = 0x199508u;
    SET_GPR_U32(ctx, 31, 0x199510u);
    ctx->pc = 0x19B1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B1B8u, 0x199508u, 0x199510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199510u;
label_199510:
    // 0x199510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199514: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x199514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x199518: 0x8066ca0  j           func_19B280
    ctx->pc = 0x199518u;
    ctx->pc = 0x19951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199518u;
    // 0x19951c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B280u, 0x199518u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x199520u;
}
