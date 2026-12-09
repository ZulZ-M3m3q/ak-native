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

// Function: sub_0015B878
// Address: 0x15b878 - 0x15c0fc
void sub_0015B878_0x15b878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B878_0x15b878");
#endif

    switch (ctx->pc) {
        case 0x15b90cu: goto label_15b90c;
        case 0x15b930u: goto label_15b930;
        case 0x15b988u: goto label_15b988;
        case 0x15b99cu: goto label_15b99c;
        case 0x15b9b4u: goto label_15b9b4;
        case 0x15bf48u: goto label_15bf48;
        case 0x15bf60u: goto label_15bf60;
        case 0x15c020u: goto label_15c020;
        case 0x15c040u: goto label_15c040;
        default: break;
    }

    ctx->pc = 0x15b878u;

    // 0x15b878: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15b878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15b87c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15b87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
    // 0x15b880: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15b880u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b884: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15b884u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15b888: 0xafc50008  sw          $a1, 0x8($fp)
    ctx->pc = 0x15b888u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 5));
    // 0x15b88c: 0xafc6000c  sw          $a2, 0xC($fp)
    ctx->pc = 0x15b88cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 6));
    // 0x15b890: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15b890u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15b894: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b894u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b898: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b898u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b89c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b89cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b8a0: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b8a0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b8a4: 0xb5e02  srl         $t3, $t3, 24
    ctx->pc = 0x15b8a4u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 11), 24));
    // 0x15b8a8: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b8ac: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15b8acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b8b0: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x15b8b0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x15b8b4: 0xafcd0010  sw          $t5, 0x10($fp)
    ctx->pc = 0x15b8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 13));
    // 0x15b8b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15b8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15b8bc: 0xf7a02  srl         $t7, $t7, 8
    ctx->pc = 0x15b8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 8));
    // 0x15b8c0: 0x31efff00  andi        $t7, $t7, 0xFF00
    ctx->pc = 0x15b8c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65280);
    // 0x15b8c4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b8c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b8c8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15b8c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b8cc: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x15b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
    // 0x15b8d0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15b8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15b8d4: 0x31efff00  andi        $t7, $t7, 0xFF00
    ctx->pc = 0x15b8d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65280);
    // 0x15b8d8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x15b8d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x15b8dc: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b8dcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b8e0: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x15b8e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x15b8e4: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b8e8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15b8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15b8ec: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b8ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b8f0: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x15b8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x15b8f4: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15b8f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b8f8: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x15b8f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15b8fc: 0xafcd0010  sw          $t5, 0x10($fp)
    ctx->pc = 0x15b8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 13));
    // 0x15b900: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b900u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b904: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x15b904u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x15b908: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x15b908u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
label_15b90c:
    // 0x15b90c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b90cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b910: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x15B910u;
    {
        const bool branch_taken_0x15b910 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b910) {
            ctx->pc = 0x15B988u;
            goto label_15b988;
        }
    }
    ctx->pc = 0x15B918u;
    // 0x15b918: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15b918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15b91c: 0x31ef0003  andi        $t7, $t7, 0x3
    ctx->pc = 0x15b91cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)3);
    // 0x15b920: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15B920u;
    {
        const bool branch_taken_0x15b920 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b920) {
            ctx->pc = 0x15B930u;
            goto label_15b930;
        }
    }
    ctx->pc = 0x15B928u;
    // 0x15b928: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x15B928u;
    {
        const bool branch_taken_0x15b928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b928) {
            ctx->pc = 0x15B988u;
            goto label_15b988;
        }
    }
    ctx->pc = 0x15B930u;
