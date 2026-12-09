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

// Function: sub_00192388
// Address: 0x192388 - 0x1923f8
void sub_00192388_0x192388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192388_0x192388");
#endif

    switch (ctx->pc) {
        case 0x1923b0u: goto label_1923b0;
        default: break;
    }

    ctx->pc = 0x192388u;

    // 0x192388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19238c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19238cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192390: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192394: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x192394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x192398: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x192398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19239c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19239cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1923a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1923a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1923a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923a8: 0xc064584  jal         func_191610
    ctx->pc = 0x1923A8u;
    SET_GPR_U32(ctx, 31, 0x1923B0u);
    ctx->pc = 0x1923ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1923A8u;
    // 0x1923ac: 0x3a1001c0  xori        $s0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)448);
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x1923A8u, 0x1923B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1923B0u;
label_1923b0:
    // 0x1923b0: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x1923b0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1923b4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1923b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1923b8: 0xae3000b0  sw          $s0, 0xB0($s1)
    ctx->pc = 0x1923b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 16));
    // 0x1923bc: 0x25ef8ff0  addiu       $t7, $t7, -0x7010
    ctx->pc = 0x1923bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938608));
    // 0x1923c0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1923c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1923c4: 0xae2f0050  sw          $t7, 0x50($s1)
    ctx->pc = 0x1923c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 15));
    // 0x1923c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1923c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1923ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1923d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1923d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1923d4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1923d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1923d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1923d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1923dc: 0x25ef86a0  addiu       $t7, $t7, -0x7960
    ctx->pc = 0x1923dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936224));
    // 0x1923e0: 0x240601c0  addiu       $a2, $zero, 0x1C0
    ctx->pc = 0x1923e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x1923e4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1923e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1923e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1923e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1923ec: 0x8064704  j           func_191C10
    ctx->pc = 0x1923ECu;
    ctx->pc = 0x1923F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1923ECu;
    // 0x1923f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x1923F4u;
    // 0x1923f4: 0x0  nop
    ctx->pc = 0x1923f4u;
    // NOP
    ctx->pc = 0x1923f8u;
}
