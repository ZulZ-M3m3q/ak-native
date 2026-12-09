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

// Function: sub_00185900
// Address: 0x185900 - 0x185be8
void sub_00185900_0x185900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185900_0x185900");
#endif

    switch (ctx->pc) {
        case 0x185988u: goto label_185988;
        case 0x1859a4u: goto label_1859a4;
        case 0x185a14u: goto label_185a14;
        case 0x185a18u: goto label_185a18;
        case 0x185a60u: goto label_185a60;
        case 0x185a88u: goto label_185a88;
        case 0x185abcu: goto label_185abc;
        case 0x185ac4u: goto label_185ac4;
        case 0x185ae0u: goto label_185ae0;
        case 0x185b50u: goto label_185b50;
        case 0x185b6cu: goto label_185b6c;
        case 0x185b70u: goto label_185b70;
        case 0x185b8cu: goto label_185b8c;
        case 0x185bc0u: goto label_185bc0;
        case 0x185bc8u: goto label_185bc8;
        case 0x185bd0u: goto label_185bd0;
        default: break;
    }

    ctx->pc = 0x185900u;

label_185900:
    // 0x185900: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185904: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185908: 0x10a00053  beqz        $a1, . + 4 + (0x53 << 2)
    ctx->pc = 0x185908u;
    {
        const bool branch_taken_0x185908 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x18590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185908u;
        // 0x18590c: 0x34420026  ori         $v0, $v0, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185908) {
            ctx->pc = 0x185A58u;
            goto label_185a58;
        }
    }
    ctx->pc = 0x185910u;
    // 0x185910: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185914: 0x2c8f0040  sltiu       $t7, $a0, 0x40
    ctx->pc = 0x185914u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x185918: 0x11e0004f  beqz        $t7, . + 4 + (0x4F << 2)
    ctx->pc = 0x185918u;
    {
        const bool branch_taken_0x185918 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185918u;
        // 0x18591c: 0x3442001f  ori         $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185918) {
            ctx->pc = 0x185A58u;
            goto label_185a58;
        }
    }
    ctx->pc = 0x185920u;
    // 0x185920: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x185920u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x185924: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185924u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185928: 0x8d6818  mult        $t5, $a0, $t5
    ctx->pc = 0x185928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x18592c: 0x25efa490  addiu       $t7, $t7, -0x5B70
    ctx->pc = 0x18592cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x185930: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185934: 0x1af6021  addu        $t4, $t5, $t7
    ctx->pc = 0x185934u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x185938: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x185938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x18593c: 0x5c10046  bgez        $t6, . + 4 + (0x46 << 2)
    ctx->pc = 0x18593Cu;
    {
        const bool branch_taken_0x18593c = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x185940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18593Cu;
        // 0x185940: 0x34420022  ori         $v0, $v0, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18593c) {
            ctx->pc = 0x185A58u;
            goto label_185a58;
        }
    }
    ctx->pc = 0x185944u;
    // 0x185944: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185948: 0x94ae0004  lhu         $t6, 0x4($a1)
    ctx->pc = 0x185948u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x18594c: 0x240f0a01  addiu       $t7, $zero, 0xA01
    ctx->pc = 0x18594cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2561));
    // 0x185950: 0x15cf0041  bne         $t6, $t7, . + 4 + (0x41 << 2)
    ctx->pc = 0x185950u;
    {
        const bool branch_taken_0x185950 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x185954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185950u;
        // 0x185954: 0x3442001e  ori         $v0, $v0, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185950) {
            ctx->pc = 0x185A58u;
            goto label_185a58;
        }
    }
    ctx->pc = 0x185958u;
    // 0x185958: 0x278ea304  addiu       $t6, $gp, -0x5CFC
    ctx->pc = 0x185958u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943492));
    // 0x18595c: 0xc76821  addu        $t5, $a2, $a3
    ctx->pc = 0x18595cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x185960: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x185960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x185964: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x185964u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x185968: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x185968u;
    {
        const bool branch_taken_0x185968 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185968u;
        // 0x18596c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185968) {
            ctx->pc = 0x185980u;
            goto label_185980;
        }
    }
    ctx->pc = 0x185970u;
    // 0x185970: 0x8f8fa300  lw          $t7, -0x5D00($gp)
    ctx->pc = 0x185970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943488)));
    // 0x185974: 0xcf782b  sltu        $t7, $a2, $t7
    ctx->pc = 0x185974u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x185978: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x185978u;
    {
        const bool branch_taken_0x185978 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185978u;
        // 0x18597c: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185978) {
            ctx->pc = 0x185988u;
            goto label_185988;
        }
    }
    ctx->pc = 0x185980u;