label_15b930:
    // 0x15b930: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15b930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b934: 0xf7602  srl         $t6, $t7, 24
    ctx->pc = 0x15b934u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 24));
    // 0x15b938: 0x27cc0008  addiu       $t4, $fp, 0x8
    ctx->pc = 0x15b938u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x15b93c: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x15b93cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15b940: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x15b940u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b944: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15b944u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b948: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x15b948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b94c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b94cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b950: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b950u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b954: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15b954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15b958: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b95c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b95cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b960: 0xb7200  sll         $t6, $t3, 8
    ctx->pc = 0x15b960u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
    // 0x15b964: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b968: 0x1cf7026  xor         $t6, $t6, $t7
    ctx->pc = 0x15b968u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b96c: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x15b96cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
    // 0x15b970: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x15b970u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x15b974: 0xad8d0000  sw          $t5, 0x0($t4)
    ctx->pc = 0x15b974u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 13));
    // 0x15b978: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b97c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15b97cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15b980: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x15B980u;
    {
        const bool branch_taken_0x15b980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B980u;
        // 0x15b984: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b980) {
            ctx->pc = 0x15B90Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b90c;
        }
    }
    ctx->pc = 0x15B988u;
label_15b988:
    // 0x15b988: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15b988u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15b98c: 0xafcd0014  sw          $t5, 0x14($fp)
    ctx->pc = 0x15b98cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 13));
    // 0x15b990: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15b990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15b994: 0x25cefffc  addiu       $t6, $t6, -0x4
    ctx->pc = 0x15b994u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
    // 0x15b998: 0xafce0014  sw          $t6, 0x14($fp)
    ctx->pc = 0x15b998u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 14));
label_15b99c:
    // 0x15b99c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b99cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b9a0: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x15b9a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x15b9a4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15B9A4u;
    {
        const bool branch_taken_0x15b9a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b9a4) {
            ctx->pc = 0x15B9B4u;
            goto label_15b9b4;
        }
    }
    ctx->pc = 0x15B9ACu;
    // 0x15b9ac: 0x10000165  b           . + 4 + (0x165 << 2)
    ctx->pc = 0x15B9ACu;
    {
        const bool branch_taken_0x15b9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b9ac) {
            ctx->pc = 0x15BF44u;
            goto label_15bf44;
        }
    }
    ctx->pc = 0x15B9B4u;
