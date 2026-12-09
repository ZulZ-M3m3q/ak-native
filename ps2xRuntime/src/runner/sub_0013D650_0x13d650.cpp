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

// Function: sub_0013D650
// Address: 0x13d650 - 0x13d680
void sub_0013D650_0x13d650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D650_0x13d650");
#endif

    ctx->pc = 0x13d650u;

    // 0x13d650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13d650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13d654: 0x30adffff  andi        $t5, $a1, 0xFFFF
    ctx->pc = 0x13d654u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x13d658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13d658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13d65c: 0x240f006c  addiu       $t7, $zero, 0x6C
    ctx->pc = 0x13d65cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x13d660: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x13d660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x13d664: 0x8c8e003c  lw          $t6, 0x3C($a0)
    ctx->pc = 0x13d664u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13d668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13d668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d66c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x13d66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x13d670: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x13d670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x13d674: 0x804f100  j           func_13C400
    ctx->pc = 0x13D674u;
    ctx->pc = 0x13D678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D674u;
    // 0x13d678: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C400u, 0x13D674u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13D67Cu;
    // 0x13d67c: 0x0  nop
    ctx->pc = 0x13d67cu;
    // NOP
    ctx->pc = 0x13d680u;
}
