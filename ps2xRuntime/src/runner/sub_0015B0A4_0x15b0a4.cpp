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

// Function: sub_0015B0A4
// Address: 0x15b0a4 - 0x15b878
void sub_0015B0A4_0x15b0a4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015B0A4_0x15b0a4");
#endif

    switch (ctx->pc) {
        case 0x15b0d8u: goto label_15b0d8;
        case 0x15b0fcu: goto label_15b0fc;
        case 0x15b154u: goto label_15b154;
        case 0x15b15cu: goto label_15b15c;
        case 0x15b174u: goto label_15b174;
        case 0x15b708u: goto label_15b708;
        case 0x15b720u: goto label_15b720;
        case 0x15b7e0u: goto label_15b7e0;
        case 0x15b7f4u: goto label_15b7f4;
        default: break;
    }

    ctx->pc = 0x15b0a4u;

    // 0x15b0a4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15b0a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15b0a8: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x15b0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x15b0ac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15b0acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b0b0: 0xffc40000  sd          $a0, 0x0($fp)
    ctx->pc = 0x15b0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 0), GPR_U64(ctx, 4));
    // 0x15b0b4: 0xafc50008  sw          $a1, 0x8($fp)
    ctx->pc = 0x15b0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 5));
    // 0x15b0b8: 0xafc6000c  sw          $a2, 0xC($fp)
    ctx->pc = 0x15b0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 6));
    // 0x15b0bc: 0xdfcf0000  ld          $t7, 0x0($fp)
    ctx->pc = 0x15b0bcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15b0c0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b0c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b0c4: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b0c4u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b0c8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b0cc: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b0ccu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b0d0: 0xb5827  nor         $t3, $zero, $t3
    ctx->pc = 0x15b0d0u;
    SET_GPR_U64(ctx, 11, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 11)));
    // 0x15b0d4: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
label_15b0d8:
    // 0x15b0d8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b0dc: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x15B0DCu;
    {
        const bool branch_taken_0x15b0dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b0dc) {
            ctx->pc = 0x15B154u;
            goto label_15b154;
        }
    }
    ctx->pc = 0x15B0E4u;
    // 0x15b0e4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15b0e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15b0e8: 0x31ef0003  andi        $t7, $t7, 0x3
    ctx->pc = 0x15b0e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)3);
    // 0x15b0ec: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15B0ECu;
    {
        const bool branch_taken_0x15b0ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15b0ec) {
            ctx->pc = 0x15B0FCu;
            goto label_15b0fc;
        }
    }
    ctx->pc = 0x15B0F4u;
    // 0x15b0f4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x15B0F4u;
    {
        const bool branch_taken_0x15b0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b0f4) {
            ctx->pc = 0x15B154u;
            goto label_15b154;
        }
    }
    ctx->pc = 0x15B0FCu;
label_15b0fc:
    // 0x15b0fc: 0x27cc0008  addiu       $t4, $fp, 0x8
    ctx->pc = 0x15b0fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x15b100: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x15b100u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15b104: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x15b104u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b108: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15b108u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b10c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b10cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b110: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x15b110u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b114: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b114u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b118: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b118u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b11c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b11cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b120: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b120u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b124: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b128: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b128u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b12c: 0xb7202  srl         $t6, $t3, 8
    ctx->pc = 0x15b12cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x15b130: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b130u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b134: 0x1cf7026  xor         $t6, $t6, $t7
    ctx->pc = 0x15b134u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b138: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x15b138u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
    // 0x15b13c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x15b13cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x15b140: 0xad8d0000  sw          $t5, 0x0($t4)
    ctx->pc = 0x15b140u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 13));
    // 0x15b144: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b148: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15b148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15b14c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x15B14Cu;
    {
        const bool branch_taken_0x15b14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B14Cu;
        // 0x15b150: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b14c) {
            ctx->pc = 0x15B0D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b0d8;
        }
    }
    ctx->pc = 0x15B154u;
label_15b154:
    // 0x15b154: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15b154u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15b158: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b158u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
label_15b15c:
    // 0x15b15c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b15cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b160: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x15b160u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x15b164: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15B164u;
    {
        const bool branch_taken_0x15b164 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b164) {
            ctx->pc = 0x15B174u;
            goto label_15b174;
        }
    }
    ctx->pc = 0x15B16Cu;
    // 0x15b16c: 0x10000165  b           . + 4 + (0x165 << 2)
    ctx->pc = 0x15B16Cu;
    {
        const bool branch_taken_0x15b16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b16c) {
            ctx->pc = 0x15B704u;
            goto label_15b704;
        }
    }
    ctx->pc = 0x15B174u;
