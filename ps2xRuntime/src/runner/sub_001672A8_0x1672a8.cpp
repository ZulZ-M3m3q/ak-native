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

// Function: sub_001672A8
// Address: 0x1672a8 - 0x167428
void sub_001672A8_0x1672a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001672A8_0x1672a8");
#endif

    switch (ctx->pc) {
        case 0x1672a8u: goto label_1672a8;
        case 0x1672acu: goto label_1672ac;
        case 0x1672b0u: goto label_1672b0;
        case 0x1672b4u: goto label_1672b4;
        case 0x1672b8u: goto label_1672b8;
        case 0x1672bcu: goto label_1672bc;
        case 0x1672c0u: goto label_1672c0;
        case 0x1672c4u: goto label_1672c4;
        case 0x1672c8u: goto label_1672c8;
        case 0x1672ccu: goto label_1672cc;
        case 0x1672d0u: goto label_1672d0;
        case 0x1672d4u: goto label_1672d4;
        case 0x1672d8u: goto label_1672d8;
        case 0x1672dcu: goto label_1672dc;
        case 0x1672e0u: goto label_1672e0;
        case 0x1672e4u: goto label_1672e4;
        case 0x1672e8u: goto label_1672e8;
        case 0x1672ecu: goto label_1672ec;
        case 0x1672f0u: goto label_1672f0;
        case 0x1672f4u: goto label_1672f4;
        case 0x1672f8u: goto label_1672f8;
        case 0x1672fcu: goto label_1672fc;
        case 0x167300u: goto label_167300;
        case 0x167304u: goto label_167304;
        case 0x167308u: goto label_167308;
        case 0x16730cu: goto label_16730c;
        case 0x167310u: goto label_167310;
        case 0x167314u: goto label_167314;
        case 0x167318u: goto label_167318;
        case 0x16731cu: goto label_16731c;
        case 0x167320u: goto label_167320;
        case 0x167324u: goto label_167324;
        case 0x167328u: goto label_167328;
        case 0x16732cu: goto label_16732c;
        case 0x167330u: goto label_167330;
        case 0x167334u: goto label_167334;
        case 0x167338u: goto label_167338;
        case 0x16733cu: goto label_16733c;
        case 0x167340u: goto label_167340;
        case 0x167344u: goto label_167344;
        case 0x167348u: goto label_167348;
        case 0x16734cu: goto label_16734c;
        case 0x167350u: goto label_167350;
        case 0x167354u: goto label_167354;
        case 0x167358u: goto label_167358;
        case 0x16735cu: goto label_16735c;
        case 0x167360u: goto label_167360;
        case 0x167364u: goto label_167364;
        case 0x167368u: goto label_167368;
        case 0x16736cu: goto label_16736c;
        case 0x167370u: goto label_167370;
        case 0x167374u: goto label_167374;
        case 0x167378u: goto label_167378;
        case 0x16737cu: goto label_16737c;
        case 0x167380u: goto label_167380;
        case 0x167384u: goto label_167384;
        case 0x167388u: goto label_167388;
        case 0x16738cu: goto label_16738c;
        case 0x167390u: goto label_167390;
        case 0x167394u: goto label_167394;
        case 0x167398u: goto label_167398;
        case 0x16739cu: goto label_16739c;
        case 0x1673a0u: goto label_1673a0;
        case 0x1673a4u: goto label_1673a4;
        case 0x1673a8u: goto label_1673a8;
        case 0x1673acu: goto label_1673ac;
        case 0x1673b0u: goto label_1673b0;
        case 0x1673b4u: goto label_1673b4;
        case 0x1673b8u: goto label_1673b8;
        case 0x1673bcu: goto label_1673bc;
        case 0x1673c0u: goto label_1673c0;
        case 0x1673c4u: goto label_1673c4;
        case 0x1673c8u: goto label_1673c8;
        case 0x1673ccu: goto label_1673cc;
        case 0x1673d0u: goto label_1673d0;
        case 0x1673d4u: goto label_1673d4;
        case 0x1673d8u: goto label_1673d8;
        case 0x1673dcu: goto label_1673dc;
        case 0x1673e0u: goto label_1673e0;
        case 0x1673e4u: goto label_1673e4;
        case 0x1673e8u: goto label_1673e8;
        case 0x1673ecu: goto label_1673ec;
        case 0x1673f0u: goto label_1673f0;
        case 0x1673f4u: goto label_1673f4;
        case 0x1673f8u: goto label_1673f8;
        case 0x1673fcu: goto label_1673fc;
        case 0x167400u: goto label_167400;
        case 0x167404u: goto label_167404;
        case 0x167408u: goto label_167408;
        case 0x16740cu: goto label_16740c;
        case 0x167410u: goto label_167410;
        case 0x167414u: goto label_167414;
        case 0x167418u: goto label_167418;
        case 0x16741cu: goto label_16741c;
        case 0x167420u: goto label_167420;
        case 0x167424u: goto label_167424;
        default: break;
    }

    ctx->pc = 0x1672a8u;

