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

// Function: sub_001ED828
// Address: 0x1ed828 - 0x1ed880
void sub_001ED828_0x1ed828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED828_0x1ed828");
#endif

    switch (ctx->pc) {
        case 0x1ed858u: goto label_1ed858;
        case 0x1ed86cu: goto label_1ed86c;
        default: break;
    }

    ctx->pc = 0x1ed828u;

    // 0x1ed828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed82c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ed82cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed830: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed834: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ed834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ed838: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1ed838u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ed83c: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x1ed83cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ed840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed844: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x1ed844u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1ed848: 0x15ae0008  bne         $t5, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED848u;
    {
        const bool branch_taken_0x1ed848 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1ED84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED848u;
        // 0x1ed84c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed848) {
            ctx->pc = 0x1ED86Cu;
            goto label_1ed86c;
        }
    }
    ctx->pc = 0x1ED850u;
    // 0x1ed850: 0xc07bc8e  jal         func_1EF238
    ctx->pc = 0x1ED850u;
    SET_GPR_U32(ctx, 31, 0x1ED858u);
    ctx->pc = 0x1EF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF238u, 0x1ED850u, 0x1ED858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED858u;
label_1ed858:
    // 0x1ed858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed85c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed860: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed860u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed864: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x1ED864u;
    ctx->pc = 0x1ED868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED864u;
    // 0x1ed868: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x1ED86Cu;
label_1ed86c:
    // 0x1ed86c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed86cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed870: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed874: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED874u;
        // 0x1ed878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED87Cu;
    // 0x1ed87c: 0x0  nop
    ctx->pc = 0x1ed87cu;
    // NOP
    ctx->pc = 0x1ed880u;
}