label_15b174:
    // 0x15b174: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b178: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b17c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b17cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b180: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15b180u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b184: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b184u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b188: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15b188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b18c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15b18cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15b190: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b190u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x15b194: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b194u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b198: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15b198u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15b19c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b19cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b1a0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b1a4: 0x25ef5aa8  addiu       $t7, $t7, 0x5AA8
    ctx->pc = 0x15b1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23208));
    // 0x15b1a8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b1a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b1ac: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b1acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b1b0: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15b1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15b1b4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b1b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b1b8: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b1b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b1bc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b1bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b1c0: 0x25ef52a8  addiu       $t7, $t7, 0x52A8
    ctx->pc = 0x15b1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21160));
    // 0x15b1c4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b1c8: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15b1c8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15b1cc: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b1ccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b1d0: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15b1d0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b1d4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b1d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b1d8: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15b1d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15b1dc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b1dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b1e0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b1e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b1e4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b1e8: 0x25ef4aa8  addiu       $t7, $t7, 0x4AA8
    ctx->pc = 0x15b1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 19112));
    // 0x15b1ec: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b1f0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b1f0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b1f4: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b1f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b1f8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b1f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b1fc: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15b1fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15b200: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b200u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b204: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b204u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b208: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b20c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b20cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b210: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b210u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b214: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15b214u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b218: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b218u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b21c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b21cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b220: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b220u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b224: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b228: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b22c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b22cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b230: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15b230u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b234: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b234u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b238: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15b238u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b23c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15b23cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15b240: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b240u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x15b244: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b244u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b248: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15b248u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15b24c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b24cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b250: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b250u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b254: 0x25ef5aa8  addiu       $t7, $t7, 0x5AA8
    ctx->pc = 0x15b254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23208));
    // 0x15b258: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b258u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b25c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b25cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b260: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15b260u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15b264: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b264u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b268: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b268u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b26c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b26cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b270: 0x25ef52a8  addiu       $t7, $t7, 0x52A8
    ctx->pc = 0x15b270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21160));
    // 0x15b274: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b274u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b278: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15b278u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15b27c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b27cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b280: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15b280u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b284: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b284u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b288: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15b288u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15b28c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b28cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b290: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b290u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b294: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b294u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b298: 0x25ef4aa8  addiu       $t7, $t7, 0x4AA8
    ctx->pc = 0x15b298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 19112));
    // 0x15b29c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b29cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b2a0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b2a0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b2a4: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b2a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b2a8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b2a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b2ac: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15b2acu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15b2b0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b2b0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b2b4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b2b8: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b2b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b2bc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b2bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b2c0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b2c0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b2c4: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15b2c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b2c8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b2c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b2cc: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b2ccu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b2d0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b2d4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b2d8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b2dc: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b2dcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b2e0: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15b2e0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b2e4: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b2e8: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15b2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b2ec: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15b2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15b2f0: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x15b2f4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b2f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b2f8: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15b2f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15b2fc: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b2fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b300: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b300u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b304: 0x25ef5aa8  addiu       $t7, $t7, 0x5AA8
    ctx->pc = 0x15b304u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23208));
    // 0x15b308: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b308u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b30c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b30cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b310: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15b310u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15b314: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b318: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b318u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b31c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b31cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b320: 0x25ef52a8  addiu       $t7, $t7, 0x52A8
    ctx->pc = 0x15b320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21160));
    // 0x15b324: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b328: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15b328u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15b32c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b32cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b330: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15b330u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b334: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b334u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b338: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15b338u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15b33c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b33cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b340: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b340u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b344: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b344u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b348: 0x25ef4aa8  addiu       $t7, $t7, 0x4AA8
    ctx->pc = 0x15b348u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 19112));
    // 0x15b34c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b34cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b350: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b350u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b354: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b354u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b358: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b358u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b35c: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15b35cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15b360: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b360u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b364: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b364u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b368: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b36c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b36cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b370: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b370u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b374: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15b374u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b378: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b378u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b37c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b37cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b380: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b380u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b384: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b388: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b38c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b38cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b390: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15b390u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b394: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b394u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b398: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15b398u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b39c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15b39cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15b3a0: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x15b3a4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b3a4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b3a8: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15b3a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15b3ac: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b3acu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b3b0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b3b4: 0x25ef5aa8  addiu       $t7, $t7, 0x5AA8
    ctx->pc = 0x15b3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23208));
    // 0x15b3b8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b3b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b3bc: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b3bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b3c0: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15b3c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15b3c4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b3c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b3c8: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b3c8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b3cc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b3d0: 0x25ef52a8  addiu       $t7, $t7, 0x52A8
    ctx->pc = 0x15b3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21160));
    // 0x15b3d4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b3d8: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15b3d8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15b3dc: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b3dcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b3e0: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15b3e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b3e4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b3e4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b3e8: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15b3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15b3ec: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b3ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b3f0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b3f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b3f4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b3f8: 0x25ef4aa8  addiu       $t7, $t7, 0x4AA8
    ctx->pc = 0x15b3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 19112));
    // 0x15b3fc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b3fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b400: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b400u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b404: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b404u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b408: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b408u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b40c: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15b40cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15b410: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b410u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b414: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b414u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b418: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b418u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b41c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b41cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b420: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b420u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b424: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15b424u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b428: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b428u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b42c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b42cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b430: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b430u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b434: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b438: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b43c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b43cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b440: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15b440u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b444: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b444u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b448: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15b448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b44c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15b44cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15b450: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b450u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x15b454: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b454u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b458: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15b458u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15b45c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b45cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b460: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b460u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b464: 0x25ef5aa8  addiu       $t7, $t7, 0x5AA8
    ctx->pc = 0x15b464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23208));
    // 0x15b468: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b468u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b46c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b46cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b470: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15b470u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15b474: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b474u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b478: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b478u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b47c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b47cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b480: 0x25ef52a8  addiu       $t7, $t7, 0x52A8
    ctx->pc = 0x15b480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21160));
    // 0x15b484: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b488: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15b488u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15b48c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b48cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b490: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15b490u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b494: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b494u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b498: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15b498u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15b49c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b49cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b4a0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b4a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b4a4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b4a8: 0x25ef4aa8  addiu       $t7, $t7, 0x4AA8
    ctx->pc = 0x15b4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 19112));
    // 0x15b4ac: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b4acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b4b0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b4b0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b4b4: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b4b4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b4b8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b4bc: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15b4bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15b4c0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b4c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b4c4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b4c8: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b4cc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b4ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b4d0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b4d0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b4d4: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15b4d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b4d8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b4d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b4dc: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b4dcu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b4e0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b4e4: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b4e8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b4e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b4ec: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b4ecu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b4f0: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15b4f0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b4f4: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b4f8: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15b4f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b4fc: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15b4fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15b500: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b500u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x15b504: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b504u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b508: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15b508u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15b50c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b50cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b510: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b510u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b514: 0x25ef5aa8  addiu       $t7, $t7, 0x5AA8
    ctx->pc = 0x15b514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23208));
    // 0x15b518: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b518u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b51c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b51cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b520: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15b520u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15b524: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b524u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b528: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b528u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b52c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b52cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b530: 0x25ef52a8  addiu       $t7, $t7, 0x52A8
    ctx->pc = 0x15b530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21160));
    // 0x15b534: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b534u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b538: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15b538u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15b53c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b53cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b540: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15b540u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b544: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b544u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b548: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15b548u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15b54c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b54cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b550: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b550u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b554: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b554u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b558: 0x25ef4aa8  addiu       $t7, $t7, 0x4AA8
    ctx->pc = 0x15b558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 19112));
    // 0x15b55c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b55cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b560: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b560u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b564: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b564u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b568: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b56c: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15b56cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15b570: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b570u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b574: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b574u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b578: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b57c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b57cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b580: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b580u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b584: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15b584u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b588: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b588u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b58c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b58cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b590: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b590u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b594: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b594u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b598: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b59c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b59cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b5a0: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15b5a0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b5a4: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b5a8: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15b5a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b5ac: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15b5acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15b5b0: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x15b5b4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b5b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b5b8: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15b5b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15b5bc: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b5bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b5c0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b5c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b5c4: 0x25ef5aa8  addiu       $t7, $t7, 0x5AA8
    ctx->pc = 0x15b5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23208));
    // 0x15b5c8: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b5c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b5cc: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b5ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b5d0: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15b5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15b5d4: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b5d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b5d8: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b5d8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b5dc: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b5e0: 0x25ef52a8  addiu       $t7, $t7, 0x52A8
    ctx->pc = 0x15b5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21160));
    // 0x15b5e4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b5e8: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15b5e8u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15b5ec: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b5ecu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b5f0: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15b5f0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b5f4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b5f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b5f8: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15b5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15b5fc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b5fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b600: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b600u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b604: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b604u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b608: 0x25ef4aa8  addiu       $t7, $t7, 0x4AA8
    ctx->pc = 0x15b608u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 19112));
    // 0x15b60c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b60cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b610: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b610u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b614: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b614u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b618: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b618u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b61c: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15b61cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15b620: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b620u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b624: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b624u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b628: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b62c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b62cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b630: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b630u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b634: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15b634u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b638: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b638u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b63c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b63cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b640: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b640u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b644: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b648: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b64c: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b64cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b650: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15b650u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b654: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b654u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b658: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15b658u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b65c: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15b65cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15b660: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b660u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x15b664: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b664u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b668: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15b668u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15b66c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b66cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b670: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b670u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b674: 0x25ef5aa8  addiu       $t7, $t7, 0x5AA8
    ctx->pc = 0x15b674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23208));
    // 0x15b678: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b678u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b67c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b67cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b680: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15b680u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15b684: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b684u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b688: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b688u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b68c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b68cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b690: 0x25ef52a8  addiu       $t7, $t7, 0x52A8
    ctx->pc = 0x15b690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21160));
    // 0x15b694: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b698: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15b698u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15b69c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b69cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b6a0: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15b6a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b6a4: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b6a4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b6a8: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15b6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15b6ac: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b6acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b6b0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b6b0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b6b4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b6b8: 0x25ef4aa8  addiu       $t7, $t7, 0x4AA8
    ctx->pc = 0x15b6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 19112));
    // 0x15b6bc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b6c0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b6c0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b6c4: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b6c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b6c8: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b6c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b6cc: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15b6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15b6d0: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b6d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b6d4: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b6d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b6d8: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b6dc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b6e0: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b6e0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b6e4: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15b6e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b6e8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b6e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b6ec: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b6ecu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b6f0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b6f4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b6f8: 0x25efffe0  addiu       $t7, $t7, -0x20
    ctx->pc = 0x15b6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967264));
    // 0x15b6fc: 0x1000fe97  b           . + 4 + (-0x169 << 2)
    ctx->pc = 0x15B6FCu;
    {
        const bool branch_taken_0x15b6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B6FCu;
        // 0x15b700: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b6fc) {
            ctx->pc = 0x15B15Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b15c;
        }
    }
    ctx->pc = 0x15B704u;
