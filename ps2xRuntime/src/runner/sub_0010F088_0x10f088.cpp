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

// Function: sub_0010F088
// Address: 0x10f088 - 0x10f0d0
void sub_0010F088_0x10f088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F088_0x10f088");
#endif

    switch (ctx->pc) {
        case 0x10f0a0u: goto label_10f0a0;
        case 0x10f0b0u: goto label_10f0b0;
        case 0x10f0b8u: goto label_10f0b8;
        default: break;
    }

    ctx->pc = 0x10f088u;

    // 0x10f088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10f08c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f090: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10f090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10f094: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10f094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f098: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x10F098u;
    SET_GPR_U32(ctx, 31, 0x10F0A0u);
    ctx->pc = 0x10F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F098u;
    // 0x10f09c: 0x8ca40090  lw          $a0, 0x90($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x10F098u, 0x10F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F0A0u;
label_10f0a0:
    // 0x10f0a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10F0A0u;
    {
        const bool branch_taken_0x10f0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10f0a0) {
            ctx->pc = 0x10F0B0u;
            goto label_10f0b0;
        }
    }
    ctx->pc = 0x10F0A8u;
    // 0x10f0a8: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x10F0A8u;
    SET_GPR_U32(ctx, 31, 0x10F0B0u);
    ctx->pc = 0x10F0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F0A8u;
    // 0x10f0ac: 0x8e040090  lw          $a0, 0x90($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x10F0A8u, 0x10F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F0B0u;
label_10f0b0:
    // 0x10f0b0: 0xc0598dc  jal         func_166370
    ctx->pc = 0x10F0B0u;
    SET_GPR_U32(ctx, 31, 0x10F0B8u);
    ctx->pc = 0x10F0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F0B0u;
    // 0x10f0b4: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x10F0B0u, 0x10F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F0B8u;
label_10f0b8:
    // 0x10f0b8: 0xa2000088  sb          $zero, 0x88($s0)
    ctx->pc = 0x10f0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x10f0bc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x10f0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x10f0c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10f0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f0c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f0c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x10F0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F0C8u;
        // 0x10f0cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F0D0u;
}
