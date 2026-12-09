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

// Function: sub_001DD2F8
// Address: 0x1dd2f8 - 0x1dd550
void sub_001DD2F8_0x1dd2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD2F8_0x1dd2f8");
#endif

    switch (ctx->pc) {
        case 0x1dd314u: goto label_1dd314;
        case 0x1dd334u: goto label_1dd334;
        case 0x1dd338u: goto label_1dd338;
        case 0x1dd370u: goto label_1dd370;
        case 0x1dd38cu: goto label_1dd38c;
        case 0x1dd3c8u: goto label_1dd3c8;
        case 0x1dd3f8u: goto label_1dd3f8;
        case 0x1dd42cu: goto label_1dd42c;
        case 0x1dd438u: goto label_1dd438;
        case 0x1dd488u: goto label_1dd488;
        case 0x1dd4c8u: goto label_1dd4c8;
        case 0x1dd520u: goto label_1dd520;
        case 0x1dd530u: goto label_1dd530;
        case 0x1dd540u: goto label_1dd540;
        default: break;
    }

    ctx->pc = 0x1dd2f8u;

    // 0x1dd2f8: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1dd2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dd2fc: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x1dd2fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1dd300: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x1dd300u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1dd304: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD304u;
    {
        const bool branch_taken_0x1dd304 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DD308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD304u;
        // 0x1dd308: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd304) {
            ctx->pc = 0x1DD314u;
            goto label_1dd314;
        }
    }
    ctx->pc = 0x1DD30Cu;
    // 0x1dd30c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1DD30Cu;
    {
        const bool branch_taken_0x1dd30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD30Cu;
        // 0x1dd310: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd30c) {
            ctx->pc = 0x1DD360u;
            goto label_1dd360;
        }
    }
    ctx->pc = 0x1DD314u;
label_1dd314:
    // 0x1dd314: 0x2462003e  addiu       $v0, $v1, 0x3E
    ctx->pc = 0x1dd314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 62));
    // 0x1dd318: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd31c: 0x2c420033  sltiu       $v0, $v0, 0x33
    ctx->pc = 0x1dd31cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x1dd320: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD320u;
    {
        const bool branch_taken_0x1dd320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD320u;
        // 0x1dd324: 0x3065007f  andi        $a1, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd320) {
            ctx->pc = 0x1DD334u;
            goto label_1dd334;
        }
    }
    ctx->pc = 0x1DD328u;
    // 0x1dd328: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dd328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dd32c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DD32Cu;
    {
        const bool branch_taken_0x1dd32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD32Cu;
        // 0x1dd330: 0x8c451094  lw          $a1, 0x1094($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd32c) {
            ctx->pc = 0x1DD360u;
            goto label_1dd360;
        }
    }
    ctx->pc = 0x1DD334u;
label_1dd334:
    // 0x1dd334: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1dd334u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1dd338:
    // 0x1dd338: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x1dd338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1dd33c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x1dd33cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1dd340: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x1dd340u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1dd344: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x1dd344u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x1dd348: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1dd348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1dd34c: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x1dd34cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x1dd350: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x1dd350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dd354: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x1dd354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1dd358: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DD358u;
    {
        const bool branch_taken_0x1dd358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD358u;
        // 0x1dd35c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd358) {
            ctx->pc = 0x1DD338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd338;
        }
    }
    ctx->pc = 0x1DD360u;
label_1dd360:
    // 0x1dd360: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x1dd360u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x1dd364: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD364u;
        // 0x1dd368: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD36Cu;
    // 0x1dd36c: 0x0  nop
    ctx->pc = 0x1dd36cu;
    // NOP
label_1dd370:
    // 0x1dd370: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1dd370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1dd374: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dd378: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1dd378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1dd37c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD37Cu;
    {
        const bool branch_taken_0x1dd37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD37Cu;
        // 0x1dd380: 0x8c860000  lw          $a2, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd37c) {
            ctx->pc = 0x1DD38Cu;
            goto label_1dd38c;
        }
    }
    ctx->pc = 0x1DD384u;
    // 0x1dd384: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD384u;
    {
        const bool branch_taken_0x1dd384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD384u;
        // 0x1dd388: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd384) {
            ctx->pc = 0x1DD3A0u;
            goto label_1dd3a0;
        }
    }
    ctx->pc = 0x1DD38Cu;
