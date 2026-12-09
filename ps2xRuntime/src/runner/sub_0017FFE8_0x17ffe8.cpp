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

// Function: sub_0017FFE8
// Address: 0x17ffe8 - 0x180018
void sub_0017FFE8_0x17ffe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FFE8_0x17ffe8");
#endif

    ctx->pc = 0x17ffe8u;

    // 0x17ffe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ffe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ffec: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17ffecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17fff0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17fff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17fff4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17fff4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fff8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17fff8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17fffc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x17fffcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x180000: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x180000u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x180004: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x180004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x180008: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x180008u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x18000c: 0x8fc4000c  lw          $a0, 0xC($fp)
    ctx->pc = 0x18000cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x180010: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x180010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x180014: 0xc05fabc  jal         func_17EAF0
    ctx->pc = 0x180014u;
    SET_GPR_U32(ctx, 31, 0x18001Cu);
    ctx->pc = 0x17EAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17EAF0u, 0x180014u, 0x18001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18001Cu;
}
