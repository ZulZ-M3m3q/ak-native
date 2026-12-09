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

// Function: sub_001C0768
// Address: 0x1c0768 - 0x1c07f0
void sub_001C0768_0x1c0768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0768_0x1c0768");
#endif

    switch (ctx->pc) {
        case 0x1c0794u: goto label_1c0794;
        default: break;
    }

    ctx->pc = 0x1c0768u;

    // 0x1c0768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c0768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c076c: 0x3c080fff  lui         $t0, 0xFFF
    ctx->pc = 0x1c076cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4095 << 16));
    // 0x1c0770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c0770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c0774: 0x3c063000  lui         $a2, 0x3000
    ctx->pc = 0x1c0774u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)12288 << 16));
    // 0x1c0778: 0x3c097000  lui         $t1, 0x7000
    ctx->pc = 0x1c0778u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28672 << 16));
    // 0x1c077c: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x1c077cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x1c0780: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x1c0780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c0784: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x1c0784u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x1c0788: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1c0788u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1c078c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c078cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0790: 0x3c076000  lui         $a3, 0x6000
    ctx->pc = 0x1c0790u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24576 << 16));
label_1c0794:
    // 0x1c0794: 0xdcaf0040  ld          $t7, 0x40($a1)
    ctx->pc = 0x1c0794u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x1c0798: 0x1a97024  and         $t6, $t5, $t1
    ctx->pc = 0x1c0798u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 9));
    // 0x1c079c: 0x31ef7fff  andi        $t7, $t7, 0x7FFF
    ctx->pc = 0x1c079cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32767);
    // 0x1c07a0: 0xf603c  dsll32      $t4, $t7, 0
    ctx->pc = 0x1c07a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c07a4: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x1c07a4u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x1c07a8: 0x1a37825  or          $t7, $t5, $v1
    ctx->pc = 0x1c07a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 3));
    // 0x1c07ac: 0x11c90002  beq         $t6, $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C07ACu;
    {
        const bool branch_taken_0x1c07ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 9));
        ctx->pc = 0x1C07B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07ACu;
        // 0x1c07b0: 0x1865825  or          $t3, $t4, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07ac) {
            ctx->pc = 0x1C07B8u;
            goto label_1c07b8;
        }
    }
    ctx->pc = 0x1C07B4u;
    // 0x1c07b4: 0x1a87824  and         $t7, $t5, $t0
    ctx->pc = 0x1c07b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 8));
label_1c07b8:
    // 0x1c07b8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1c07b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c07bc: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x1c07bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x1c07c0: 0x714f7b89  pcpyld      $t7, $t2, $t7
    ctx->pc = 0x1c07c0u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x1c07c4: 0x7caf0050  sq          $t7, 0x50($a1)
    ctx->pc = 0x1c07c4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), GPR_VEC(ctx, 15));
    // 0x1c07c8: 0x8cae0060  lw          $t6, 0x60($a1)
    ctx->pc = 0x1c07c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1c07cc: 0xc7900  sll         $t7, $t4, 4
    ctx->pc = 0x1c07ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1c07d0: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1c07d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1c07d4: 0x15c7ffef  bne         $t6, $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1C07D4u;
    {
        const bool branch_taken_0x1c07d4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 7));
        ctx->pc = 0x1C07D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C07D4u;
        // 0x1c07d8: 0x24a50070  addiu       $a1, $a1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c07d4) {
            ctx->pc = 0x1C0794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0794;
        }
    }
    ctx->pc = 0x1C07DCu;
    // 0x1c07dc: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1c07dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c07e0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1c07e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1c07e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c07e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c07e8: 0x8082b46  j           func_20AD18
    ctx->pc = 0x1C07E8u;
    ctx->pc = 0x1C07ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C07E8u;
    // 0x1c07ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    sub_0020AD18_0x20ad18(rdram, ctx, runtime); return;
    ctx->pc = 0x1C07F0u;
}
