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

// Function: sub_001BBD30
// Address: 0x1bbd30 - 0x1bbda8
void sub_001BBD30_0x1bbd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBD30_0x1bbd30");
#endif

    switch (ctx->pc) {
        case 0x1bbd5cu: goto label_1bbd5c;
        default: break;
    }

    ctx->pc = 0x1bbd30u;

    // 0x1bbd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bbd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bbd34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bbd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bbd38: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1bbd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1bbd3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bbd3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd40: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1bbd40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1bbd44: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x1bbd44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bbd48: 0x25e50004  addiu       $a1, $t7, 0x4
    ctx->pc = 0x1bbd48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1bbd4c: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x1bbd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x1bbd50: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1bbd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd54: 0xc06f09c  jal         func_1BC270
    ctx->pc = 0x1BBD54u;
    SET_GPR_U32(ctx, 31, 0x1BBD5Cu);
    ctx->pc = 0x1BBD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBD54u;
    // 0x1bbd58: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC270u, 0x1BBD54u, 0x1BBD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBD5Cu;
label_1bbd5c:
    // 0x1bbd5c: 0x8e0b0008  lw          $t3, 0x8($s0)
    ctx->pc = 0x1bbd5cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1bbd60: 0x3c0effff  lui         $t6, 0xFFFF
    ctx->pc = 0x1bbd60u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65535 << 16));
    // 0x1bbd64: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1bbd64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1bbd68: 0x3c0d0100  lui         $t5, 0x100
    ctx->pc = 0x1bbd68u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)256 << 16));
    // 0x1bbd6c: 0x256cfffc  addiu       $t4, $t3, -0x4
    ctx->pc = 0x1bbd6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967292));
    // 0x1bbd70: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1bbd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbd74: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x1bbd74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x1bbd78: 0xae0c0008  sw          $t4, 0x8($s0)
    ctx->pc = 0x1bbd78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 12));
    // 0x1bbd7c: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1bbd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x1bbd80: 0x35ad0102  ori         $t5, $t5, 0x102
    ctx->pc = 0x1bbd80u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)258);
    // 0x1bbd84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bbd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbd88: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1bbd88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1bbd8c: 0xad6dfffc  sw          $t5, -0x4($t3)
    ctx->pc = 0x1bbd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4294967292), GPR_U32(ctx, 13));
    // 0x1bbd90: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bbd90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bbd94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bbd94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbd98: 0x35ef80cc  ori         $t7, $t7, 0x80CC
    ctx->pc = 0x1bbd98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32972);
    // 0x1bbd9c: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x1bbd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
    // 0x1bbda0: 0x806ed7e  j           func_1BB5F8
    ctx->pc = 0x1BBDA0u;
    ctx->pc = 0x1BBDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBDA0u;
    // 0x1bbda4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB5F8u, 0x1BBDA0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1BBDA8u;
}