label_15b9b4:
    // 0x15b9b4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15b9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15b9b8: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15b9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15b9bc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15b9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15b9c0: 0x8fcb0014  lw          $t3, 0x14($fp)
    ctx->pc = 0x15b9c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15b9c4: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x15b9c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x15b9c8: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15b9c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b9cc: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b9ccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b9d0: 0xafcd0010  sw          $t5, 0x10($fp)
    ctx->pc = 0x15b9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 13));
    // 0x15b9d4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b9d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b9d8: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x15b9d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x15b9dc: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b9dcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b9e0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b9e4: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15b9e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15b9e8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b9e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b9ec: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b9ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b9f0: 0xb7a02  srl         $t7, $t3, 8
    ctx->pc = 0x15b9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x15b9f4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b9f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b9f8: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b9f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b9fc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b9fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15ba00: 0x25ef6aa8  addiu       $t7, $t7, 0x6AA8
    ctx->pc = 0x15ba00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27304));
    // 0x15ba04: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ba04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ba08: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15ba08u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15ba0c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15ba0cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ba10: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15ba10u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15ba14: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15ba14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ba18: 0xe7c02  srl         $t7, $t6, 16
    ctx->pc = 0x15ba18u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
    // 0x15ba1c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15ba1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15ba20: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15ba20u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15ba24: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15ba24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15ba28: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x15ba28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x15ba2c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ba2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ba30: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15ba30u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ba34: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15ba34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15ba38: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15ba38u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ba3c: 0xb7e02  srl         $t7, $t3, 24
    ctx->pc = 0x15ba3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 24));
    // 0x15ba40: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15ba40u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15ba44: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15ba44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15ba48: 0x25ef7aa8  addiu       $t7, $t7, 0x7AA8
    ctx->pc = 0x15ba48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31400));
    // 0x15ba4c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ba4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ba50: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15ba50u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15ba54: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15ba54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15ba58: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15ba58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15ba5c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15ba5cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15ba60: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15ba60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15ba64: 0x8fcd0014  lw          $t5, 0x14($fp)
    ctx->pc = 0x15ba64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15ba68: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x15ba68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x15ba6c: 0xafcd0014  sw          $t5, 0x14($fp)
    ctx->pc = 0x15ba6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 13));
    // 0x15ba70: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15ba70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15ba74: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x15ba74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15ba78: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15ba78u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ba7c: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15ba7cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15ba80: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15ba80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15ba84: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15ba84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15ba88: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x15ba88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x15ba8c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15ba8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15ba90: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15ba90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15ba94: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15ba94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15ba98: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15ba98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ba9c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15ba9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15baa0: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15baa0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15baa4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15baa4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15baa8: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15baa8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15baac: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15baacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bab0: 0x25ef6aa8  addiu       $t7, $t7, 0x6AA8
    ctx->pc = 0x15bab0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27304));
    // 0x15bab4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bab8: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15bab8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15babc: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15babcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bac0: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15bac0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15bac4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bac4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bac8: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15bac8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15bacc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15baccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bad0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bad0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bad4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bad4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bad8: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x15bad8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x15badc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15badcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bae0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bae0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bae4: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bae4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bae8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bae8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15baec: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15baecu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15baf0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15baf0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15baf4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15baf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15baf8: 0x25ef7aa8  addiu       $t7, $t7, 0x7AA8
    ctx->pc = 0x15baf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31400));
    // 0x15bafc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bafcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bb00: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bb00u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bb04: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15bb04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bb08: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15bb08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15bb0c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15bb0cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15bb10: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15bb10u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15bb14: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15bb14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bb18: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15bb18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15bb1c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15bb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15bb20: 0x8fcb0014  lw          $t3, 0x14($fp)
    ctx->pc = 0x15bb20u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bb24: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x15bb24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x15bb28: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15bb28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bb2c: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bb2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bb30: 0xafcd0010  sw          $t5, 0x10($fp)
    ctx->pc = 0x15bb30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 13));
    // 0x15bb34: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bb34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bb38: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x15bb38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x15bb3c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bb3cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bb40: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bb40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bb44: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15bb44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15bb48: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15bb48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bb4c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bb4cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bb50: 0xb7a02  srl         $t7, $t3, 8
    ctx->pc = 0x15bb50u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x15bb54: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bb54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bb58: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bb58u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bb5c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bb60: 0x25ef6aa8  addiu       $t7, $t7, 0x6AA8
    ctx->pc = 0x15bb60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27304));
    // 0x15bb64: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bb64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bb68: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15bb68u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15bb6c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bb6cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bb70: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15bb70u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15bb74: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bb74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bb78: 0xe7c02  srl         $t7, $t6, 16
    ctx->pc = 0x15bb78u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
    // 0x15bb7c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bb7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bb80: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bb80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bb84: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bb84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bb88: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x15bb88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x15bb8c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bb8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bb90: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bb90u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bb94: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bb94u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bb98: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bb98u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bb9c: 0xb7e02  srl         $t7, $t3, 24
    ctx->pc = 0x15bb9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 24));
    // 0x15bba0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bba0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bba4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bba4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bba8: 0x25ef7aa8  addiu       $t7, $t7, 0x7AA8
    ctx->pc = 0x15bba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31400));
    // 0x15bbac: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bbacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bbb0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bbb0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bbb4: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15bbb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bbb8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15bbb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15bbbc: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15bbbcu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15bbc0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15bbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15bbc4: 0x8fcd0014  lw          $t5, 0x14($fp)
    ctx->pc = 0x15bbc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bbc8: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x15bbc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x15bbcc: 0xafcd0014  sw          $t5, 0x14($fp)
    ctx->pc = 0x15bbccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 13));
    // 0x15bbd0: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15bbd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bbd4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x15bbd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15bbd8: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bbd8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bbdc: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15bbdcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15bbe0: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15bbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15bbe4: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15bbe4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bbe8: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x15bbe8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x15bbec: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bbecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bbf0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bbf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bbf4: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15bbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15bbf8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15bbf8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bbfc: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bbfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bc00: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15bc00u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15bc04: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bc04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bc08: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bc08u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bc0c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bc10: 0x25ef6aa8  addiu       $t7, $t7, 0x6AA8
    ctx->pc = 0x15bc10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27304));
    // 0x15bc14: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bc14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bc18: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15bc18u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15bc1c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bc1cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bc20: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15bc20u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15bc24: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bc24u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bc28: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15bc28u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15bc2c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bc2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bc30: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bc30u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bc34: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bc34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bc38: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x15bc38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x15bc3c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bc40: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bc40u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bc44: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bc44u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bc48: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bc48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bc4c: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15bc4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15bc50: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bc50u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bc54: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bc54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bc58: 0x25ef7aa8  addiu       $t7, $t7, 0x7AA8
    ctx->pc = 0x15bc58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31400));
    // 0x15bc5c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bc5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bc60: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bc60u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bc64: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15bc64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bc68: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15bc68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15bc6c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15bc6cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15bc70: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15bc70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15bc74: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15bc74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bc78: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15bc78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15bc7c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15bc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15bc80: 0x8fcb0014  lw          $t3, 0x14($fp)
    ctx->pc = 0x15bc80u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bc84: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x15bc84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x15bc88: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15bc88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bc8c: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bc8cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bc90: 0xafcd0010  sw          $t5, 0x10($fp)
    ctx->pc = 0x15bc90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 13));
    // 0x15bc94: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bc94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bc98: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x15bc98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x15bc9c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bc9cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bca0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bca0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bca4: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15bca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15bca8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15bca8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bcac: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bcacu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bcb0: 0xb7a02  srl         $t7, $t3, 8
    ctx->pc = 0x15bcb0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x15bcb4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bcb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bcb8: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bcb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bcbc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bcbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bcc0: 0x25ef6aa8  addiu       $t7, $t7, 0x6AA8
    ctx->pc = 0x15bcc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27304));
    // 0x15bcc4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bcc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bcc8: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15bcc8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15bccc: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bcccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bcd0: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15bcd0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15bcd4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bcd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bcd8: 0xe7c02  srl         $t7, $t6, 16
    ctx->pc = 0x15bcd8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
    // 0x15bcdc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bcdcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bce0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bce0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bce4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bce8: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x15bce8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x15bcec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bcecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bcf0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bcf0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bcf4: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bcf4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bcf8: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bcf8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bcfc: 0xb7e02  srl         $t7, $t3, 24
    ctx->pc = 0x15bcfcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 24));
    // 0x15bd00: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bd00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bd04: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bd04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bd08: 0x25ef7aa8  addiu       $t7, $t7, 0x7AA8
    ctx->pc = 0x15bd08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31400));
    // 0x15bd0c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bd10: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bd10u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bd14: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15bd14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bd18: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15bd18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15bd1c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15bd1cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15bd20: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15bd20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15bd24: 0x8fcd0014  lw          $t5, 0x14($fp)
    ctx->pc = 0x15bd24u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bd28: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x15bd28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x15bd2c: 0xafcd0014  sw          $t5, 0x14($fp)
    ctx->pc = 0x15bd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 13));
    // 0x15bd30: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15bd30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bd34: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x15bd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15bd38: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bd38u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bd3c: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15bd3cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15bd40: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15bd40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15bd44: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15bd44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bd48: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x15bd48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x15bd4c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bd4cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bd50: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bd50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bd54: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15bd54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15bd58: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15bd58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bd5c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bd5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bd60: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15bd60u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15bd64: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bd64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bd68: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bd68u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bd6c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bd70: 0x25ef6aa8  addiu       $t7, $t7, 0x6AA8
    ctx->pc = 0x15bd70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27304));
    // 0x15bd74: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bd74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bd78: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15bd78u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15bd7c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bd7cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bd80: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15bd80u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15bd84: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bd84u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bd88: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15bd88u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15bd8c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bd8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bd90: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bd90u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bd94: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bd94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bd98: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x15bd98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x15bd9c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bd9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bda0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bda0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bda4: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bda4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bda8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bda8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bdac: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15bdacu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15bdb0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bdb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bdb4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bdb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bdb8: 0x25ef7aa8  addiu       $t7, $t7, 0x7AA8
    ctx->pc = 0x15bdb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31400));
    // 0x15bdbc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bdc0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bdc0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bdc4: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15bdc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bdc8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15bdc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15bdcc: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15bdccu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15bdd0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15bdd4: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15bdd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bdd8: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15bdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15bddc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15bddcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15bde0: 0x8fcb0014  lw          $t3, 0x14($fp)
    ctx->pc = 0x15bde0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bde4: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x15bde4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x15bde8: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15bde8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bdec: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bdecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bdf0: 0xafcd0010  sw          $t5, 0x10($fp)
    ctx->pc = 0x15bdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 13));
    // 0x15bdf4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bdf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bdf8: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x15bdf8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x15bdfc: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bdfcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15be00: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15be00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15be04: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15be04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15be08: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15be08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15be0c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15be0cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15be10: 0xb7a02  srl         $t7, $t3, 8
    ctx->pc = 0x15be10u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x15be14: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15be14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15be18: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15be18u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15be1c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15be1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15be20: 0x25ef6aa8  addiu       $t7, $t7, 0x6AA8
    ctx->pc = 0x15be20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27304));
    // 0x15be24: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15be24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15be28: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15be28u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15be2c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15be2cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15be30: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15be30u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15be34: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15be34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15be38: 0xe7c02  srl         $t7, $t6, 16
    ctx->pc = 0x15be38u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
    // 0x15be3c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15be3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15be40: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15be40u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15be44: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15be44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15be48: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x15be48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x15be4c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15be4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15be50: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15be50u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15be54: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15be54u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15be58: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15be58u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15be5c: 0xb7e02  srl         $t7, $t3, 24
    ctx->pc = 0x15be5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 24));
    // 0x15be60: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15be60u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15be64: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15be64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15be68: 0x25ef7aa8  addiu       $t7, $t7, 0x7AA8
    ctx->pc = 0x15be68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31400));
    // 0x15be6c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15be6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15be70: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15be70u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15be74: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15be74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15be78: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15be78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15be7c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15be7cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15be80: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15be80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15be84: 0x8fcd0014  lw          $t5, 0x14($fp)
    ctx->pc = 0x15be84u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15be88: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x15be88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x15be8c: 0xafcd0014  sw          $t5, 0x14($fp)
    ctx->pc = 0x15be8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 13));
    // 0x15be90: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15be90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15be94: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x15be94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x15be98: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15be98u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15be9c: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15be9cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15bea0: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15bea0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15bea4: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15bea4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bea8: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x15bea8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x15beac: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15beacu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15beb0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15beb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15beb4: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15beb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15beb8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15beb8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bebc: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bebcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bec0: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15bec0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15bec4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bec4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bec8: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bec8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15becc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15beccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bed0: 0x25ef6aa8  addiu       $t7, $t7, 0x6AA8
    ctx->pc = 0x15bed0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27304));
    // 0x15bed4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bed8: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15bed8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15bedc: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bedcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bee0: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15bee0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15bee4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bee4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bee8: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15bee8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15beec: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15beecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bef0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bef0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bef4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bef4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bef8: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x15bef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x15befc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15befcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bf00: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bf00u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bf04: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bf04u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bf08: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bf08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bf0c: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15bf0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15bf10: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bf10u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bf14: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bf14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bf18: 0x25ef7aa8  addiu       $t7, $t7, 0x7AA8
    ctx->pc = 0x15bf18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31400));
    // 0x15bf1c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bf20: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bf20u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bf24: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15bf24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bf28: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15bf28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15bf2c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15bf2cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15bf30: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15bf30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15bf34: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15bf34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15bf38: 0x25efffe0  addiu       $t7, $t7, -0x20
    ctx->pc = 0x15bf38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967264));
    // 0x15bf3c: 0x1000fe97  b           . + 4 + (-0x169 << 2)
    ctx->pc = 0x15BF3Cu;
    {
        const bool branch_taken_0x15bf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15BF3Cu;
        // 0x15bf40: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15bf3c) {
            ctx->pc = 0x15B99Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b99c;
        }
    }
    ctx->pc = 0x15BF44u;