label_185980:
    // 0x185980: 0x3e00008  jr          $ra
    ctx->pc = 0x185980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185980u;
        // 0x185984: 0x34420021  ori         $v0, $v0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185988u;
label_185988:
    // 0x185988: 0xad860004  sw          $a2, 0x4($t4)
    ctx->pc = 0x185988u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 6));
    // 0x18598c: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x18598cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x185990: 0x24ab0010  addiu       $t3, $a1, 0x10
    ctx->pc = 0x185990u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x185994: 0xad850008  sw          $a1, 0x8($t4)
    ctx->pc = 0x185994u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 5));
    // 0x185998: 0x94af0008  lhu         $t7, 0x8($a1)
    ctx->pc = 0x185998u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x18599c: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x18599Cu;
    {
        const bool branch_taken_0x18599c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1859A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18599Cu;
        // 0x1859a0: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18599c) {
            ctx->pc = 0x1859C0u;
            goto label_1859c0;
        }
    }
    ctx->pc = 0x1859A4u;
label_1859a4:
    // 0x1859a4: 0xad660034  sw          $a2, 0x34($t3)
    ctx->pc = 0x1859a4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 52), GPR_U32(ctx, 6));
    // 0x1859a8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1859a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1859ac: 0x94af0008  lhu         $t7, 0x8($a1)
    ctx->pc = 0x1859acu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1859b0: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x1859b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1859b4: 0x0  nop
    ctx->pc = 0x1859b4u;
    // NOP
    // 0x1859b8: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1859B8u;
    {
        const bool branch_taken_0x1859b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1859BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1859B8u;
        // 0x1859bc: 0x256b0050  addiu       $t3, $t3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1859b8) {
            ctx->pc = 0x1859A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1859a4;
        }
    }
    ctx->pc = 0x1859C0u;
label_1859c0:
    // 0x1859c0: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x1859c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1859c4: 0x8f8d9af0  lw          $t5, -0x6510($gp)
    ctx->pc = 0x1859c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941424)));
    // 0x1859c8: 0x8c7018  mult        $t6, $a0, $t4
    ctx->pc = 0x1859c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1859cc: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1859ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1859d0: 0x25e9a810  addiu       $t1, $t7, -0x57F0
    ctx->pc = 0x1859d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x1859d4: 0x1c95021  addu        $t2, $t6, $t1
    ctx->pc = 0x1859d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x1859d8: 0xad470004  sw          $a3, 0x4($t2)
    ctx->pc = 0x1859d8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 7));
    // 0x1859dc: 0x5a00040  bltz        $t5, . + 4 + (0x40 << 2)
    ctx->pc = 0x1859DCu;
    {
        const bool branch_taken_0x1859dc = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x1859E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1859DCu;
        // 0x1859e0: 0xad460000  sw          $a2, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1859dc) {
            ctx->pc = 0x185AE0u;
            goto label_185ae0;
        }
    }
    ctx->pc = 0x1859E4u;
    // 0x1859e4: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x1859e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1859e8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1859e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1859ec: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1859ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1859f0: 0x25e8a490  addiu       $t0, $t7, -0x5B70
    ctx->pc = 0x1859f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x1859f4: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1859f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1859f8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1859f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1859fc: 0xcf782b  sltu        $t7, $a2, $t7
    ctx->pc = 0x1859fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x185a00: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x185A00u;
    {
        const bool branch_taken_0x185a00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185A00u;
        // 0x185a04: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185a00) {
            ctx->pc = 0x185A60u;
            goto label_185a60;
        }
    }
    ctx->pc = 0x185A08u;
    // 0x185a08: 0xad4d0010  sw          $t5, 0x10($t2)
    ctx->pc = 0x185a08u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 13));
    // 0x185a0c: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x185a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x185a10: 0xaf849af0  sw          $a0, -0x6510($gp)
    ctx->pc = 0x185a10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941424), GPR_U32(ctx, 4));
