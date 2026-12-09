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

// Function: sub_001923F8
// Address: 0x1923f8 - 0x192480
void sub_001923F8_0x1923f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001923F8_0x1923f8");
#endif

    switch (ctx->pc) {
        case 0x19241cu: goto label_19241c;
        case 0x192420u: goto label_192420;
        case 0x19242cu: goto label_19242c;
        case 0x192450u: goto label_192450;
        case 0x192458u: goto label_192458;
        case 0x19246cu: goto label_19246c;
        case 0x192478u: goto label_192478;
        default: break;
    }

    ctx->pc = 0x1923f8u;

    // 0x1923f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1923f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1923fc: 0x2ccf0002  sltiu       $t7, $a2, 0x2
    ctx->pc = 0x1923fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x192400: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x192400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x192404: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x192404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x192408: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x192408u;
    {
        const bool branch_taken_0x192408 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192408u;
        // 0x19240c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192408) {
            ctx->pc = 0x19242Cu;
            goto label_19242c;
        }
    }
    ctx->pc = 0x192410u;
    // 0x192410: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x192410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x192414: 0xc064c32  jal         func_1930C8
    ctx->pc = 0x192414u;
    SET_GPR_U32(ctx, 31, 0x19241Cu);
    ctx->pc = 0x192418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192414u;
    // 0x192418: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1930C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1930C8u, 0x192414u, 0x19241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19241Cu;
label_19241c:
    // 0x19241c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x19241cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_192420:
    // 0x192420: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x192420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x192424: 0x3e00008  jr          $ra
    ctx->pc = 0x192424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192424u;
        // 0x192428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19242Cu;
label_19242c:
    // 0x19242c: 0x8c8f00b0  lw          $t7, 0xB0($a0)
    ctx->pc = 0x19242cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x192430: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x192430u;
    {
        const bool branch_taken_0x192430 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x192434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192430u;
        // 0x192434: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192430) {
            ctx->pc = 0x192458u;
            goto label_192458;
        }
    }
    ctx->pc = 0x192438u;
    // 0x192438: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x192438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19243c: 0x25efb820  addiu       $t7, $t7, -0x47E0
    ctx->pc = 0x19243cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948896));
    // 0x192440: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x192440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192444: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x192444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x192448: 0xc064d5e  jal         func_193578
    ctx->pc = 0x192448u;
    SET_GPR_U32(ctx, 31, 0x192450u);
    ctx->pc = 0x19244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192448u;
    // 0x19244c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x193578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193578u, 0x192448u, 0x192450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192450u;
label_192450:
    // 0x192450: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x192450u;
    {
        const bool branch_taken_0x192450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192450u;
        // 0x192454: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192450) {
            ctx->pc = 0x192420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192420;
        }
    }
    ctx->pc = 0x192458u;
label_192458:
    // 0x192458: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x192458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19245c: 0x25efb820  addiu       $t7, $t7, -0x47E0
    ctx->pc = 0x19245cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948896));
    // 0x192460: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x192460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192464: 0xc064cc0  jal         func_193300
    ctx->pc = 0x192464u;
    SET_GPR_U32(ctx, 31, 0x19246Cu);
    ctx->pc = 0x192468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192464u;
    // 0x192468: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x193300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193300u, 0x192464u, 0x19246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19246Cu;
label_19246c:
    // 0x19246c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x19246cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192470: 0xc064cc4  jal         func_193310
    ctx->pc = 0x192470u;
    SET_GPR_U32(ctx, 31, 0x192478u);
    ctx->pc = 0x192474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192470u;
    // 0x192474: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193310u, 0x192470u, 0x192478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192478u;
label_192478:
    // 0x192478: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x192478u;
    {
        const bool branch_taken_0x192478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192478u;
        // 0x19247c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192478) {
            ctx->pc = 0x192420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_192420;
        }
    }
    ctx->pc = 0x192480u;
}