label_15bf44:
    // 0x15bf44: 0x0  nop
    ctx->pc = 0x15bf44u;
    // NOP
label_15bf48:
    // 0x15bf48: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15bf48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15bf4c: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x15bf4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x15bf50: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15BF50u;
    {
        const bool branch_taken_0x15bf50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15bf50) {
            ctx->pc = 0x15BF60u;
            goto label_15bf60;
        }
    }
    ctx->pc = 0x15BF58u;
    // 0x15bf58: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x15BF58u;
    {
        const bool branch_taken_0x15bf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15bf58) {
            ctx->pc = 0x15C020u;
            goto label_15c020;
        }
    }
    ctx->pc = 0x15BF60u;
label_15bf60:
    // 0x15bf60: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x15bf60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bf64: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15bf64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15bf68: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x15bf68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x15bf6c: 0x8fcb0014  lw          $t3, 0x14($fp)
    ctx->pc = 0x15bf6cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15bf70: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x15bf70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x15bf74: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15bf74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bf78: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bf78u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bf7c: 0xafcd0010  sw          $t5, 0x10($fp)
    ctx->pc = 0x15bf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 13));
    // 0x15bf80: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bf80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bf84: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x15bf84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x15bf88: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bf88u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bf8c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bf8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bf90: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15bf90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15bf94: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15bf94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bf98: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bf98u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bf9c: 0xb7a02  srl         $t7, $t3, 8
    ctx->pc = 0x15bf9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x15bfa0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bfa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bfa4: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bfa4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bfa8: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bfa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bfac: 0x25ef6aa8  addiu       $t7, $t7, 0x6AA8
    ctx->pc = 0x15bfacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27304));
    // 0x15bfb0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bfb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bfb4: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15bfb4u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15bfb8: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bfb8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bfbc: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15bfbcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15bfc0: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15bfc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bfc4: 0xe7c02  srl         $t7, $t6, 16
    ctx->pc = 0x15bfc4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 16));
    // 0x15bfc8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15bfc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15bfcc: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bfccu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bfd0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bfd4: 0x25ef72a8  addiu       $t7, $t7, 0x72A8
    ctx->pc = 0x15bfd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29352));
    // 0x15bfd8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bfd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bfdc: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bfdcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15bfe0: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15bfe0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15bfe4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15bfe4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15bfe8: 0xb7e02  srl         $t7, $t3, 24
    ctx->pc = 0x15bfe8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 24));
    // 0x15bfec: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15bfecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15bff0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15bff0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15bff4: 0x25ef7aa8  addiu       $t7, $t7, 0x7AA8
    ctx->pc = 0x15bff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31400));
    // 0x15bff8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15bff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15bffc: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15bffcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c000: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15c000u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15c004: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15c004u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15c008: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15c008u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15c00c: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15c00cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15c010: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c014: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x15c014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x15c018: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x15C018u;
    {
        const bool branch_taken_0x15c018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C018u;
        // 0x15c01c: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c018) {
            ctx->pc = 0x15BF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15bf48;
        }
    }
    ctx->pc = 0x15C020u;
