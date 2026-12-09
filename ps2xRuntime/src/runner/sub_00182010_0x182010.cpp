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

// Function: sub_00182010
// Address: 0x182010 - 0x182088
void sub_00182010_0x182010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182010_0x182010");
#endif

    switch (ctx->pc) {
        case 0x182028u: goto label_182028;
        case 0x182068u: goto label_182068;
        default: break;
    }

    ctx->pc = 0x182010u;

    // 0x182010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x182010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x182014: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x182014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182018: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18201c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18201cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x182020: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182020u;
    SET_GPR_U32(ctx, 31, 0x182028u);
    ctx->pc = 0x182024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182020u;
    // 0x182024: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182020u, 0x182028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182028u;
label_182028:
    // 0x182028: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x182028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18202c: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x18202cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182030: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182030u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x182034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182038: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x182038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18203c: 0x8063204  j           func_18C810
    ctx->pc = 0x18203Cu;
    ctx->pc = 0x182040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18203Cu;
    // 0x182040: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C810u, 0x18203Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182044u;
    // 0x182044: 0x0  nop
    ctx->pc = 0x182044u;
    // NOP
    // 0x182048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18204c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18204cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182050: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182058: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18205c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18205cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182060: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x182060u;
    SET_GPR_U32(ctx, 31, 0x182068u);
    ctx->pc = 0x182064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182060u;
    // 0x182064: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x182060u, 0x182068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182068u;
label_182068:
    // 0x182068: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x182068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18206c: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x18206cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x182070: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x182070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182074: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182074u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182078: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182078u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18207c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18207cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182080: 0x8063204  j           func_18C810
    ctx->pc = 0x182080u;
    ctx->pc = 0x182084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182080u;
    // 0x182084: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C810u, 0x182080u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x182088u;
}
