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

// Function: sub_0010B708
// Address: 0x10b708 - 0x10b748
void sub_0010B708_0x10b708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B708_0x10b708");
#endif

    switch (ctx->pc) {
        case 0x10b728u: goto label_10b728;
        default: break;
    }

    ctx->pc = 0x10b708u;

    // 0x10b708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b70c: 0x3c060029  lui         $a2, 0x29
    ctx->pc = 0x10b70cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)41 << 16));
    // 0x10b710: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b714: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x10b714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x10b718: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10b718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10b71c: 0x24c69848  addiu       $a2, $a2, -0x67B8
    ctx->pc = 0x10b71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940744));
    // 0x10b720: 0xc05cb26  jal         func_172C98
    ctx->pc = 0x10B720u;
    SET_GPR_U32(ctx, 31, 0x10B728u);
    ctx->pc = 0x10B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B720u;
    // 0x10b724: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C98u, 0x10B720u, 0x10B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B728u;
label_10b728:
    // 0x10b728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10b728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b72c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b730: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10b730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10b734: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b734u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b738: 0x24a5b068  addiu       $a1, $a1, -0x4F98
    ctx->pc = 0x10b738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946920));
    // 0x10b73c: 0x805cad6  j           func_172B58
    ctx->pc = 0x10B73Cu;
    ctx->pc = 0x10B740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B73Cu;
    // 0x10b740: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    sub_00172B58_0x172b58(rdram, ctx, runtime); return;
    ctx->pc = 0x10B744u;
    // 0x10b744: 0x0  nop
    ctx->pc = 0x10b744u;
    // NOP
    ctx->pc = 0x10b748u;
}
