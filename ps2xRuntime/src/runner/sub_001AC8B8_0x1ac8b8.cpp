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

// Function: sub_001AC8B8
// Address: 0x1ac8b8 - 0x1ac908
void sub_001AC8B8_0x1ac8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC8B8_0x1ac8b8");
#endif

    ctx->pc = 0x1ac8b8u;

    // 0x1ac8b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ac8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ac8bc: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ac8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ac8c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ac8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ac8c4: 0x25ef4200  addiu       $t7, $t7, 0x4200
    ctx->pc = 0x1ac8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16896));
    // 0x1ac8c8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ac8c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac8cc: 0xade000b8  sw          $zero, 0xB8($t7)
    ctx->pc = 0x1ac8ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3242B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3242B8u, _value); } while (0);
    // 0x1ac8d0: 0xade000c4  sw          $zero, 0xC4($t7)
    ctx->pc = 0x1ac8d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3242C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3242C4u, _value); } while (0);
    // 0x1ac8d4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1ac8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac8d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac8dc: 0x806b264  j           func_1AC990
    ctx->pc = 0x1AC8DCu;
    ctx->pc = 0x1AC8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC8DCu;
    // 0x1ac8e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC990u, 0x1AC8DCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AC8E4u;
    // 0x1ac8e4: 0x0  nop
    ctx->pc = 0x1ac8e4u;
    // NOP
    // 0x1ac8e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ac8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ac8ec: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ac8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ac8f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ac8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ac8f4: 0x24844200  addiu       $a0, $a0, 0x4200
    ctx->pc = 0x1ac8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16896));
    // 0x1ac8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac8fc: 0x806b34a  j           func_1ACD28
    ctx->pc = 0x1AC8FCu;
    ctx->pc = 0x1AC900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC8FCu;
    // 0x1ac900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACD28u, 0x1AC8FCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AC904u;
    // 0x1ac904: 0x0  nop
    ctx->pc = 0x1ac904u;
    // NOP
    ctx->pc = 0x1ac908u;
}