label_15b704:
    // 0x15b704: 0x0  nop
    ctx->pc = 0x15b704u;
    // NOP
label_15b708:
    // 0x15b708: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b70c: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x15b70cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x15b710: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15B710u;
    {
        const bool branch_taken_0x15b710 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b710) {
            ctx->pc = 0x15B720u;
            goto label_15b720;
        }
    }
    ctx->pc = 0x15B718u;
    // 0x15b718: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x15B718u;
    {
        const bool branch_taken_0x15b718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b718) {
            ctx->pc = 0x15B7E0u;
            goto label_15b7e0;
        }
    }
    ctx->pc = 0x15B720u;
label_15b720:
    // 0x15b720: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b724: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b728: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b728u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b72c: 0x16f5826  xor         $t3, $t3, $t7
    ctx->pc = 0x15b72cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b730: 0xafcb0010  sw          $t3, 0x10($fp)
    ctx->pc = 0x15b730u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 11));
    // 0x15b734: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x15b734u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b738: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x15b738u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x15b73c: 0xafce0020  sw          $t6, 0x20($fp)
    ctx->pc = 0x15b73cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 14));
    // 0x15b740: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b740u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b744: 0x316f00ff  andi        $t7, $t3, 0xFF
    ctx->pc = 0x15b744u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x15b748: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b748u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b74c: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b74cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b750: 0x25ef5aa8  addiu       $t7, $t7, 0x5AA8
    ctx->pc = 0x15b750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23208));
    // 0x15b754: 0x1cf6821  addu        $t5, $t6, $t7
    ctx->pc = 0x15b754u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b758: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b75c: 0xe7a02  srl         $t7, $t6, 8
    ctx->pc = 0x15b75cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 8));
    // 0x15b760: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b760u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b764: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b764u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b768: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b768u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b76c: 0x25ef52a8  addiu       $t7, $t7, 0x52A8
    ctx->pc = 0x15b76cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21160));
    // 0x15b770: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b770u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b774: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x15b774u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x15b778: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b778u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b77c: 0x1cf6826  xor         $t5, $t6, $t7
    ctx->pc = 0x15b77cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b780: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b780u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b784: 0xb7c02  srl         $t7, $t3, 16
    ctx->pc = 0x15b784u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x15b788: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b788u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b78c: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b78cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b790: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b790u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b794: 0x25ef4aa8  addiu       $t7, $t7, 0x4AA8
    ctx->pc = 0x15b794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 19112));
    // 0x15b798: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b79c: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b79cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b7a0: 0x1af6826  xor         $t5, $t5, $t7
    ctx->pc = 0x15b7a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b7a4: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b7a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b7a8: 0xe7e02  srl         $t7, $t6, 24
    ctx->pc = 0x15b7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x15b7ac: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b7acu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b7b0: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b7b4: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b7b8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b7b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b7bc: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x15b7bcu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b7c0: 0x1af7826  xor         $t7, $t5, $t7
    ctx->pc = 0x15b7c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 15));
    // 0x15b7c4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x15b7c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x15b7c8: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x15b7c8u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x15b7cc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x15b7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x15b7d0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b7d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b7d4: 0x25effffc  addiu       $t7, $t7, -0x4
    ctx->pc = 0x15b7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x15b7d8: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x15B7D8u;
    {
        const bool branch_taken_0x15b7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B7D8u;
        // 0x15b7dc: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b7d8) {
            ctx->pc = 0x15B708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b708;
        }
    }
    ctx->pc = 0x15B7E0u;
