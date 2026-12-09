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

// Function: sub_00192A58
// Address: 0x192a58 - 0x192ac8
void sub_00192A58_0x192a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192A58_0x192a58");
#endif

    switch (ctx->pc) {
        case 0x192a80u: goto label_192a80;
        default: break;
    }

    ctx->pc = 0x192a58u;

    // 0x192a58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192a5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192a60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x192a64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x192a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x192a68: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x192a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a6c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x192a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x192a70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x192a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a78: 0xc064584  jal         func_191610
    ctx->pc = 0x192A78u;
    SET_GPR_U32(ctx, 31, 0x192A80u);
    ctx->pc = 0x192A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192A78u;
    // 0x192a7c: 0x3a100200  xori        $s0, $s0, 0x200 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)512);
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192A78u, 0x192A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192A80u;
label_192a80:
    // 0x192a80: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x192a80u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x192a84: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192a84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192a88: 0xae3000b0  sw          $s0, 0xB0($s1)
    ctx->pc = 0x192a88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 16));
    // 0x192a8c: 0x25ef9008  addiu       $t7, $t7, -0x6FF8
    ctx->pc = 0x192a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938632));
    // 0x192a90: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x192a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x192a94: 0xae2f0050  sw          $t7, 0x50($s1)
    ctx->pc = 0x192a94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 15));
    // 0x192a98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192a9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x192a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192aa0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192aa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192aa4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192aa8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x192aa8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192aac: 0x25ef8878  addiu       $t7, $t7, -0x7788
    ctx->pc = 0x192aacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936696));
    // 0x192ab0: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x192ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x192ab4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x192ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x192ab8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x192ab8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192abc: 0x8064704  j           func_191C10
    ctx->pc = 0x192ABCu;
    ctx->pc = 0x192AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192ABCu;
    // 0x192ac0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x192AC4u;
    // 0x192ac4: 0x0  nop
    ctx->pc = 0x192ac4u;
    // NOP
    ctx->pc = 0x192ac8u;
}