label_15c020:
    // 0x15c020: 0x8fcd0014  lw          $t5, 0x14($fp)
    ctx->pc = 0x15c020u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15c024: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x15c024u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x15c028: 0xafcd0014  sw          $t5, 0x14($fp)
    ctx->pc = 0x15c028u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 13));
    // 0x15c02c: 0x8fce0014  lw          $t6, 0x14($fp)
    ctx->pc = 0x15c02cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x15c030: 0xafce0008  sw          $t6, 0x8($fp)
    ctx->pc = 0x15c030u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 14));
    // 0x15c034: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c038: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x15C038u;
    {
        const bool branch_taken_0x15c038 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c038) {
            ctx->pc = 0x15C098u;
            goto label_15c098;
        }
    }
    ctx->pc = 0x15C040u;
label_15c040:
    // 0x15c040: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x15c040u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c044: 0xf7602  srl         $t6, $t7, 24
    ctx->pc = 0x15c044u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 24));
    // 0x15c048: 0x27cc0008  addiu       $t4, $fp, 0x8
    ctx->pc = 0x15c048u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x15c04c: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x15c04cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15c050: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x15c050u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c054: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15c054u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c058: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x15c058u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15c05c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15c05cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15c060: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15c060u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15c064: 0x25ef62a8  addiu       $t7, $t7, 0x62A8
    ctx->pc = 0x15c064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25256));
    // 0x15c068: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15c068u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c06c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15c06cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c070: 0xb7200  sll         $t6, $t3, 8
    ctx->pc = 0x15c070u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 11), 8));
    // 0x15c074: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15c074u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15c078: 0x1cf7026  xor         $t6, $t6, $t7
    ctx->pc = 0x15c078u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15c07c: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x15c07cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
    // 0x15c080: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x15c080u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x15c084: 0xad8d0000  sw          $t5, 0x0($t4)
    ctx->pc = 0x15c084u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 13));
    // 0x15c088: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15c088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15c08c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15c08cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15c090: 0x15e0ffeb  bnez        $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x15C090u;
    {
        const bool branch_taken_0x15c090 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C090u;
        // 0x15c094: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c090) {
            ctx->pc = 0x15C040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15c040;
        }
    }
    ctx->pc = 0x15C098u;