label_1672a8:
    // 0x1672a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1672a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1672ac:
    // 0x1672ac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1672acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1672b0:
    // 0x1672b0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1672b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1672b4:
    // 0x1672b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1672b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1672b8:
    // 0x1672b8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1672b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1672bc:
    // 0x1672bc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1672bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1672c0:
    // 0x1672c0: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x1672c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1672c4:
    // 0x1672c4: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
label_1672c8:
    if (ctx->pc == 0x1672C8u) {
        ctx->pc = 0x1672C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672C4u;
        // 0x1672c8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672CCu;
        goto label_1672cc;
    }
    ctx->pc = 0x1672C4u;
    {
        const bool branch_taken_0x1672c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1672C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672C4u;
        // 0x1672c8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1672c4) {
            ctx->pc = 0x167320u;
            goto label_167320;
        }
    }
    ctx->pc = 0x1672CCu;
label_1672cc:
    // 0x1672cc: 0x960f0006  lhu         $t7, 0x6($s0)
    ctx->pc = 0x1672ccu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_1672d0:
    // 0x1672d0: 0x31ef2000  andi        $t7, $t7, 0x2000
    ctx->pc = 0x1672d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8192);
label_1672d4:
    // 0x1672d4: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
label_1672d8:
    if (ctx->pc == 0x1672D8u) {
        ctx->pc = 0x1672D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672D4u;
        // 0x1672d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672DCu;
        goto label_1672dc;
    }
    ctx->pc = 0x1672D4u;
    {
        const bool branch_taken_0x1672d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1672D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672D4u;
        // 0x1672d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1672d4) {
            ctx->pc = 0x167340u;
            goto label_167340;
        }
    }
    ctx->pc = 0x1672DCu;
label_1672dc:
    // 0x1672dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1672dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1672e0:
    // 0x1672e0: 0xc059c4e  jal         func_167138
label_1672e4:
    if (ctx->pc == 0x1672E4u) {
        ctx->pc = 0x1672E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672E0u;
        // 0x1672e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672E8u;
        goto label_1672e8;
    }
    ctx->pc = 0x1672E0u;
    SET_GPR_U32(ctx, 31, 0x1672E8u);
    ctx->pc = 0x1672E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1672E0u;
    // 0x1672e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167138u, 0x1672E0u, 0x1672E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1672E8u;
label_1672e8:
    // 0x1672e8: 0x960f0006  lhu         $t7, 0x6($s0)
    ctx->pc = 0x1672e8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_1672ec:
    // 0x1672ec: 0x31ee1000  andi        $t6, $t7, 0x1000
    ctx->pc = 0x1672ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4096);
label_1672f0:
    // 0x1672f0: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1672f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
label_1672f4:
    // 0x1672f4: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
label_1672f8:
    if (ctx->pc == 0x1672F8u) {
        ctx->pc = 0x1672F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672F4u;
        // 0x1672f8: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1672FCu;
        goto label_1672fc;
    }
    ctx->pc = 0x1672F4u;
    {
        const bool branch_taken_0x1672f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1672f4) {
            ctx->pc = 0x1672F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1672F4u;
            // 0x1672f8: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167318u;
            goto label_167318;
        }
    }
    ctx->pc = 0x1672FCu;
label_1672fc:
    // 0x1672fc: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
label_167300:
    if (ctx->pc == 0x167300u) {
        ctx->pc = 0x167300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672FCu;
        // 0x167300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167304u;
        goto label_167304;
    }
    ctx->pc = 0x1672FCu;
    {
        const bool branch_taken_0x1672fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x167300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1672FCu;
        // 0x167300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1672fc) {
            ctx->pc = 0x167338u;
            goto label_167338;
        }
    }
    ctx->pc = 0x167304u;
label_167304:
    // 0x167304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x167304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167308:
    // 0x167308: 0xc059c72  jal         func_1671C8
label_16730c:
    if (ctx->pc == 0x16730Cu) {
        ctx->pc = 0x167310u;
        goto label_167310;
    }
    ctx->pc = 0x167308u;
    SET_GPR_U32(ctx, 31, 0x167310u);
    ctx->pc = 0x1671C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1671C8u, 0x167308u, 0x167310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167310u;
label_167310:
    // 0x167310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x167310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_167314:
    // 0x167314: 0x8e100014  lw          $s0, 0x14($s0)
    ctx->pc = 0x167314u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_167318:
    // 0x167318: 0x5600ffed  bnel        $s0, $zero, . + 4 + (-0x13 << 2)
