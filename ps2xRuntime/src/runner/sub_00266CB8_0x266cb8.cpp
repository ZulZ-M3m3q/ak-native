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

// Function: sub_00266CB8
// Address: 0x266cb8 - 0x266d10
void sub_00266CB8_0x266cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266CB8_0x266cb8");
#endif

    switch (ctx->pc) {
        case 0x266cf8u: goto label_266cf8;
        default: break;
    }

    ctx->pc = 0x266cb8u;

    // 0x266cb8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x266cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x266cbc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266cbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266cc0: 0x25efa7f4  addiu       $t7, $t7, -0x580C
    ctx->pc = 0x266cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944756));
    // 0x266cc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x266cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x266cc8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x266cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x266ccc: 0x25ed0014  addiu       $t5, $t7, 0x14
    ctx->pc = 0x266cccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x266cd0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x266cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x266cd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x266cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266cd8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x266cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x266cdc: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x266cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A7E8u));
    // 0x266ce0: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x266ce0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x266ce4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x266ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x266ce8: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x266ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x266cec: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x266cecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x266cf0: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x266CF0u;
    SET_GPR_U32(ctx, 31, 0x266CF8u);
    ctx->pc = 0x266CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266CF0u;
    // 0x266cf4: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x266CF0u, 0x266CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266CF8u;
label_266cf8:
    // 0x266cf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x266cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266cfc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x266cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x266d00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x266d00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266d04: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x266D04u;
    ctx->pc = 0x266D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266D04u;
    // 0x266d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x266D0Cu;
    // 0x266d0c: 0x0  nop
    ctx->pc = 0x266d0cu;
    // NOP
    ctx->pc = 0x266d10u;
}
