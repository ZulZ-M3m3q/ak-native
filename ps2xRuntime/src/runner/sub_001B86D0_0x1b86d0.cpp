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

// Function: sub_001B86D0
// Address: 0x1b86d0 - 0x1b8758
void sub_001B86D0_0x1b86d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B86D0_0x1b86d0");
#endif

    switch (ctx->pc) {
        case 0x1b86e8u: goto label_1b86e8;
        case 0x1b8710u: goto label_1b8710;
        case 0x1b872cu: goto label_1b872c;
        default: break;
    }

    ctx->pc = 0x1b86d0u;

    // 0x1b86d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b86d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b86d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b86d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b86d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b86d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b86dc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b86dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b86e0: 0xc065030  jal         func_1940C0
    ctx->pc = 0x1B86E0u;
    SET_GPR_U32(ctx, 31, 0x1B86E8u);
    ctx->pc = 0x1B86E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B86E0u;
    // 0x1b86e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1940C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1940C0u, 0x1B86E0u, 0x1B86E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B86E8u;
label_1b86e8:
    // 0x1b86e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b86e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b86ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b86ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b86f0: 0x25ef9358  addiu       $t7, $t7, -0x6CA8
    ctx->pc = 0x1b86f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939480));
    // 0x1b86f4: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b86f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b86f8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b86f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b86fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b86fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8700: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b8700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b8704: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8704u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8708: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1B8708u;
    ctx->pc = 0x1B870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8708u;
    // 0x1b870c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1B8710u;
label_1b8710:
    // 0x1b8710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b8710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b8714: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x1b8714u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8718: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b8718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b871c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b871cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8720: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b8720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b8724: 0xc065068  jal         func_1941A0
    ctx->pc = 0x1B8724u;
    SET_GPR_U32(ctx, 31, 0x1B872Cu);
    ctx->pc = 0x1B8728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8724u;
    // 0x1b8728: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1941A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1941A0u, 0x1B8724u, 0x1B872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B872Cu;
label_1b872c:
    // 0x1b872c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1b872cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1b8730: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b8730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b8734: 0x25ef9358  addiu       $t7, $t7, -0x6CA8
    ctx->pc = 0x1b8734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294939480));
    // 0x1b8738: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x1b8738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1b873c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b873cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b8740: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b8740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8744: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b8744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b8748: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b8748u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b874c: 0x806dace  j           func_1B6B38
    ctx->pc = 0x1B874Cu;
    ctx->pc = 0x1B8750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B874Cu;
    // 0x1b8750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B38u;
    sub_001B6B38_0x1b6b38(rdram, ctx, runtime); return;
    ctx->pc = 0x1B8754u;
    // 0x1b8754: 0x0  nop
    ctx->pc = 0x1b8754u;
    // NOP
    ctx->pc = 0x1b8758u;
}
