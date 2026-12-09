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

// Function: sub_001B8610
// Address: 0x1b8610 - 0x1b86d0
void sub_001B8610_0x1b8610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8610_0x1b8610");
#endif

    switch (ctx->pc) {
        case 0x1b8624u: goto label_1b8624;
        case 0x1b8664u: goto label_1b8664;
        case 0x1b86a8u: goto label_1b86a8;
        default: break;
    }

    ctx->pc = 0x1b8610u;

    // 0x1b8610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b8614: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b8614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b8618: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b8618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b861c: 0xc064ff4  jal         func_193FD0
    ctx->pc = 0x1B861Cu;
    SET_GPR_U32(ctx, 31, 0x1B8624u);
    ctx->pc = 0x1B8620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B861Cu;
    // 0x1b8620: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193FD0u, 0x1B861Cu, 0x1B8624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8624u;
label_1b8624:
    // 0x1b8624: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b8624u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b8628: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b8628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b862c: 0x25ef9358  addiu       $t7, $t7, -0x6CA8
    ctx->pc = 0x1b862cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939480));
    // 0x1b8630: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b8630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b8634: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b8634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b8638: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b8638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b863c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b863cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b8640: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8640u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8644: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1B8644u;
    ctx->pc = 0x1B8648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8644u;
    // 0x1b8648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1B864Cu;
    // 0x1b864c: 0x0  nop
    ctx->pc = 0x1b864cu;
    // NOP
    // 0x1b8650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b8654: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b8654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b8658: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b8658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b865c: 0xc064ff4  jal         func_193FD0
    ctx->pc = 0x1B865Cu;
    SET_GPR_U32(ctx, 31, 0x1B8664u);
    ctx->pc = 0x1B8660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B865Cu;
    // 0x1b8660: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193FD0u, 0x1B865Cu, 0x1B8664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8664u;
label_1b8664:
    // 0x1b8664: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b8664u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b8668: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b8668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b866c: 0x25ef9358  addiu       $t7, $t7, -0x6CA8
    ctx->pc = 0x1b866cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939480));
    // 0x1b8670: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b8670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b8674: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b8674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b8678: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b8678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b867c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b867cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b8680: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8680u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8684: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1B8684u;
    ctx->pc = 0x1B8688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8684u;
    // 0x1b8688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1B868Cu;
    // 0x1b868c: 0x0  nop
    ctx->pc = 0x1b868cu;
    // NOP
    // 0x1b8690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b8694: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b8694u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8698: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b8698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b869c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b869cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b86a0: 0xc065030  jal         func_1940C0
    ctx->pc = 0x1B86A0u;
    SET_GPR_U32(ctx, 31, 0x1B86A8u);
    ctx->pc = 0x1B86A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B86A0u;
    // 0x1b86a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1940C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1940C0u, 0x1B86A0u, 0x1B86A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B86A8u;
label_1b86a8:
    // 0x1b86a8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b86a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b86ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b86acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b86b0: 0x25ef9358  addiu       $t7, $t7, -0x6CA8
    ctx->pc = 0x1b86b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939480));
    // 0x1b86b4: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b86b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b86b8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b86b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b86bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b86bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b86c0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b86c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b86c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b86c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b86c8: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1B86C8u;
    ctx->pc = 0x1B86CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B86C8u;
    // 0x1b86cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1B86D0u;
}