label_185a14:
    // 0x185a14: 0x8d4e000c  lw          $t6, 0xC($t2)
    ctx->pc = 0x185a14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
label_185a18:
    // 0x185a18: 0x5c00006  bltz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x185A18u;
    {
        const bool branch_taken_0x185a18 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x185A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185A18u;
        // 0x185a1c: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185a18) {
            ctx->pc = 0x185A34u;
            goto label_185a34;
        }
    }
    ctx->pc = 0x185A20u;
    // 0x185a20: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x185a20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185a24: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x185a24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x185a28: 0x25cea810  addiu       $t6, $t6, -0x57F0
    ctx->pc = 0x185a28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944784));
    // 0x185a2c: 0x1ee6821  addu        $t5, $t7, $t6
    ctx->pc = 0x185a2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x185a30: 0xada40010  sw          $a0, 0x10($t5)
    ctx->pc = 0x185a30u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 4));
label_185a34:
    // 0x185a34: 0x8d4e0010  lw          $t6, 0x10($t2)
    ctx->pc = 0x185a34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x185a38: 0x5c00006  bltz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x185A38u;
    {
        const bool branch_taken_0x185a38 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x185A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185A38u;
        // 0x185a3c: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185a38) {
            ctx->pc = 0x185A54u;
            goto label_185a54;
        }
    }
    ctx->pc = 0x185A40u;
    // 0x185a40: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x185a40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185a44: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x185a44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x185a48: 0x25cea810  addiu       $t6, $t6, -0x57F0
    ctx->pc = 0x185a48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944784));
    // 0x185a4c: 0x1ee6821  addu        $t5, $t7, $t6
    ctx->pc = 0x185a4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x185a50: 0xada4000c  sw          $a0, 0xC($t5)
    ctx->pc = 0x185a50u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 4));
label_185a54:
    // 0x185a54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_185a58:
    // 0x185a58: 0x3e00008  jr          $ra
    ctx->pc = 0x185A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185A60u;
label_185a60:
    // 0x185a60: 0x1ac7818  mult        $t7, $t5, $t4
    ctx->pc = 0x185a60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185a64: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x185a64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185a68: 0x1e96821  addu        $t5, $t7, $t1
    ctx->pc = 0x185a68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x185a6c: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x185a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x185a70: 0x5e00010  bltz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x185A70u;
    {
        const bool branch_taken_0x185a70 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x185A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185A70u;
        // 0x185a74: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185a70) {
            ctx->pc = 0x185AB4u;
            goto label_185ab4;
        }
    }
    ctx->pc = 0x185A78u;
    // 0x185a78: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x185a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185a7c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x185a7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185a80: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x185a80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x185a84: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x185a84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_185a88:
    // 0x185a88: 0x1887818  mult        $t7, $t4, $t0
    ctx->pc = 0x185a88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185a8c: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x185a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x185a90: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x185a90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x185a94: 0xce702b  sltu        $t6, $a2, $t6
    ctx->pc = 0x185a94u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x185a98: 0x15c0000a  bnez        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x185A98u;
    {
        const bool branch_taken_0x185a98 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x185A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185A98u;
        // 0x185a9c: 0x1897818  mult        $t7, $t4, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x185a98) {
            ctx->pc = 0x185AC4u;
            goto label_185ac4;
        }
    }
    ctx->pc = 0x185AA0u;
    // 0x185aa0: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x185aa0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185aa4: 0x1e76821  addu        $t5, $t7, $a3
    ctx->pc = 0x185aa4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x185aa8: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x185aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x185aac: 0x5e1fff6  bgez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x185AACu;
    {
        const bool branch_taken_0x185aac = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x185AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185AACu;
        // 0x185ab0: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185aac) {
            ctx->pc = 0x185A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185a88;
        }
    }
    ctx->pc = 0x185AB4u;
