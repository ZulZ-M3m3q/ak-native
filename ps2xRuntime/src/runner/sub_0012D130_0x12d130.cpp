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

// Function: sub_0012D130
// Address: 0x12d130 - 0x12d178
void sub_0012D130_0x12d130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D130_0x12d130");
#endif

    switch (ctx->pc) {
        case 0x12d160u: goto label_12d160;
        case 0x12d16cu: goto label_12d16c;
        default: break;
    }

    ctx->pc = 0x12d130u;

    // 0x12d130: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x12d130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x12d134: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x12d134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x12d138: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x12d138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x12d13c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x12d13cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x12d140: 0x24a5ad00  addiu       $a1, $a1, -0x5300
    ctx->pc = 0x12d140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946048));
    // 0x12d144: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x12d144u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x12d148: 0xcf3018  mult        $a2, $a2, $t7
    ctx->pc = 0x12d148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x12d14c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12d14cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d150: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x12d150u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x12d154: 0x25efae18  addiu       $t7, $t7, -0x51E8
    ctx->pc = 0x12d154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946328));
    // 0x12d158: 0xc08040e  jal         func_201038
    ctx->pc = 0x12D158u;
    SET_GPR_U32(ctx, 31, 0x12D160u);
    ctx->pc = 0x12D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D158u;
    // 0x12d15c: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x12D158u, 0x12D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D160u;
label_12d160:
    // 0x12d160: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12d160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d164: 0xc04ff1c  jal         func_13FC70
    ctx->pc = 0x12D164u;
    SET_GPR_U32(ctx, 31, 0x12D16Cu);
    ctx->pc = 0x12D168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D164u;
    // 0x12d168: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FC70u, 0x12D164u, 0x12D16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D16Cu;
label_12d16c:
    // 0x12d16c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x12d16cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12d170: 0x3e00008  jr          $ra
    ctx->pc = 0x12D170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D170u;
        // 0x12d174: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D178u;
}
