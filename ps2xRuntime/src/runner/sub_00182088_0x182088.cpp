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

// Function: sub_00182088
// Address: 0x182088 - 0x1820d0
void sub_00182088_0x182088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182088_0x182088");
#endif

    switch (ctx->pc) {
        case 0x1820a8u: goto label_1820a8;
        default: break;
    }

    ctx->pc = 0x182088u;

    // 0x182088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18208c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18208cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182090: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182094: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182098: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182098u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18209c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18209cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1820a0: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x1820A0u;
    SET_GPR_U32(ctx, 31, 0x1820A8u);
    ctx->pc = 0x1820A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1820A0u;
    // 0x1820a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x1820A0u, 0x1820A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1820A8u;
label_1820a8:
    // 0x1820a8: 0x108340  sll         $s0, $s0, 13
    ctx->pc = 0x1820a8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 13));
    // 0x1820ac: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x1820acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x1820b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1820b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1820b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1820b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1820b8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1820b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1820bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1820bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1820c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1820c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1820c4: 0x8062cca  j           func_18B328
    ctx->pc = 0x1820C4u;
    ctx->pc = 0x1820C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1820C4u;
    // 0x1820c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B328u, 0x1820C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1820CCu;
    // 0x1820cc: 0x0  nop
    ctx->pc = 0x1820ccu;
    // NOP
    ctx->pc = 0x1820d0u;
}
