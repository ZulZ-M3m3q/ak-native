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

// Function: sub_001C3E60
// Address: 0x1c3e60 - 0x1c3ef8
void sub_001C3E60_0x1c3e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3E60_0x1c3e60");
#endif

    ctx->pc = 0x1c3e60u;

    // 0x1c3e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c3e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c3e64: 0x3c0d002e  lui         $t5, 0x2E
    ctx->pc = 0x1c3e64u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)46 << 16));
    // 0x1c3e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c3e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c3e6c: 0x25ad4580  addiu       $t5, $t5, 0x4580
    ctx->pc = 0x1c3e6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 17792));
    // 0x1c3e70: 0x25ad00d8  addiu       $t5, $t5, 0xD8
    ctx->pc = 0x1c3e70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 216));
    // 0x1c3e74: 0x3c0a6c02  lui         $t2, 0x6C02
    ctx->pc = 0x1c3e74u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)27650 << 16));
    // 0x1c3e78: 0x8c8b000c  lw          $t3, 0xC($a0)
    ctx->pc = 0x1c3e78u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c3e7c: 0x354a8000  ori         $t2, $t2, 0x8000
    ctx->pc = 0x1c3e7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)32768);
    // 0x1c3e80: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x1c3e80u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3e84: 0x956f0002  lhu         $t7, 0x2($t3)
    ctx->pc = 0x1c3e84u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x1c3e88: 0x35080002  ori         $t0, $t0, 0x2
    ctx->pc = 0x1c3e88u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)2);
    // 0x1c3e8c: 0xacaf0020  sw          $t7, 0x20($a1)
    ctx->pc = 0x1c3e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 15));
    // 0x1c3e90: 0x8d6f0008  lw          $t7, 0x8($t3)
    ctx->pc = 0x1c3e90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1c3e94: 0xacaf0024  sw          $t7, 0x24($a1)
    ctx->pc = 0x1c3e94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 15));
    // 0x1c3e98: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x1c3e98u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E4664u));
    // 0x1c3e9c: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x1c3e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3ea0: 0xacae0028  sw          $t6, 0x28($a1)
    ctx->pc = 0x1c3ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 14));
    // 0x1c3ea4: 0x8dac0008  lw          $t4, 0x8($t5)
    ctx->pc = 0x1c3ea4u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x2E4660u));
    // 0x1c3ea8: 0xacaf0014  sw          $t7, 0x14($a1)
    ctx->pc = 0x1c3ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 15));
    // 0x1c3eac: 0xacac002c  sw          $t4, 0x2C($a1)
    ctx->pc = 0x1c3eacu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 12));
    // 0x1c3eb0: 0x916f0001  lbu         $t7, 0x1($t3)
    ctx->pc = 0x1c3eb0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x1c3eb4: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x1c3eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x1c3eb8: 0xacaf0018  sw          $t7, 0x18($a1)
    ctx->pc = 0x1c3eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 15));
    // 0x1c3ebc: 0x956e0004  lhu         $t6, 0x4($t3)
    ctx->pc = 0x1c3ebcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1c3ec0: 0xacae0010  sw          $t6, 0x10($a1)
    ctx->pc = 0x1c3ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 14));
    // 0x1c3ec4: 0x9ccf0000  lwu         $t7, 0x0($a2)
    ctx->pc = 0x1c3ec4u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c3ec8: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x1c3ec8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
    // 0x1c3ecc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c3eccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c3ed0: 0x71e84389  pcpyld      $t0, $t7, $t0
    ctx->pc = 0x1c3ed0u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 8)));
    // 0x1c3ed4: 0x7ca80000  sq          $t0, 0x0($a1)
    ctx->pc = 0x1c3ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 8));
    // 0x1c3ed8: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x1c3ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c3edc: 0x24a50030  addiu       $a1, $a1, 0x30
    ctx->pc = 0x1c3edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x1c3ee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c3ee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3ee4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1c3ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ee8: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x1c3ee8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x1c3eec: 0xacce0000  sw          $t6, 0x0($a2)
    ctx->pc = 0x1c3eecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
    // 0x1c3ef0: 0x80682f0  j           func_1A0BC0
    ctx->pc = 0x1C3EF0u;
    ctx->pc = 0x1C3EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3EF0u;
    // 0x1c3ef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0BC0u, 0x1C3EF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C3EF8u;
}