label_15b7e0:
    // 0x15b7e0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x15b7e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x15b7e4: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x15b7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x15b7e8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b7ec: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x15B7ECu;
    {
        const bool branch_taken_0x15b7ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15b7ec) {
            ctx->pc = 0x15B84Cu;
            goto label_15b84c;
        }
    }
    ctx->pc = 0x15B7F4u;
label_15b7f4:
    // 0x15b7f4: 0x27cc0008  addiu       $t4, $fp, 0x8
    ctx->pc = 0x15b7f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x15b7f8: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x15b7f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x15b7fc: 0x1a0782d  daddu       $t7, $t5, $zero
    ctx->pc = 0x15b7fcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b800: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15b800u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b804: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b804u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b808: 0x16f7826  xor         $t7, $t3, $t7
    ctx->pc = 0x15b808u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 15));
    // 0x15b80c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x15b80cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x15b810: 0xf70c0  sll         $t6, $t7, 3
    ctx->pc = 0x15b810u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15b814: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x15b814u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x15b818: 0x25ef42a8  addiu       $t7, $t7, 0x42A8
    ctx->pc = 0x15b818u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17064));
    // 0x15b81c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15b81cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15b820: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b820u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b824: 0xb7202  srl         $t6, $t3, 8
    ctx->pc = 0x15b824u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 11), 8));
    // 0x15b828: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x15b828u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15b82c: 0x1cf7026  xor         $t6, $t6, $t7
    ctx->pc = 0x15b82cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x15b830: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x15b830u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
    // 0x15b834: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x15b834u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x15b838: 0xad8d0000  sw          $t5, 0x0($t4)
    ctx->pc = 0x15b838u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 13));
    // 0x15b83c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15b83cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15b840: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15b840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15b844: 0x15e0ffeb  bnez        $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x15B844u;
    {
        const bool branch_taken_0x15b844 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x15B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B844u;
        // 0x15b848: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15b844) {
            ctx->pc = 0x15B7F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15b7f4;
        }
    }
    ctx->pc = 0x15B84Cu;
label_15b84c:
    // 0x15b84c: 0x8fce0010  lw          $t6, 0x10($fp)
    ctx->pc = 0x15b84cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b850: 0xe7027  nor         $t6, $zero, $t6
    ctx->pc = 0x15b850u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x15b854: 0xafce0010  sw          $t6, 0x10($fp)
    ctx->pc = 0x15b854u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 14));
    // 0x15b858: 0x8fcb0010  lw          $t3, 0x10($fp)
    ctx->pc = 0x15b858u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x15b85c: 0xb783c  dsll32      $t7, $t3, 0
    ctx->pc = 0x15b85cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) << (32 + 0));
    // 0x15b860: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x15b860u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x15b864: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15b864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b868: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15b868u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15b86c: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x15b86cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15b870: 0x3e00008  jr          $ra
    ctx->pc = 0x15B870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15B870u;
        // 0x15b874: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15B870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15B878u;
}
