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

// Function: sub_001FAC00
// Address: 0x1fac00 - 0x1fac30
void sub_001FAC00_0x1fac00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAC00_0x1fac00");
#endif

    switch (ctx->pc) {
        case 0x1fac18u: goto label_1fac18;
        default: break;
    }

    ctx->pc = 0x1fac00u;

    // 0x1fac00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fac00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fac04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fac04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fac08: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1fac08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1fac0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fac0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac10: 0xc07fc86  jal         func_1FF218
    ctx->pc = 0x1FAC10u;
    SET_GPR_U32(ctx, 31, 0x1FAC18u);
    ctx->pc = 0x1FAC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAC10u;
    // 0x1fac14: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x1FAC10u, 0x1FAC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAC18u;
label_1fac18:
    // 0x1fac18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1fac18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac1c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1fac1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fac20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fac20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fac24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fac24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fac28: 0x807eaf8  j           func_1FABE0
    ctx->pc = 0x1FAC28u;
    ctx->pc = 0x1FAC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAC28u;
    // 0x1fac2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FABE0u;
    sub_001FABE0_0x1fabe0(rdram, ctx, runtime); return;
    ctx->pc = 0x1FAC30u;
}
