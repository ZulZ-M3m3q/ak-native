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

// Function: sub_001DC3E8
// Address: 0x1dc3e8 - 0x1dc560
void sub_001DC3E8_0x1dc3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC3E8_0x1dc3e8");
#endif

    switch (ctx->pc) {
        case 0x1dc428u: goto label_1dc428;
        case 0x1dc450u: goto label_1dc450;
        case 0x1dc46cu: goto label_1dc46c;
        case 0x1dc4c0u: goto label_1dc4c0;
        case 0x1dc4dcu: goto label_1dc4dc;
        case 0x1dc50cu: goto label_1dc50c;
        case 0x1dc51cu: goto label_1dc51c;
        case 0x1dc540u: goto label_1dc540;
        default: break;
    }

    ctx->pc = 0x1dc3e8u;

    // 0x1dc3e8: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x1dc3e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc3ec: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x1dc3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1dc3f0: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1dc3f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dc3f4: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x1dc3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1dc3f8: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DC3F8u;
    {
        const bool branch_taken_0x1dc3f8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DC3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC3F8u;
        // 0x1dc3fc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc3f8) {
            ctx->pc = 0x1DC420u;
            goto label_1dc420;
        }
    }
    ctx->pc = 0x1DC400u;
    // 0x1dc400: 0x24620060  addiu       $v0, $v1, 0x60
    ctx->pc = 0x1dc400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x1dc404: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc408: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x1dc408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1dc40c: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1DC40Cu;
    {
        const bool branch_taken_0x1dc40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC40Cu;
        // 0x1dc410: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc40c) {
            ctx->pc = 0x1DC558u;
            goto label_1dc558;
        }
    }
    ctx->pc = 0x1DC414u;
    // 0x1dc414: 0x2c6200fd  sltiu       $v0, $v1, 0xFD
    ctx->pc = 0x1dc414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)253) ? 1 : 0);
    // 0x1dc418: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC418u;
    {
        const bool branch_taken_0x1dc418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC418u;
        // 0x1dc41c: 0x2462007f  addiu       $v0, $v1, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc418) {
            ctx->pc = 0x1DC428u;
            goto label_1dc428;
        }
    }
    ctx->pc = 0x1DC420u;
label_1dc420:
    // 0x1dc420: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x1DC420u;
    {
        const bool branch_taken_0x1dc420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC420u;
        // 0x1dc424: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc420) {
            ctx->pc = 0x1DC558u;
            goto label_1dc558;
        }
    }
    ctx->pc = 0x1DC428u;
label_1dc428:
    // 0x1dc428: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dc428u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc42c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dc430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc434: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1dc434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1dc438: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC438u;
    {
        const bool branch_taken_0x1dc438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC438u;
        // 0x1dc43c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc438) {
            ctx->pc = 0x1DC450u;
            goto label_1dc450;
        }
    }
    ctx->pc = 0x1DC440u;
    // 0x1dc440: 0x2462ff7f  addiu       $v0, $v1, -0x81
    ctx->pc = 0x1dc440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967167));
    // 0x1dc444: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dc444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dc448: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1DC448u;
    {
        const bool branch_taken_0x1dc448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC448u;
        // 0x1dc44c: 0x24450001  addiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc448) {
            ctx->pc = 0x1DC498u;
            goto label_1dc498;
        }
    }
    ctx->pc = 0x1DC450u;
label_1dc450:
    // 0x1dc450: 0x24620020  addiu       $v0, $v1, 0x20
    ctx->pc = 0x1dc450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1dc454: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc458: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x1dc458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1dc45c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC45Cu;
    {
        const bool branch_taken_0x1dc45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC45Cu;
        // 0x1dc460: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc45c) {
            ctx->pc = 0x1DC46Cu;
            goto label_1dc46c;
        }
    }
    ctx->pc = 0x1DC464u;
    // 0x1dc464: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DC464u;
    {
        const bool branch_taken_0x1dc464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC464u;
        // 0x1dc468: 0x2445fe7f  addiu       $a1, $v0, -0x181 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966911));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc464) {
            ctx->pc = 0x1DC498u;
            goto label_1dc498;
        }
    }
    ctx->pc = 0x1DC46Cu;
label_1dc46c:
    // 0x1dc46c: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x1dc46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1dc470: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc474: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x1dc474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1dc478: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC478u;
    {
        const bool branch_taken_0x1dc478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC478u;
        // 0x1dc47c: 0x2462ff10  addiu       $v0, $v1, -0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc478) {
            ctx->pc = 0x1DC498u;
            goto label_1dc498;
        }
    }
    ctx->pc = 0x1DC480u;
    // 0x1dc480: 0x2c6400f4  sltiu       $a0, $v1, 0xF4
    ctx->pc = 0x1dc480u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)244) ? 1 : 0);
    // 0x1dc484: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1dc484u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dc488: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1dc488u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc48c: 0x24430045  addiu       $v1, $v0, 0x45
    ctx->pc = 0x1dc48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 69));
    // 0x1dc490: 0x24450007  addiu       $a1, $v0, 0x7
    ctx->pc = 0x1dc490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x1dc494: 0x64280a  movz        $a1, $v1, $a0
    ctx->pc = 0x1dc494u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_1dc498:
    // 0x1dc498: 0x10a00027  beqz        $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1DC498u;
    {
        const bool branch_taken_0x1dc498 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC498u;
        // 0x1dc49c: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc498) {
            ctx->pc = 0x1DC538u;
            goto label_1dc538;
        }
    }
    ctx->pc = 0x1DC4A0u;
    // 0x1dc4a0: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1dc4a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dc4a4: 0x2464ffc0  addiu       $a0, $v1, -0x40
    ctx->pc = 0x1dc4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x1dc4a8: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1dc4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1dc4ac: 0x2c42003f  sltiu       $v0, $v0, 0x3F
    ctx->pc = 0x1dc4acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x1dc4b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC4B0u;
    {
        const bool branch_taken_0x1dc4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4B0u;
        // 0x1dc4b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4b0) {
            ctx->pc = 0x1DC4C0u;
            goto label_1dc4c0;
        }
    }
    ctx->pc = 0x1DC4B8u;
    // 0x1dc4b8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DC4B8u;
    {
        const bool branch_taken_0x1dc4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4B8u;
        // 0x1dc4bc: 0x2467ffc1  addiu       $a3, $v1, -0x3F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967233));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4b8) {
            ctx->pc = 0x1DC4F4u;
            goto label_1dc4f4;
        }
    }
    ctx->pc = 0x1DC4C0u;
