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

// Function: sub_00192500
// Address: 0x192500 - 0x192570
void sub_00192500_0x192500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192500_0x192500");
#endif

    switch (ctx->pc) {
        case 0x192518u: goto label_192518;
        case 0x192534u: goto label_192534;
        default: break;
    }

    ctx->pc = 0x192500u;

    // 0x192500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192504: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x192504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x192508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19250c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19250cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192510: 0x806c20a  j           func_1B0828
    ctx->pc = 0x192510u;
    ctx->pc = 0x192514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192510u;
    // 0x192514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0828u, 0x192510u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x192518u;
label_192518:
    // 0x192518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19251c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19251cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192520: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192528: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19252c: 0xc064584  jal         func_191610
    ctx->pc = 0x19252Cu;
    SET_GPR_U32(ctx, 31, 0x192534u);
    ctx->pc = 0x192530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19252Cu;
    // 0x192530: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x19252Cu, 0x192534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192534u;
label_192534:
    // 0x192534: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192534u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19253c: 0x25ef9008  addiu       $t7, $t7, -0x6FF8
    ctx->pc = 0x19253cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938632));
    // 0x192540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192544: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x192544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x192548: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x192548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19254c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19254cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192550: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x192550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x192554: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192554u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192558: 0x25ef89c8  addiu       $t7, $t7, -0x7638
    ctx->pc = 0x192558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937032));
    // 0x19255c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x19255cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x192560: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192560u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192564: 0x8064704  j           func_191C10
    ctx->pc = 0x192564u;
    ctx->pc = 0x192568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192564u;
    // 0x192568: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x19256Cu;
    // 0x19256c: 0x0  nop
    ctx->pc = 0x19256cu;
    // NOP
    ctx->pc = 0x192570u;
}
