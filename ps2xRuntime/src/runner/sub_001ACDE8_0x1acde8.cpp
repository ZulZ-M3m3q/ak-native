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

// Function: sub_001ACDE8
// Address: 0x1acde8 - 0x1ace40
void sub_001ACDE8_0x1acde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACDE8_0x1acde8");
#endif

    switch (ctx->pc) {
        case 0x1ace00u: goto label_1ace00;
        case 0x1ace20u: goto label_1ace20;
        default: break;
    }

    ctx->pc = 0x1acde8u;

    // 0x1acde8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1acde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1acdec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1acdecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1acdf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1acdf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acdf4: 0x8079cf6  j           func_1E73D8
    ctx->pc = 0x1ACDF4u;
    ctx->pc = 0x1ACDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACDF4u;
    // 0x1acdf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E73D8u;
    scePadEnd_0x1e73d8(rdram, ctx, runtime); return;
    ctx->pc = 0x1ACDFCu;
    // 0x1acdfc: 0x0  nop
    ctx->pc = 0x1acdfcu;
    // NOP
label_1ace00:
    // 0x1ace00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ace00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ace04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ace04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ace08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ace08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ace0c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ace0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ace10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ace10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ace14: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ace14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ace18: 0xc067c50  jal         func_19F140
    ctx->pc = 0x1ACE18u;
    SET_GPR_U32(ctx, 31, 0x1ACE20u);
    ctx->pc = 0x1ACE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACE18u;
    // 0x1ace1c: 0x24843fc0  addiu       $a0, $a0, 0x3FC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F140u, 0x1ACE18u, 0x1ACE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACE20u;
label_1ace20:
    // 0x1ace20: 0x92050044  lbu         $a1, 0x44($s0)
    ctx->pc = 0x1ace20u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1ace24: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ace24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ace28: 0x92040045  lbu         $a0, 0x45($s0)
    ctx->pc = 0x1ace28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x1ace2c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1ace2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1ace30: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ace30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ace34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ace34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ace38: 0x8079d68  j           func_1E75A0
    ctx->pc = 0x1ACE38u;
    ctx->pc = 0x1ACE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACE38u;
    // 0x1ace3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E75A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E75A0u, 0x1ACE38u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ACE40u;
}