label_1dd38c:
    // 0x1dd38c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dd38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1dd390: 0x240307ff  addiu       $v1, $zero, 0x7FF
    ctx->pc = 0x1dd390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1dd394: 0x34422800  ori         $v0, $v0, 0x2800
    ctx->pc = 0x1dd394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x1dd398: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1dd398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1dd39c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1dd39cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1dd3a0:
    // 0x1dd3a0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD3A0u;
    {
        const bool branch_taken_0x1dd3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3A0u;
        // 0x1dd3a4: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd3a0) {
            ctx->pc = 0x1DD3B4u;
            goto label_1dd3b4;
        }
    }
    ctx->pc = 0x1DD3A8u;
    // 0x1dd3a8: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dd3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dd3ac: 0x8c451098  lw          $a1, 0x1098($v0)
    ctx->pc = 0x1dd3acu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x341098u));
    // 0x1dd3b0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1dd3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1dd3b4:
    // 0x1dd3b4: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1dd3b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1dd3b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD3B8u;
    {
        const bool branch_taken_0x1dd3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3B8u;
        // 0x1dd3bc: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd3b8) {
            ctx->pc = 0x1DD3C8u;
            goto label_1dd3c8;
        }
    }
    ctx->pc = 0x1DD3C0u;
    // 0x1dd3c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD3C0u;
    {
        const bool branch_taken_0x1dd3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3C0u;
        // 0x1dd3c4: 0xa4c50000  sh          $a1, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd3c0) {
            ctx->pc = 0x1DD3E8u;
            goto label_1dd3e8;
        }
    }
    ctx->pc = 0x1DD3C8u;
label_1dd3c8:
    // 0x1dd3c8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1dd3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1dd3cc: 0x51a82  srl         $v1, $a1, 10
    ctx->pc = 0x1dd3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 10));
    // 0x1dd3d0: 0x30a203ff  andi        $v0, $a1, 0x3FF
    ctx->pc = 0x1dd3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1023);
    // 0x1dd3d4: 0x2463d800  addiu       $v1, $v1, -0x2800
    ctx->pc = 0x1dd3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957056));
    // 0x1dd3d8: 0x3442dc00  ori         $v0, $v0, 0xDC00
    ctx->pc = 0x1dd3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56320);
    // 0x1dd3dc: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x1dd3dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dd3e0: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1dd3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1dd3e4: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x1dd3e4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_1dd3e8:
    // 0x1dd3e8: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1dd3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1dd3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD3ECu;
        // 0x1dd3f0: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD3F4u;
    // 0x1dd3f4: 0x0  nop
    ctx->pc = 0x1dd3f4u;
    // NOP
label_1dd3f8:
    // 0x1dd3f8: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x1dd3f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd3fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dd3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dd400: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x1dd400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1dd404: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD404u;
    {
        const bool branch_taken_0x1dd404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD404u;
        // 0x1dd408: 0x8d270000  lw          $a3, 0x0($t1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd404) {
            ctx->pc = 0x1DD414u;
            goto label_1dd414;
        }
    }
    ctx->pc = 0x1DD40Cu;
    // 0x1dd40c: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dd40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dd410: 0x8c451094  lw          $a1, 0x1094($v0)
    ctx->pc = 0x1dd410u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x341094u));
label_1dd414:
    // 0x1dd414: 0x2ca20080  sltiu       $v0, $a1, 0x80
    ctx->pc = 0x1dd414u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x1dd418: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD418u;
    {
        const bool branch_taken_0x1dd418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD418u;
        // 0x1dd41c: 0x24030800  addiu       $v1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd418) {
            ctx->pc = 0x1DD42Cu;
            goto label_1dd42c;
        }
    }
    ctx->pc = 0x1DD420u;
    // 0x1dd420: 0xa0e50000  sb          $a1, 0x0($a3)
    ctx->pc = 0x1dd420u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dd424: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1DD424u;
    {
        const bool branch_taken_0x1dd424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD424u;
        // 0x1dd428: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd424) {
            ctx->pc = 0x1DD4BCu;
            goto label_1dd4bc;
        }
    }
    ctx->pc = 0x1DD42Cu;
label_1dd42c:
    // 0x1dd42c: 0x2ca20800  sltiu       $v0, $a1, 0x800
    ctx->pc = 0x1dd42cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1dd430: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD430u;
    {
        const bool branch_taken_0x1dd430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD430u;
        // 0x1dd434: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd430) {
            ctx->pc = 0x1DD454u;
            goto label_1dd454;
        }
    }
    ctx->pc = 0x1DD438u;
label_1dd438:
    // 0x1dd438: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1dd438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1dd43c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1dd43cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dd440: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x1dd440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1dd444: 0x0  nop
    ctx->pc = 0x1dd444u;
    // NOP
    // 0x1dd448: 0x0  nop
    ctx->pc = 0x1dd448u;
    // NOP
    // 0x1dd44c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DD44Cu;
    {
        const bool branch_taken_0x1dd44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd44c) {
            ctx->pc = 0x1DD438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd438;
        }
    }
    ctx->pc = 0x1DD454u;
