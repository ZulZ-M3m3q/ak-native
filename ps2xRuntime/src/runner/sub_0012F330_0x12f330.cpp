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

// Function: sub_0012F330
// Address: 0x12f330 - 0x12f388
void sub_0012F330_0x12f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F330_0x12f330");
#endif

    switch (ctx->pc) {
        case 0x12f358u: goto label_12f358;
        default: break;
    }

    ctx->pc = 0x12f330u;

    // 0x12f330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12f330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12f334: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12f334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12f338: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x12f338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x12f33c: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x12f33cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12f340: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12f340u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A1D0u));
    // 0x12f344: 0x51e0000c  beql        $t7, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x12F344u;
    {
        const bool branch_taken_0x12f344 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f344) {
            ctx->pc = 0x12F348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F344u;
            // 0x12f348: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F378u;
            goto label_12f378;
        }
    }
    ctx->pc = 0x12F34Cu;
    // 0x12f34c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12f350: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12F350u;
    SET_GPR_U32(ctx, 31, 0x12F358u);
    ctx->pc = 0x12F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F350u;
    // 0x12f354: 0x2484bf68  addiu       $a0, $a0, -0x4098 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12F350u, 0x12F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F358u;
label_12f358:
    // 0x12f358: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12f358u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12f35c: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12f35cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f360: 0xa1c00034  sb          $zero, 0x34($t6)
    ctx->pc = 0x12f360u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x12f364: 0x8e0fa1d0  lw          $t7, -0x5E30($s0)
    ctx->pc = 0x12f364u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943184)));
    // 0x12f368: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12f368u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f36c: 0x8ded0040  lw          $t5, 0x40($t7)
    ctx->pc = 0x12f36cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12f370: 0xa1ae000e  sb          $t6, 0xE($t5)
    ctx->pc = 0x12f370u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 14), (uint8_t)GPR_U32(ctx, 14));
    // 0x12f374: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12f374u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12f378:
    // 0x12f378: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x12f378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12f37c: 0x3e00008  jr          $ra
    ctx->pc = 0x12F37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F37Cu;
        // 0x12f380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F384u;
    // 0x12f384: 0x0  nop
    ctx->pc = 0x12f384u;
    // NOP
    ctx->pc = 0x12f388u;
}