label_16731c:
    if (ctx->pc == 0x16731Cu) {
        ctx->pc = 0x16731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167318u;
        // 0x16731c: 0x960f0006  lhu         $t7, 0x6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167320u;
        goto label_167320;
    }
    ctx->pc = 0x167318u;
    {
        const bool branch_taken_0x167318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x167318) {
            ctx->pc = 0x16731Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167318u;
            // 0x16731c: 0x960f0006  lhu         $t7, 0x6($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1672D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1672d0;
        }
    }
    ctx->pc = 0x167320u;
label_167320:
    // 0x167320: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167320u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167324:
    // 0x167324: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167324u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_167328:
    // 0x167328: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x167328u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16732c:
    // 0x16732c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16732cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_167330:
    // 0x167330: 0x3e00008  jr          $ra
label_167334:
    if (ctx->pc == 0x167334u) {
        ctx->pc = 0x167334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167330u;
        // 0x167334: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167338u;
        goto label_167338;
    }
    ctx->pc = 0x167330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167330u;
        // 0x167334: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167338u;
label_167338:
    // 0x167338: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_16733c:
    if (ctx->pc == 0x16733Cu) {
        ctx->pc = 0x16733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167338u;
        // 0x16733c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167340u;
        goto label_167340;
    }
    ctx->pc = 0x167338u;
    {
        const bool branch_taken_0x167338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167338u;
        // 0x16733c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167338) {
            ctx->pc = 0x167308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167308;
        }
    }
    ctx->pc = 0x167340u;
label_167340:
    // 0x167340: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_167344:
    if (ctx->pc == 0x167344u) {
        ctx->pc = 0x167344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167340u;
        // 0x167344: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167348u;
        goto label_167348;
    }
    ctx->pc = 0x167340u;
    {
        const bool branch_taken_0x167340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167340u;
        // 0x167344: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167340) {
            ctx->pc = 0x1672E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1672e0;
        }
    }
    ctx->pc = 0x167348u;
label_167348:
    // 0x167348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x167348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16734c:
    // 0x16734c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16734cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167350:
    // 0x167350: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_167354:
    // 0x167354: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x167354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_167358:
    // 0x167358: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x167358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_16735c:
    // 0x16735c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16735cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_167360:
    // 0x167360: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_167364:
    // 0x167364: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x167364u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_167368:
    // 0x167368: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x167368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_16736c:
    // 0x16736c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_167370:
    if (ctx->pc == 0x167370u) {
        ctx->pc = 0x167370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16736Cu;
        // 0x167370: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167374u;
        goto label_167374;
    }
    ctx->pc = 0x16736Cu;
    {
        const bool branch_taken_0x16736c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x167370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16736Cu;
        // 0x167370: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16736c) {
            ctx->pc = 0x1673C0u;
            goto label_1673c0;
        }
    }
    ctx->pc = 0x167374u;
label_167374:
    // 0x167374: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x167374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_167378:
    // 0x167378: 0x54cf0004  bnel        $a2, $t7, . + 4 + (0x4 << 2)
label_16737c:
    if (ctx->pc == 0x16737Cu) {
        ctx->pc = 0x16737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167378u;
        // 0x16737c: 0x96300008  lhu         $s0, 0x8($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167380u;
        goto label_167380;
    }
    ctx->pc = 0x167378u;
    {
        const bool branch_taken_0x167378 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x167378) {
            ctx->pc = 0x16737Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167378u;
            // 0x16737c: 0x96300008  lhu         $s0, 0x8($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16738Cu;
            goto label_16738c;
        }
    }
    ctx->pc = 0x167380u;
label_167380:
    // 0x167380: 0xc059c4e  jal         func_167138
label_167384:
    if (ctx->pc == 0x167384u) {
        ctx->pc = 0x167384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167380u;
        // 0x167384: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167388u;
        goto label_167388;
    }
    ctx->pc = 0x167380u;
    SET_GPR_U32(ctx, 31, 0x167388u);
    ctx->pc = 0x167384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167380u;
    // 0x167384: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167138u, 0x167380u, 0x167388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167388u;
label_167388:
    // 0x167388: 0x96300008  lhu         $s0, 0x8($s1)
    ctx->pc = 0x167388u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_16738c:
    // 0x16738c: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
label_167390:
    if (ctx->pc == 0x167390u) {
        ctx->pc = 0x167390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16738Cu;
        // 0x167390: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167394u;
        goto label_167394;
    }
    ctx->pc = 0x16738Cu;
    {
        const bool branch_taken_0x16738c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x167390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16738Cu;
        // 0x167390: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16738c) {
            ctx->pc = 0x1673C0u;
            goto label_1673c0;
        }
    }
    ctx->pc = 0x167394u;
label_167394:
    // 0x167394: 0x8e310014  lw          $s1, 0x14($s1)
    ctx->pc = 0x167394u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_167398:
    // 0x167398: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x167398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16739c:
    // 0x16739c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x16739cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1673a0:
    // 0x1673a0: 0xc059c4e  jal         func_167138