label_185ab4:
    // 0x185ab4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x185ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x185ab8: 0xad4b000c  sw          $t3, 0xC($t2)
    ctx->pc = 0x185ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 11));
label_185abc:
    // 0x185abc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x185ABCu;
    {
        const bool branch_taken_0x185abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185ABCu;
        // 0x185ac0: 0xad4f0010  sw          $t7, 0x10($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185abc) {
            ctx->pc = 0x185A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185a14;
        }
    }
    ctx->pc = 0x185AC4u;
label_185ac4:
    // 0x185ac4: 0xad4c0010  sw          $t4, 0x10($t2)
    ctx->pc = 0x185ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 12));
    // 0x185ac8: 0xad4b000c  sw          $t3, 0xC($t2)
    ctx->pc = 0x185ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 11));
    // 0x185acc: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x185accu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x185ad0: 0x5e3ffd1  bgezl       $t7, . + 4 + (-0x2F << 2)
    ctx->pc = 0x185AD0u;
    {
        const bool branch_taken_0x185ad0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x185ad0) {
            ctx->pc = 0x185AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x185AD0u;
            // 0x185ad4: 0x8d4e000c  lw          $t6, 0xC($t2) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x185A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185a18;
        }
    }
    ctx->pc = 0x185AD8u;
    // 0x185ad8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x185AD8u;
    {
        const bool branch_taken_0x185ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185AD8u;
        // 0x185adc: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185ad8) {
            ctx->pc = 0x185ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185abc;
        }
    }
    ctx->pc = 0x185AE0u;
label_185ae0:
    // 0x185ae0: 0xaf849af0  sw          $a0, -0x6510($gp)
    ctx->pc = 0x185ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941424), GPR_U32(ctx, 4));
    // 0x185ae4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x185ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x185ae8: 0xad4f0010  sw          $t7, 0x10($t2)
    ctx->pc = 0x185ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 15));
    // 0x185aec: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x185AECu;
    {
        const bool branch_taken_0x185aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185AECu;
        // 0x185af0: 0xad4f000c  sw          $t7, 0xC($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185aec) {
            ctx->pc = 0x185A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185a14;
        }
    }
    ctx->pc = 0x185AF4u;
    // 0x185af4: 0x0  nop
    ctx->pc = 0x185af4u;
    // NOP
    // 0x185af8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x185af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x185afc: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x185afcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x185b00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x185b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x185b04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185b04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185b08: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x185b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x185b0c: 0x35ef0025  ori         $t7, $t7, 0x25
    ctx->pc = 0x185b0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)37);
    // 0x185b10: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x185b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x185b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x185b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185b18: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x185b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x185b1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x185b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185b20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x185b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x185b24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x185b24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185b28: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
    ctx->pc = 0x185B28u;
    {
        const bool branch_taken_0x185b28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x185B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185B28u;
        // 0x185b2c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185b28) {
            ctx->pc = 0x185BA0u;
            goto label_185ba0;
        }
    }
    ctx->pc = 0x185B30u;
    // 0x185b30: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x185b30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x185b34: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x185B34u;
    {
        const bool branch_taken_0x185b34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x185B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185B34u;
        // 0x185b38: 0x35ef0026  ori         $t7, $t7, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)38);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185b34) {
            ctx->pc = 0x185BA0u;
            goto label_185ba0;
        }
    }
    ctx->pc = 0x185B3Cu;
    // 0x185b3c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x185b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185b44: 0x25eea490  addiu       $t6, $t7, -0x5B70
    ctx->pc = 0x185b44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x185b48: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x185b48u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x185b4c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x185b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40A490u));
