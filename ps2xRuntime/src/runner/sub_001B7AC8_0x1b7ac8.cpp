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

// Function: sub_001B7AC8
// Address: 0x1b7ac8 - 0x1b7b50
void sub_001B7AC8_0x1b7ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7AC8_0x1b7ac8");
#endif

    switch (ctx->pc) {
        case 0x1b7af4u: goto label_1b7af4;
        default: break;
    }

    ctx->pc = 0x1b7ac8u;

    // 0x1b7ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7acc: 0x3c080fff  lui         $t0, 0xFFF
    ctx->pc = 0x1b7accu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4095 << 16));
    // 0x1b7ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b7ad4: 0x3c063000  lui         $a2, 0x3000
    ctx->pc = 0x1b7ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)12288 << 16));
    // 0x1b7ad8: 0x3c097000  lui         $t1, 0x7000
    ctx->pc = 0x1b7ad8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28672 << 16));
    // 0x1b7adc: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x1b7adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x1b7ae0: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x1b7ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b7ae4: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x1b7ae4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x1b7ae8: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1b7ae8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1b7aec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b7aecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7af0: 0x3c076000  lui         $a3, 0x6000
    ctx->pc = 0x1b7af0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)24576 << 16));
label_1b7af4:
    // 0x1b7af4: 0xdcaf0040  ld          $t7, 0x40($a1)
    ctx->pc = 0x1b7af4u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 5), 64)));
    // 0x1b7af8: 0x1a97024  and         $t6, $t5, $t1
    ctx->pc = 0x1b7af8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 9));
    // 0x1b7afc: 0x31ef7fff  andi        $t7, $t7, 0x7FFF
    ctx->pc = 0x1b7afcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32767);
    // 0x1b7b00: 0xf603c  dsll32      $t4, $t7, 0
    ctx->pc = 0x1b7b00u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b7b04: 0xc603f  dsra32      $t4, $t4, 0
    ctx->pc = 0x1b7b04u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 0));
    // 0x1b7b08: 0x1a37825  or          $t7, $t5, $v1
    ctx->pc = 0x1b7b08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 3));
    // 0x1b7b0c: 0x11c90002  beq         $t6, $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B7B0Cu;
    {
        const bool branch_taken_0x1b7b0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 9));
        ctx->pc = 0x1B7B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B0Cu;
        // 0x1b7b10: 0x1865825  or          $t3, $t4, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7b0c) {
            ctx->pc = 0x1B7B18u;
            goto label_1b7b18;
        }
    }
    ctx->pc = 0x1B7B14u;
    // 0x1b7b14: 0x1a87824  and         $t7, $t5, $t0
    ctx->pc = 0x1b7b14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 8));
label_1b7b18:
    // 0x1b7b18: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b7b18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b7b1c: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x1b7b1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x1b7b20: 0x714f7b89  pcpyld      $t7, $t2, $t7
    ctx->pc = 0x1b7b20u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x1b7b24: 0x7caf0050  sq          $t7, 0x50($a1)
    ctx->pc = 0x1b7b24u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), GPR_VEC(ctx, 15));
    // 0x1b7b28: 0x8cae0060  lw          $t6, 0x60($a1)
    ctx->pc = 0x1b7b28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1b7b2c: 0xc7900  sll         $t7, $t4, 4
    ctx->pc = 0x1b7b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1b7b30: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1b7b30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1b7b34: 0x15c7ffef  bne         $t6, $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1B7B34u;
    {
        const bool branch_taken_0x1b7b34 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 7));
        ctx->pc = 0x1B7B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7B34u;
        // 0x1b7b38: 0x24a50070  addiu       $a1, $a1, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7b34) {
            ctx->pc = 0x1B7AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7af4;
        }
    }
    ctx->pc = 0x1B7B3Cu;
    // 0x1b7b3c: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1b7b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b7b40: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1b7b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1b7b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b7b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7b48: 0x8082b46  j           func_20AD18
    ctx->pc = 0x1B7B48u;
    ctx->pc = 0x1B7B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7B48u;
    // 0x1b7b4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    sub_0020AD18_0x20ad18(rdram, ctx, runtime); return;
    ctx->pc = 0x1B7B50u;
}