label_1673a4:
    if (ctx->pc == 0x1673A4u) {
        ctx->pc = 0x1673A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673A0u;
        // 0x1673a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673A8u;
        goto label_1673a8;
    }
    ctx->pc = 0x1673A0u;
    SET_GPR_U32(ctx, 31, 0x1673A8u);
    ctx->pc = 0x1673A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1673A0u;
    // 0x1673a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167138u, 0x1673A0u, 0x1673A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1673A8u;
label_1673a8:
    // 0x1673a8: 0x962f0008  lhu         $t7, 0x8($s1)
    ctx->pc = 0x1673a8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
label_1673ac:
    // 0x1673ac: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1673acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_1673b0:
    // 0x1673b0: 0x25f0ffff  addiu       $s0, $t7, -0x1
    ctx->pc = 0x1673b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1673b4:
    // 0x1673b4: 0x5600fff8  bnel        $s0, $zero, . + 4 + (-0x8 << 2)
label_1673b8:
    if (ctx->pc == 0x1673B8u) {
        ctx->pc = 0x1673B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673B4u;
        // 0x1673b8: 0x8e310014  lw          $s1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673BCu;
        goto label_1673bc;
    }
    ctx->pc = 0x1673B4u;
    {
        const bool branch_taken_0x1673b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1673b4) {
            ctx->pc = 0x1673B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1673B4u;
            // 0x1673b8: 0x8e310014  lw          $s1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167398;
        }
    }
    ctx->pc = 0x1673BCu;
label_1673bc:
    // 0x1673bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1673bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1673c0:
    // 0x1673c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1673c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1673c4:
    // 0x1673c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1673c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1673c8:
    // 0x1673c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1673c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1673cc:
    // 0x1673cc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1673ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1673d0:
    // 0x1673d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1673d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1673d4:
    // 0x1673d4: 0x3e00008  jr          $ra
label_1673d8:
    if (ctx->pc == 0x1673D8u) {
        ctx->pc = 0x1673D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673D4u;
        // 0x1673d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673DCu;
        goto label_1673dc;
    }
    ctx->pc = 0x1673D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1673D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673D4u;
        // 0x1673d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1673D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1673DCu;
label_1673dc:
    // 0x1673dc: 0x0  nop
    ctx->pc = 0x1673dcu;
    // NOP
label_1673e0:
    // 0x1673e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1673e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1673e4:
    // 0x1673e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1673e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1673e8:
    // 0x1673e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1673e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1673ec:
    // 0x1673ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1673ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1673f0:
    // 0x1673f0: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x1673f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1673f4:
    // 0x1673f4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_1673f8:
    if (ctx->pc == 0x1673F8u) {
        ctx->pc = 0x1673F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673F4u;
        // 0x1673f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1673FCu;
        goto label_1673fc;
    }
    ctx->pc = 0x1673F4u;
    {
        const bool branch_taken_0x1673f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1673F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673F4u;
        // 0x1673f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1673f4) {
            ctx->pc = 0x167410u;
            goto label_167410;
        }
    }
    ctx->pc = 0x1673FCu;
label_1673fc:
    // 0x1673fc: 0x220f809  jalr        $s1
label_167400:
    if (ctx->pc == 0x167400u) {
        ctx->pc = 0x167400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673FCu;
        // 0x167400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167404u;
        goto label_167404;
    }
    ctx->pc = 0x1673FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x167404u);
        ctx->pc = 0x167400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1673FCu;
        // 0x167400: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1673FCu, 0x167404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167404u;
label_167404:
    // 0x167404: 0x8e100014  lw          $s0, 0x14($s0)
    ctx->pc = 0x167404u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_167408:
    // 0x167408: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
label_16740c:
    if (ctx->pc == 0x16740Cu) {
        ctx->pc = 0x167410u;
        goto label_167410;
    }
    ctx->pc = 0x167408u;
    {
        const bool branch_taken_0x167408 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x167408) {
            ctx->pc = 0x1673FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1673fc;
        }
    }
    ctx->pc = 0x167410u;
label_167410:
    // 0x167410: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167410u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167414:
    // 0x167414: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167414u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_167418:
    // 0x167418: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x167418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16741c:
    // 0x16741c: 0x3e00008  jr          $ra
label_167420:
    if (ctx->pc == 0x167420u) {
        ctx->pc = 0x167420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16741Cu;
        // 0x167420: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167424u;
        goto label_167424;
    }
    ctx->pc = 0x16741Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16741Cu;
        // 0x167420: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16741Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167424u;
label_167424:
    // 0x167424: 0x0  nop
    ctx->pc = 0x167424u;
    // NOP
    ctx->pc = 0x167428u;
}
