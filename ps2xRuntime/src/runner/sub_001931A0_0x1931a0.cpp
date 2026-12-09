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

// Function: sub_001931A0
// Address: 0x1931a0 - 0x193230
void sub_001931A0_0x1931a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001931A0_0x1931a0");
#endif

    ctx->pc = 0x1931a0u;

    // 0x1931a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1931a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1931a4: 0x3c0e5000  lui         $t6, 0x5000
    ctx->pc = 0x1931a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20480 << 16));
    // 0x1931a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1931a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1931ac: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1931acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1931b0: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x1931b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1931b4: 0x94ea000a  lhu         $t2, 0xA($a3)
    ctx->pc = 0x1931b4u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 10)));
    // 0x1931b8: 0xa5182  srl         $t2, $t2, 6
    ctx->pc = 0x1931b8u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 10), 6));
    // 0x1931bc: 0xa6940  sll         $t5, $t2, 5
    ctx->pc = 0x1931bcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x1931c0: 0x25ad0010  addiu       $t5, $t5, 0x10
    ctx->pc = 0x1931c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x1931c4: 0xd6902  srl         $t5, $t5, 4
    ctx->pc = 0x1931c4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 4));
    // 0x1931c8: 0x1ae7025  or          $t6, $t5, $t6
    ctx->pc = 0x1931c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1931cc: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1931ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1931d0: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1931d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1931d4: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x1931d4u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x1931d8: 0x7caf0000  sq          $t7, 0x0($a1)
    ctx->pc = 0x1931d8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 15));
    // 0x1931dc: 0x240f0011  addiu       $t7, $zero, 0x11
    ctx->pc = 0x1931dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1931e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1931e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1931e4: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x1931e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x1931e8: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1931e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1931ec: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1931ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1931f0: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1931f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1931f4: 0x14f7825  or          $t7, $t2, $t7
    ctx->pc = 0x1931f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x1931f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1931f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1931fc: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x1931fcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x193200: 0x240f5353  addiu       $t7, $zero, 0x5353
    ctx->pc = 0x193200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 21331));
    // 0x193204: 0xfcaf0008  sd          $t7, 0x8($a1)
    ctx->pc = 0x193204u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 15));
    // 0x193208: 0x94e9000c  lhu         $t1, 0xC($a3)
    ctx->pc = 0x193208u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x19320c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x19320cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x193210: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x193210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x193214: 0x9567000c  lhu         $a3, 0xC($t3)
    ctx->pc = 0x193214u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x193218: 0x94900  sll         $t1, $t1, 4
    ctx->pc = 0x193218u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x19321c: 0xf400a  movz        $t0, $zero, $t7
    ctx->pc = 0x19321cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x193220: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x193220u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x193224: 0x8064c8c  j           func_193230
    ctx->pc = 0x193224u;
    ctx->pc = 0x193228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193224u;
    // 0x193228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193230u;
    sub_00193230_0x193230(rdram, ctx, runtime); return;
    ctx->pc = 0x19322Cu;
    // 0x19322c: 0x0  nop
    ctx->pc = 0x19322cu;
    // NOP
    ctx->pc = 0x193230u;
}