label_1dd454:
    // 0x1dd454: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1dd454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1dd458: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dd458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd45c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1dd45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1dd460: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x1dd460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dd464: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x1dd464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1dd468: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x1dd468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1dd46c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dd46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dd470: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1dd470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd474: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1dd474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1dd478: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dd478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dd47c: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DD47Cu;
    {
        const bool branch_taken_0x1dd47c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DD480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD47Cu;
        // 0x1dd480: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd47c) {
            ctx->pc = 0x1DD4A8u;
            goto label_1dd4a8;
        }
    }
    ctx->pc = 0x1DD484u;
    // 0x1dd484: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1dd484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dd488:
    // 0x1dd488: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x1dd488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x1dd48c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dd48cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dd490: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1dd490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1dd494: 0x52982  srl         $a1, $a1, 6
    ctx->pc = 0x1dd494u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 6));
    // 0x1dd498: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1dd498u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dd49c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1dd49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1dd4a0: 0x14c8fff9  bne         $a2, $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DD4A0u;
    {
        const bool branch_taken_0x1dd4a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        if (branch_taken_0x1dd4a0) {
            ctx->pc = 0x1DD488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd488;
        }
    }
    ctx->pc = 0x1DD4A8u;
label_1dd4a8:
    // 0x1dd4a8: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x1dd4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1dd4ac: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1dd4acu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x1dd4b0: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1dd4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1dd4b4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1dd4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dd4b8: 0xa083ffff  sb          $v1, -0x1($a0)
    ctx->pc = 0x1dd4b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4294967295), (uint8_t)GPR_U32(ctx, 3));
label_1dd4bc:
    // 0x1dd4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD4BCu;
        // 0x1dd4c0: 0xad270000  sw          $a3, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD4C4u;
    // 0x1dd4c4: 0x0  nop
    ctx->pc = 0x1dd4c4u;
    // NOP
label_1dd4c8:
    // 0x1dd4c8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1dd4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dd4cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1dd4ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1dd4d0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1dd4d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dd4d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DD4D4u;
    {
        const bool branch_taken_0x1dd4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD4D4u;
        // 0x1dd4d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd4d4) {
            ctx->pc = 0x1DD4F0u;
            goto label_1dd4f0;
        }
    }
    ctx->pc = 0x1DD4DCu;
    // 0x1dd4dc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1dd4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1dd4e0: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dd4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dd4e4: 0x8c4410a0  lw          $a0, 0x10A0($v0)
    ctx->pc = 0x1dd4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3410A0u));
    // 0x1dd4e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1dd4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1dd4ec: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1dd4ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1dd4f0:
    // 0x1dd4f0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1dd4f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD4F4u;
        // 0x1dd4f8: 0x63100b  movn        $v0, $v1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD4FCu;
    // 0x1dd4fc: 0x0  nop
    ctx->pc = 0x1dd4fcu;
    // NOP
    // 0x1dd500: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dd500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dd504: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1dd504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1dd508: 0x8c43109c  lw          $v1, 0x109C($v0)
    ctx->pc = 0x1dd508u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x34109Cu));
    // 0x1dd50c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1dd50cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1dd510: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1dd510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1dd514: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1dd514u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dd518: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD518u;
        // 0x1dd51c: 0xa2100a  movz        $v0, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD520u;
label_1dd520:
    // 0x1dd520: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x1dd520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x1dd524: 0x94621090  lhu         $v0, 0x1090($v1)
    ctx->pc = 0x1dd524u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x341090u));
    // 0x1dd528: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD528u;
        // 0x1dd52c: 0xa4641090  sh          $a0, 0x1090($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4240), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD530u;
label_1dd530:
    // 0x1dd530: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x1dd530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x1dd534: 0x8c621094  lw          $v0, 0x1094($v1)
    ctx->pc = 0x1dd534u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x341094u));
    // 0x1dd538: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD538u;
        // 0x1dd53c: 0xac641094  sw          $a0, 0x1094($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4244), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD540u;
label_1dd540:
    // 0x1dd540: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x1dd540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x1dd544: 0x8c621098  lw          $v0, 0x1098($v1)
    ctx->pc = 0x1dd544u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x341098u));
    // 0x1dd548: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD548u;
        // 0x1dd54c: 0xac641098  sw          $a0, 0x1098($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4248), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD550u;
}
