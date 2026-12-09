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

// Function: sub_001B0148
// Address: 0x1b0148 - 0x1b01a8
void sub_001B0148_0x1b0148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0148_0x1b0148");
#endif

    switch (ctx->pc) {
        case 0x1b018cu: goto label_1b018c;
        default: break;
    }

    ctx->pc = 0x1b0148u;

    // 0x1b0148: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b0148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b014c: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x1b014cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1b0150: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b0150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b0154: 0x7383e  dsrl32      $a3, $a3, 0
    ctx->pc = 0x1b0154u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
    // 0x1b0158: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x1b0158u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1b015c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b015cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b0160: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b0160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0164: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1b0164u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1b0168: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1b0168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1b016c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1b016cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1b0170: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x1b0170u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x1b0174: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1b0174u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1b0178: 0x2088025  or          $s0, $s0, $t0
    ctx->pc = 0x1b0178u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 8));
    // 0x1b017c: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1b017cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1b0180: 0x2068025  or          $s0, $s0, $a2
    ctx->pc = 0x1b0180u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
    // 0x1b0184: 0xc06c12c  jal         func_1B04B0
    ctx->pc = 0x1B0184u;
    SET_GPR_U32(ctx, 31, 0x1B018Cu);
    ctx->pc = 0x1B0188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0184u;
    // 0x1b0188: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B04B0u, 0x1B0184u, 0x1B018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B018Cu;
label_1b018c:
    // 0x1b018c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b018cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0190: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b0190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b0194: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0194u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0198: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x1b0198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1b019c: 0x806c12c  j           func_1B04B0
    ctx->pc = 0x1B019Cu;
    ctx->pc = 0x1B01A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B019Cu;
    // 0x1b01a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    sub_001B04B0_0x1b04b0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B01A4u;
    // 0x1b01a4: 0x0  nop
    ctx->pc = 0x1b01a4u;
    // NOP
    ctx->pc = 0x1b01a8u;
}
