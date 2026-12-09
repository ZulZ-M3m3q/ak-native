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

// Function: sub_002637E8
// Address: 0x2637e8 - 0x263840
void sub_002637E8_0x2637e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002637E8_0x2637e8");
#endif

    switch (ctx->pc) {
        case 0x26382cu: goto label_26382c;
        default: break;
    }

    ctx->pc = 0x2637e8u;

    // 0x2637e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2637e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2637ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2637ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2637f0: 0x25efa7c4  addiu       $t7, $t7, -0x583C
    ctx->pc = 0x2637f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944708));
    // 0x2637f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2637f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2637f8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x2637f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x2637fc: 0x25ed0014  addiu       $t5, $t7, 0x14
    ctx->pc = 0x2637fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x263800: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x263800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x263804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263808: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x263808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x26380c: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26380cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A7B8u));
    // 0x263810: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x263810u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x263814: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x263814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x263818: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x263818u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26381c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26381cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x263820: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x263820u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    // 0x263824: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x263824u;
    SET_GPR_U32(ctx, 31, 0x26382Cu);
    ctx->pc = 0x263828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263824u;
    // 0x263828: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x263824u, 0x26382Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26382Cu;
label_26382c:
    // 0x26382c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26382cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263830: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x263830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x263834: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x263834u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263838: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x263838u;
    ctx->pc = 0x26383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263838u;
    // 0x26383c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x263840u;
}
