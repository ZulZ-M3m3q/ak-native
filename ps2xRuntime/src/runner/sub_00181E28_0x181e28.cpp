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

// Function: sub_00181E28
// Address: 0x181e28 - 0x181e80
void sub_00181E28_0x181e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181E28_0x181e28");
#endif

    switch (ctx->pc) {
        case 0x181e50u: goto label_181e50;
        default: break;
    }

    ctx->pc = 0x181e28u;

    // 0x181e28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181e2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181e30: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181e34: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x181e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x181e38: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x181e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e3c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x181e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x181e40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x181e40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e44: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x181e44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e48: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x181E48u;
    SET_GPR_U32(ctx, 31, 0x181E50u);
    ctx->pc = 0x181E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181E48u;
    // 0x181e4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x181E48u, 0x181E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181E50u;
label_181e50:
    // 0x181e50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x181e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e54: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x181e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181e58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x181e58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181e5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181e60: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x181e60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181e64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181e68: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x181e68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181e6c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x181e6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181e70: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x181e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x181e74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x181e74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e78: 0x806314c  j           func_18C530
    ctx->pc = 0x181E78u;
    ctx->pc = 0x181E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181E78u;
    // 0x181e7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C530u, 0x181E78u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181E80u;
}