label_1dc4c0:
    // 0x1dc4c0: 0x24620080  addiu       $v0, $v1, 0x80
    ctx->pc = 0x1dc4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x1dc4c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc4c8: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1dc4c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1dc4cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC4CCu;
    {
        const bool branch_taken_0x1dc4cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4CCu;
        // 0x1dc4d0: 0x24620061  addiu       $v0, $v1, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4cc) {
            ctx->pc = 0x1DC4DCu;
            goto label_1dc4dc;
        }
    }
    ctx->pc = 0x1DC4D4u;
    // 0x1dc4d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC4D4u;
    {
        const bool branch_taken_0x1dc4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4D4u;
        // 0x1dc4d8: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4d4) {
            ctx->pc = 0x1DC4F4u;
            goto label_1dc4f4;
        }
    }
    ctx->pc = 0x1DC4DCu;
label_1dc4dc:
    // 0x1dc4dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc4dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc4e0: 0x2c42005e  sltiu       $v0, $v0, 0x5E
    ctx->pc = 0x1dc4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0);
    // 0x1dc4e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC4E4u;
    {
        const bool branch_taken_0x1dc4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc4e4) {
            ctx->pc = 0x1DC4F4u;
            goto label_1dc4f4;
        }
    }
    ctx->pc = 0x1DC4ECu;
    // 0x1dc4ec: 0x2467ff62  addiu       $a3, $v1, -0x9E
    ctx->pc = 0x1dc4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967138));
    // 0x1dc4f0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1dc4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1dc4f4:
    // 0x1dc4f4: 0x1100000b  beqz        $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DC4F4u;
    {
        const bool branch_taken_0x1dc4f4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4F4u;
        // 0x1dc4f8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4f4) {
            ctx->pc = 0x1DC524u;
            goto label_1dc524;
        }
    }
    ctx->pc = 0x1DC4FCu;
    // 0x1dc4fc: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC4FCu;
    {
        const bool branch_taken_0x1dc4fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DC500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4FCu;
        // 0x1dc500: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4fc) {
            ctx->pc = 0x1DC50Cu;
            goto label_1dc50c;
        }
    }
    ctx->pc = 0x1DC504u;
    // 0x1dc504: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC504u;
    {
        const bool branch_taken_0x1dc504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC504u;
        // 0x1dc508: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc504) {
            ctx->pc = 0x1DC524u;
            goto label_1dc524;
        }
    }
    ctx->pc = 0x1DC50Cu;
label_1dc50c:
    // 0x1dc50c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC50Cu;
    {
        const bool branch_taken_0x1dc50c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC50Cu;
        // 0x1dc510: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc50c) {
            ctx->pc = 0x1DC51Cu;
            goto label_1dc51c;
        }
    }
    ctx->pc = 0x1DC514u;
    // 0x1dc514: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC514u;
    {
        const bool branch_taken_0x1dc514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC514u;
        // 0x1dc518: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc514) {
            ctx->pc = 0x1DC524u;
            goto label_1dc524;
        }
    }
    ctx->pc = 0x1DC51Cu;
label_1dc51c:
    // 0x1dc51c: 0x38a2004d  xori        $v0, $a1, 0x4D
    ctx->pc = 0x1dc51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)77);
    // 0x1dc520: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x1dc520u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_1dc524:
    // 0x1dc524: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC524u;
    {
        const bool branch_taken_0x1dc524 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC524u;
        // 0x1dc528: 0x3c020034  lui         $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc524) {
            ctx->pc = 0x1DC538u;
            goto label_1dc538;
        }
    }
    ctx->pc = 0x1DC52Cu;
    // 0x1dc52c: 0x54e00004  bnel        $a3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC52Cu;
    {
        const bool branch_taken_0x1dc52c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc52c) {
            ctx->pc = 0x1DC530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC52Cu;
            // 0x1dc530: 0x24a20020  addiu       $v0, $a1, 0x20 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC540u;
            goto label_1dc540;
        }
    }
    ctx->pc = 0x1DC534u;
    // 0x1dc534: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dc534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
label_1dc538:
    // 0x1dc538: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC538u;
    {
        const bool branch_taken_0x1dc538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC538u;
        // 0x1dc53c: 0x94421090  lhu         $v0, 0x1090($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc538) {
            ctx->pc = 0x1DC558u;
            goto label_1dc558;
        }
    }
    ctx->pc = 0x1DC540u;
label_1dc540:
    // 0x1dc540: 0x81bc0  sll         $v1, $t0, 15
    ctx->pc = 0x1dc540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 15));
    // 0x1dc544: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1dc544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1dc548: 0x24e40020  addiu       $a0, $a3, 0x20
    ctx->pc = 0x1dc548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x1dc54c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1dc54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dc550: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1dc550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1dc554: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1dc554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1dc558:
    // 0x1dc558: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC558u;
        // 0x1dc55c: 0xad260000  sw          $a2, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC560u;
}
