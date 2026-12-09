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

// Function: sub_0019B2B8
// Address: 0x19b2b8 - 0x19b300
void sub_0019B2B8_0x19b2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B2B8_0x19b2b8");
#endif

    switch (ctx->pc) {
        case 0x19b2dcu: goto label_19b2dc;
        default: break;
    }

    ctx->pc = 0x19b2b8u;

    // 0x19b2b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b2bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19b2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19b2c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19b2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19b2c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x19b2c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b2cc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x19b2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19b2d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2d4: 0xc066d2e  jal         func_19B4B8
    ctx->pc = 0x19B2D4u;
    SET_GPR_U32(ctx, 31, 0x19B2DCu);
    ctx->pc = 0x19B2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B2D4u;
    // 0x19b2d8: 0x240503f0  addiu       $a1, $zero, 0x3F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B4B8u, 0x19B2D4u, 0x19B2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B2DCu;
label_19b2dc:
    // 0x19b2dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19b2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b2e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19b2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b2e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19b2e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b2ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19b2ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19b2f0: 0x240504a0  addiu       $a1, $zero, 0x4A0
    ctx->pc = 0x19b2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1184));
    // 0x19b2f4: 0x8066d2e  j           func_19B4B8
    ctx->pc = 0x19B2F4u;
    ctx->pc = 0x19B2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B2F4u;
    // 0x19b2f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B4B8u;
    sub_0019B4B8_0x19b4b8(rdram, ctx, runtime); return;
    ctx->pc = 0x19B2FCu;
    // 0x19b2fc: 0x0  nop
    ctx->pc = 0x19b2fcu;
    // NOP
    ctx->pc = 0x19b300u;
}
