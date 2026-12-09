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

// Function: sub_001B97A0
// Address: 0x1b97a0 - 0x1b97f0
void sub_001B97A0_0x1b97a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B97A0_0x1b97a0");
#endif

    switch (ctx->pc) {
        case 0x1b97d0u: goto label_1b97d0;
        default: break;
    }

    ctx->pc = 0x1b97a0u;

    // 0x1b97a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b97a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b97a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b97a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b97a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b97a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b97ac: 0x3c10002e  lui         $s0, 0x2E
    ctx->pc = 0x1b97acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    // 0x1b97b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b97b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b97b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b97b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97b8: 0x26104580  addiu       $s0, $s0, 0x4580
    ctx->pc = 0x1b97b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17792));
    // 0x1b97bc: 0x26100068  addiu       $s0, $s0, 0x68
    ctx->pc = 0x1b97bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    // 0x1b97c0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b97c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b97c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97c8: 0xc06615c  jal         func_198570
    ctx->pc = 0x1B97C8u;
    SET_GPR_U32(ctx, 31, 0x1B97D0u);
    ctx->pc = 0x1B97CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B97C8u;
    // 0x1b97cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198570u, 0x1B97C8u, 0x1B97D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B97D0u;
label_1b97d0:
    // 0x1b97d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b97d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b97d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b97d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b97d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b97dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b97e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b97e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b97e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b97e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97e8: 0x806618c  j           func_198630
    ctx->pc = 0x1B97E8u;
    ctx->pc = 0x1B97ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B97E8u;
    // 0x1b97ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198630u;
    sub_00198630_0x198630(rdram, ctx, runtime); return;
    ctx->pc = 0x1B97F0u;
}
