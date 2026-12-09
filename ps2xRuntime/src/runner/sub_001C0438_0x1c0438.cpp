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

// Function: sub_001C0438
// Address: 0x1c0438 - 0x1c0540
void sub_001C0438_0x1c0438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0438_0x1c0438");
#endif

    switch (ctx->pc) {
        case 0x1c0490u: goto label_1c0490;
        default: break;
    }

    ctx->pc = 0x1c0438u;

    // 0x1c0438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c043c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c043cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0440: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c0440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c0444: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c0444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c0448: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1c0448u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c044c: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x1c044cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1c0450: 0x8c890008  lw          $t1, 0x8($a0)
    ctx->pc = 0x1c0450u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1c0454: 0xe5902  srl         $t3, $t6, 4
    ctx->pc = 0x1c0454u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
    // 0x1c0458: 0x11600029  beqz        $t3, . + 4 + (0x29 << 2)
    ctx->pc = 0x1C0458u;
    {
        const bool branch_taken_0x1c0458 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0458u;
        // 0x1c045c: 0x25e50040  addiu       $a1, $t7, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0458) {
            ctx->pc = 0x1C0500u;
            goto label_1c0500;
        }
    }
    ctx->pc = 0x1C0460u;
    // 0x1c0460: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x1c0460u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x1c0464: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1c0464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1c0468: 0x24190003  addiu       $t9, $zero, 0x3
    ctx->pc = 0x1c0468u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c046c: 0x24114000  addiu       $s1, $zero, 0x4000
    ctx->pc = 0x1c046cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c0470: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1c0470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1c0474: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c0474u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0478: 0x19cefc  dsll32      $t9, $t9, 27
    ctx->pc = 0x1c0478u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) << (32 + 27));
    // 0x1c047c: 0x3c183000  lui         $t8, 0x3000
    ctx->pc = 0x1c047cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)12288 << 16));
    // 0x1c0480: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x1c0480u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
    // 0x1c0484: 0x3c10f000  lui         $s0, 0xF000
    ctx->pc = 0x1c0484u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61440 << 16));
    // 0x1c0488: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1c0488u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1c048c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c048cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c0490:
    // 0x1c0490: 0x2d6f4001  sltiu       $t7, $t3, 0x4001
    ctx->pc = 0x1c0490u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)16385) ? 1 : 0);
    // 0x1c0494: 0x220602d  daddu       $t4, $s1, $zero
    ctx->pc = 0x1c0494u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0498: 0x16f600b  movn        $t4, $t3, $t7
    ctx->pc = 0x1c0498u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
    // 0x1c049c: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1c049cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1c04a0: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x1c04a0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x1c04a4: 0xc783c  dsll32      $t7, $t4, 0
    ctx->pc = 0x1c04a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1c04a8: 0xfca00018  sd          $zero, 0x18($a1)
    ctx->pc = 0x1c04a8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 0));
    // 0x1c04ac: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1c04acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1c04b0: 0x1986825  or          $t5, $t4, $t8
    ctx->pc = 0x1c04b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) | GPR_U64(ctx, 24));
    // 0x1c04b4: 0x1f97825  or          $t7, $t7, $t9
    ctx->pc = 0x1c04b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 25));
    // 0x1c04b8: 0x1307025  or          $t6, $t1, $s0
    ctx->pc = 0x1c04b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) | GPR_U64(ctx, 16));
    // 0x1c04bc: 0xfcaf0010  sd          $t7, 0x10($a1)
    ctx->pc = 0x1c04bcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 15));
    // 0x1c04c0: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1c04c0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1c04c4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1c04c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1c04c8: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1c04c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x1c04cc: 0x1267824  and         $t7, $t1, $a2
    ctx->pc = 0x1c04ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & GPR_U64(ctx, 6));
    // 0x1c04d0: 0xf503c  dsll32      $t2, $t7, 0
    ctx->pc = 0x1c04d0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1c04d4: 0x1277824  and         $t7, $t1, $a3
    ctx->pc = 0x1c04d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & GPR_U64(ctx, 7));
    // 0x1c04d8: 0x11e70002  beq         $t7, $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C04D8u;
    {
        const bool branch_taken_0x1c04d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 7));
        ctx->pc = 0x1C04DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C04D8u;
        // 0x1c04dc: 0x1ae7025  or          $t6, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c04d8) {
            ctx->pc = 0x1C04E4u;
            goto label_1c04e4;
        }
    }
    ctx->pc = 0x1C04E0u;
    // 0x1c04e0: 0x1aa7025  or          $t6, $t5, $t2
    ctx->pc = 0x1c04e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
label_1c04e4:
    // 0x1c04e4: 0x710e7389  pcpyld      $t6, $t0, $t6
    ctx->pc = 0x1c04e4u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 14)));
    // 0x1c04e8: 0x7cae0020  sq          $t6, 0x20($a1)
    ctx->pc = 0x1c04e8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 14));
    // 0x1c04ec: 0xc7900  sll         $t7, $t4, 4
    ctx->pc = 0x1c04ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1c04f0: 0x16c5823  subu        $t3, $t3, $t4
    ctx->pc = 0x1c04f0u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1c04f4: 0x12f4821  addu        $t1, $t1, $t7
    ctx->pc = 0x1c04f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1c04f8: 0x1560ffe5  bnez        $t3, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1C04F8u;
    {
        const bool branch_taken_0x1c04f8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C04F8u;
        // 0x1c04fc: 0x24a50030  addiu       $a1, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c04f8) {
            ctx->pc = 0x1C0490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0490;
        }
    }
    ctx->pc = 0x1C0500u;
label_1c0500:
    // 0x1c0500: 0x24adffd0  addiu       $t5, $a1, -0x30
    ctx->pc = 0x1c0500u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x1c0504: 0x3c0c6000  lui         $t4, 0x6000
    ctx->pc = 0x1c0504u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)24576 << 16));
    // 0x1c0508: 0xddaf0010  ld          $t7, 0x10($t5)
    ctx->pc = 0x1c0508u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1c050c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1c050cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0510: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1c0510u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1c0514: 0xfdaf0010  sd          $t7, 0x10($t5)
    ctx->pc = 0x1c0514u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 15));
    // 0x1c0518: 0x71cc6389  pcpyld      $t4, $t6, $t4
    ctx->pc = 0x1c0518u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 12)));
    // 0x1c051c: 0x7cac0000  sq          $t4, 0x0($a1)
    ctx->pc = 0x1c051cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 12));
    // 0x1c0520: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1c0520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c0524: 0x24a5000f  addiu       $a1, $a1, 0xF
    ctx->pc = 0x1c0524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x1c0528: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0528u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c052c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c052cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c0530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c0530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0534: 0x8082b46  j           func_20AD18
    ctx->pc = 0x1C0534u;
    ctx->pc = 0x1C0538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0534u;
    // 0x1c0538: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    sub_0020AD18_0x20ad18(rdram, ctx, runtime); return;
    ctx->pc = 0x1C053Cu;
    // 0x1c053c: 0x0  nop
    ctx->pc = 0x1c053cu;
    // NOP
    ctx->pc = 0x1c0540u;
}