label_185b50:
    // 0x185b50: 0x15ed001f  bne         $t7, $t5, . + 4 + (0x1F << 2)
    ctx->pc = 0x185B50u;
    {
        const bool branch_taken_0x185b50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x185B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185B50u;
        // 0x185b54: 0x25ce000c  addiu       $t6, $t6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185b50) {
            ctx->pc = 0x185BD0u;
            goto label_185bd0;
        }
    }
    ctx->pc = 0x185B58u;
    // 0x185b58: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x185B58u;
    {
        const bool branch_taken_0x185b58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x185B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185B58u;
        // 0x185b5c: 0x3092ffff  andi        $s2, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185b58) {
            ctx->pc = 0x185BC0u;
            goto label_185bc0;
        }
    }
    ctx->pc = 0x185B60u;
    // 0x185b60: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x185b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x185b64: 0xc0612e4  jal         func_184B90
    ctx->pc = 0x185B64u;
    SET_GPR_U32(ctx, 31, 0x185B6Cu);
    ctx->pc = 0x185B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185B64u;
    // 0x185b68: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x184B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B90u, 0x185B64u, 0x185B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185B6Cu;
label_185b6c:
    // 0x185b6c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x185b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_185b70:
    // 0x185b70: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x185B70u;
    {
        const bool branch_taken_0x185b70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x185B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185B70u;
        // 0x185b74: 0x35ef001c  ori         $t7, $t7, 0x1C (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)28);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185b70) {
            ctx->pc = 0x185BA0u;
            goto label_185ba0;
        }
    }
    ctx->pc = 0x185B78u;
    // 0x185b78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x185b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185b7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x185b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185b80: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x185b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185b84: 0xc061640  jal         func_185900
    ctx->pc = 0x185B84u;
    SET_GPR_U32(ctx, 31, 0x185B8Cu);
    ctx->pc = 0x185B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185B84u;
    // 0x185b88: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185900u;
    goto label_185900;
    ctx->pc = 0x185B8Cu;
label_185b8c:
    // 0x185b8c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x185b8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x185b90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x185B90u;
    {
        const bool branch_taken_0x185b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x185B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185B90u;
        // 0x185b94: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185b90) {
            ctx->pc = 0x185BA0u;
            goto label_185ba0;
        }
    }
    ctx->pc = 0x185B98u;
    // 0x185b98: 0xa6320000  sh          $s2, 0x0($s1)
    ctx->pc = 0x185b98u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x185b9c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x185b9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_185ba0:
    // 0x185ba0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x185ba0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185ba4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x185ba4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185ba8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x185ba8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x185bac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x185bacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185bb0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x185bb0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x185bb4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x185bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x185bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x185BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185BB8u;
        // 0x185bbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185BC0u;
label_185bc0:
    // 0x185bc0: 0xc0612c4  jal         func_184B10
    ctx->pc = 0x185BC0u;
    SET_GPR_U32(ctx, 31, 0x185BC8u);
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x185BC0u, 0x185BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185BC8u;
label_185bc8:
    // 0x185bc8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x185BC8u;
    {
        const bool branch_taken_0x185bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185BC8u;
        // 0x185bcc: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185bc8) {
            ctx->pc = 0x185B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185b70;
        }
    }
    ctx->pc = 0x185BD0u;
label_185bd0:
    // 0x185bd0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x185bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x185bd4: 0x288f0040  slti        $t7, $a0, 0x40
    ctx->pc = 0x185bd4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x185bd8: 0x55e0ffdd  bnel        $t7, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x185BD8u;
    {
        const bool branch_taken_0x185bd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x185bd8) {
            ctx->pc = 0x185BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x185BD8u;
            // 0x185bdc: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x185B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185b50;
        }
    }
    ctx->pc = 0x185BE0u;
    // 0x185be0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x185BE0u;
    {
        const bool branch_taken_0x185be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185BE0u;
        // 0x185be4: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185be0) {
            ctx->pc = 0x185B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185b70;
        }
    }
    ctx->pc = 0x185BE8u;
}