label_15c098:
    // 0x15c098: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15c098u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c09c: 0xd6827  nor         $t5, $zero, $t5
    ctx->pc = 0x15c09cu;
    SET_GPR_U64(ctx, 13, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
    // 0x15c0a0: 0xafcd0010  sw          $t5, 0x10($fp)
    ctx->pc = 0x15c0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 13));
    // 0x15c0a4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15c0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c0a8: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15c0a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15c0ac: 0x31ee00ff  andi        $t6, $t7, 0xFF
    ctx->pc = 0x15c0acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15c0b0: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15c0b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c0b4: 0xb7a02  srl         $t7, $t3, 8
    ctx->pc = 0x15c0b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x15c0b8: 0x31efff00  andi        $t7, $t7, 0xFF00
    ctx->pc = 0x15c0b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65280);
    // 0x15c0bc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15c0bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c0c0: 0x8fcd0010  lw          $t5, 0x10($fp)
    ctx->pc = 0x15c0c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c0c4: 0x31afff00  andi        $t7, $t5, 0xFF00
    ctx->pc = 0x15c0c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65280);
    // 0x15c0c8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x15c0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x15c0cc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15c0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c0d0: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15c0d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15c0d4: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15c0d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15c0d8: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x15c0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x15c0dc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15c0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15c0e0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15c0e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15c0e4: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x15c0e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x15c0e8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15c0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c0ec: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15c0ecu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c0f0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15c0f0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15c0f4: 0x3e00008  jr          $ra
    ctx->pc = 0x15C0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C0F4u;
        // 0x15c0f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C0FCu;
}
