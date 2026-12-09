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

// Function: sub_00168CA0
// Address: 0x168ca0 - 0x168cf8
void sub_00168CA0_0x168ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168CA0_0x168ca0");
#endif

    ctx->pc = 0x168ca0u;

    // 0x168ca0: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x168ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x168ca4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168ca4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168ca8: 0xa08f0005  sb          $t7, 0x5($a0)
    ctx->pc = 0x168ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x168cac: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x168cacu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x168cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x168cb4: 0x3c0e0017  lui         $t6, 0x17
    ctx->pc = 0x168cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)23 << 16));
    // 0x168cb8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x168cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x168cbc: 0xa1a0002c  sb          $zero, 0x2C($t5)
    ctx->pc = 0x168cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x168cc0: 0x25efaff8  addiu       $t7, $t7, -0x5008
    ctx->pc = 0x168cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946808));
    // 0x168cc4: 0x948c0006  lhu         $t4, 0x6($a0)
    ctx->pc = 0x168cc4u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x168cc8: 0xadaf0018  sw          $t7, 0x18($t5)
    ctx->pc = 0x168cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 15));
    // 0x168ccc: 0x25ce85c0  addiu       $t6, $t6, -0x7A40
    ctx->pc = 0x168cccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294936000));
    // 0x168cd0: 0x358c0001  ori         $t4, $t4, 0x1
    ctx->pc = 0x168cd0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)1);
    // 0x168cd4: 0xadae0028  sw          $t6, 0x28($t5)
    ctx->pc = 0x168cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 40), GPR_U32(ctx, 14));
    // 0x168cd8: 0x3c0f0017  lui         $t7, 0x17
    ctx->pc = 0x168cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)23 << 16));
    // 0x168cdc: 0xa5ac0006  sh          $t4, 0x6($t5)
    ctx->pc = 0x168cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 6), (uint16_t)GPR_U32(ctx, 12));
    // 0x168ce0: 0x25ef8c88  addiu       $t7, $t7, -0x7378
    ctx->pc = 0x168ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937736));
    // 0x168ce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168ce8: 0xadaf0024  sw          $t7, 0x24($t5)
    ctx->pc = 0x168ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 36), GPR_U32(ctx, 15));
    // 0x168cec: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x168cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x168cf0: 0x805a308  j           func_168C20
    ctx->pc = 0x168CF0u;
    ctx->pc = 0x168CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168CF0u;
    // 0x168cf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168C20u, 0x168CF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x168CF8u;
}
