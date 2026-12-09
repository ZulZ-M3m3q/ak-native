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

// Function: entry_210470
// Address: 0x210470 - 0x210658
void entry_210470_0x210658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_210470_0x210658");
#endif

    switch (ctx->pc) {
        case 0x2104b8u: goto label_2104b8;
        case 0x2104c4u: goto label_2104c4;
        case 0x2104dcu: goto label_2104dc;
        case 0x2104f8u: goto label_2104f8;
        case 0x210500u: goto label_210500;
        case 0x210518u: goto label_210518;
        case 0x210520u: goto label_210520;
        case 0x210530u: goto label_210530;
        case 0x21053cu: goto label_21053c;
        case 0x210570u: goto label_210570;
        case 0x21059cu: goto label_21059c;
        case 0x2105d4u: goto label_2105d4;
        case 0x2105e4u: goto label_2105e4;
        case 0x2105ecu: goto label_2105ec;
        case 0x2105f4u: goto label_2105f4;
        case 0x210600u: goto label_210600;
        case 0x210610u: goto label_210610;
        case 0x210618u: goto label_210618;
        case 0x210620u: goto label_210620;
        case 0x210628u: goto label_210628;
        default: break;
    }

    ctx->pc = 0x210470u;

    // 0x210470: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x210470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x210474: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x210474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x210478: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x210478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x21047c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x21047cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210480: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x210480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x210484: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x210484u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210488: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x210488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x21048c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x21048cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210490: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x210490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x210494: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x210494u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210498: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x210498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x21049c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x21049cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2104a0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x2104a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x2104a4: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x2104a4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x2104a8: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x2104a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x2104ac: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x2104acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x2104b0: 0xc083ab2  jal         func_20EAC8
    ctx->pc = 0x2104B0u;
    SET_GPR_U32(ctx, 31, 0x2104B8u);
    ctx->pc = 0x2104B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2104B0u;
    // 0x2104b4: 0x26d1c200  addiu       $s1, $s6, -0x3E00 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EAC8u, 0x2104B0u, 0x2104B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2104B8u;
label_2104b8:
    // 0x2104b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2104b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2104bc: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x2104BCu;
    SET_GPR_U32(ctx, 31, 0x2104C4u);
    ctx->pc = 0x2104C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2104BCu;
    // 0x2104c0: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x2104BCu, 0x2104C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2104C4u;
label_2104c4:
    // 0x2104c4: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x2104c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x2104c8: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x2104c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x2104cc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2104CCu;
    {
        const bool branch_taken_0x2104cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2104cc) {
            ctx->pc = 0x2104DCu;
            goto label_2104dc;
        }
    }
    ctx->pc = 0x2104D4u;
    // 0x2104d4: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x2104D4u;
    SET_GPR_U32(ctx, 31, 0x2104DCu);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x2104D4u, 0x2104DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2104DCu;
label_2104dc:
    // 0x2104dc: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2104DCu;
    {
        const bool branch_taken_0x2104dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2104dc) {
            ctx->pc = 0x2104F0u;
            goto label_2104f0;
        }
    }
    ctx->pc = 0x2104E4u;
    // 0x2104e4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2104e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2104e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2104E8u;
    {
        const bool branch_taken_0x2104e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2104ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2104E8u;
        // 0x2104ec: 0x2e620401  sltiu       $v0, $s3, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2104e8) {
            ctx->pc = 0x210500u;
            goto label_210500;
        }
    }
    ctx->pc = 0x2104F0u;
label_2104f0:
    // 0x2104f0: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2104F0u;
    SET_GPR_U32(ctx, 31, 0x2104F8u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2104F0u, 0x2104F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2104F8u;
label_2104f8:
    // 0x2104f8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2104F8u;
    {
        const bool branch_taken_0x2104f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2104FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2104F8u;
        // 0x2104fc: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2104f8) {
            ctx->pc = 0x21062Cu;
            goto label_21062c;
        }
    }
    ctx->pc = 0x210500u;
label_210500:
    // 0x210500: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210500u;
    {
        const bool branch_taken_0x210500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x210504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210500u;
        // 0x210504: 0x2e820401  sltiu       $v0, $s4, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210500) {
            ctx->pc = 0x210510u;
            goto label_210510;
        }
    }
    ctx->pc = 0x210508u;
    // 0x210508: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210508u;
    {
        const bool branch_taken_0x210508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210508) {
            ctx->pc = 0x210520u;
            goto label_210520;
        }
    }
    ctx->pc = 0x210510u;
label_210510:
    // 0x210510: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210510u;
    SET_GPR_U32(ctx, 31, 0x210518u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210510u, 0x210518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210518u;
label_210518:
    // 0x210518: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x210518u;
    {
        const bool branch_taken_0x210518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210518u;
        // 0x21051c: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210518) {
            ctx->pc = 0x21062Cu;
            goto label_21062c;
        }
    }
    ctx->pc = 0x210520u;
label_210520:
    // 0x210520: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210520u;
    {
        const bool branch_taken_0x210520 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x210524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210520u;
        // 0x210524: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210520) {
            ctx->pc = 0x210530u;
            goto label_210530;
        }
    }
    ctx->pc = 0x210528u;
    // 0x210528: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x210528u;
    {
        const bool branch_taken_0x210528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210528u;
        // 0x21052c: 0xae20041c  sw          $zero, 0x41C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1052), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210528) {
            ctx->pc = 0x21053Cu;
            goto label_21053c;
        }
    }
    ctx->pc = 0x210530u;
label_210530:
    // 0x210530: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x210530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x210534: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x210534u;
    SET_GPR_U32(ctx, 31, 0x21053Cu);
    ctx->pc = 0x210538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210534u;
    // 0x210538: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x210534u, 0x21053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21053Cu;
label_21053c:
    // 0x21053c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x21053cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x210540: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x210540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x210544: 0xae350010  sw          $s5, 0x10($s1)
    ctx->pc = 0x210544u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 21));
    // 0x210548: 0x24426220  addiu       $v0, $v0, 0x6220
    ctx->pc = 0x210548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25120));
    // 0x21054c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x21054cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x210550: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x210550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210554: 0xae33041c  sw          $s3, 0x41C($s1)
    ctx->pc = 0x210554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1052), GPR_U32(ctx, 19));
    // 0x210558: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x210558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21055c: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x21055cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x210560: 0x26d0c200  addiu       $s0, $s6, -0x3E00
    ctx->pc = 0x210560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951424));
    // 0x210564: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x210564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x210568: 0xc082908  jal         func_20A420
    ctx->pc = 0x210568u;
    SET_GPR_U32(ctx, 31, 0x210570u);
    ctx->pc = 0x21056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210568u;
    // 0x21056c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x210568u, 0x210570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210570u;
label_210570:
    // 0x210570: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x210570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210574: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x210574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210578: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x210578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21057c: 0xae340418  sw          $s4, 0x418($s1)
    ctx->pc = 0x21057cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1048), GPR_U32(ctx, 20));
    // 0x210580: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x210580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x210584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x210584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210588: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x210588u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x21058c: 0x24050420  addiu       $a1, $zero, 0x420
    ctx->pc = 0x21058cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x210590: 0xae370414  sw          $s7, 0x414($s1)
    ctx->pc = 0x210590u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1044), GPR_U32(ctx, 23));
    // 0x210594: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x210594u;
    SET_GPR_U32(ctx, 31, 0x21059Cu);
    ctx->pc = 0x210598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210594u;
    // 0x210598: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x210594u, 0x21059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21059Cu;
label_21059c:
    // 0x21059c: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x21059cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x2105a0: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x2105a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x2105a4: 0x2451ce40  addiu       $s1, $v0, -0x31C0
    ctx->pc = 0x2105a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954560));
    // 0x2105a8: 0x2484d900  addiu       $a0, $a0, -0x2700
    ctx->pc = 0x2105a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957312));
    // 0x2105ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2105acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2105b0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2105b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2105b4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2105b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2105b8: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x2105b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2105bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2105bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2105c0: 0x24080420  addiu       $t0, $zero, 0x420
    ctx->pc = 0x2105c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x2105c4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2105c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2105c8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2105c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2105cc: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x2105CCu;
    SET_GPR_U32(ctx, 31, 0x2105D4u);
    ctx->pc = 0x2105D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2105CCu;
    // 0x2105d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x2105CCu, 0x2105D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2105D4u;
label_2105d4:
    // 0x2105d4: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2105D4u;
    {
        const bool branch_taken_0x2105d4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2105D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2105D4u;
        // 0x2105d8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2105d4) {
            ctx->pc = 0x2105F4u;
            goto label_2105f4;
        }
    }
    ctx->pc = 0x2105DCu;
    // 0x2105dc: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2105DCu;
    SET_GPR_U32(ctx, 31, 0x2105E4u);
    ctx->pc = 0x2105E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2105DCu;
    // 0x2105e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2105DCu, 0x2105E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2105E4u;
label_2105e4:
    // 0x2105e4: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2105E4u;
    SET_GPR_U32(ctx, 31, 0x2105ECu);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2105E4u, 0x2105ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2105ECu;
label_2105ec:
    // 0x2105ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2105ECu;
    {
        const bool branch_taken_0x2105ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2105F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2105ECu;
        // 0x2105f0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2105ec) {
            ctx->pc = 0x21062Cu;
            goto label_21062c;
        }
    }
    ctx->pc = 0x2105F4u;
label_2105f4:
    // 0x2105f4: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x2105f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x2105f8: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2105F8u;
    SET_GPR_U32(ctx, 31, 0x210600u);
    ctx->pc = 0x2105FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2105F8u;
    // 0x2105fc: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2105F8u, 0x210600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210600u;
label_210600:
    // 0x210600: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210600u;
    {
        const bool branch_taken_0x210600 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x210600) {
            ctx->pc = 0x210618u;
            goto label_210618;
        }
    }
    ctx->pc = 0x210608u;
    // 0x210608: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210608u;
    SET_GPR_U32(ctx, 31, 0x210610u);
    ctx->pc = 0x21060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210608u;
    // 0x21060c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210608u, 0x210610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210610u;
label_210610:
    // 0x210610: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x210610u;
    {
        const bool branch_taken_0x210610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210610u;
        // 0x210614: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210610) {
            ctx->pc = 0x21062Cu;
            goto label_21062c;
        }
    }
    ctx->pc = 0x210618u;
label_210618:
    // 0x210618: 0xc082918  jal         func_20A460
    ctx->pc = 0x210618u;
    SET_GPR_U32(ctx, 31, 0x210620u);
    ctx->pc = 0x21061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210618u;
    // 0x21061c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x210618u, 0x210620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210620u;
label_210620:
    // 0x210620: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210620u;
    SET_GPR_U32(ctx, 31, 0x210628u);
    ctx->pc = 0x210624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210620u;
    // 0x210624: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210620u, 0x210628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210628u;
label_210628:
    // 0x210628: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x210628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_21062c:
    // 0x21062c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x21062cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x210630: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x210630u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x210634: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x210634u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x210638: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x210638u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21063c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x21063cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x210640: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x210640u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x210644: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x210644u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x210648: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x210648u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21064c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x21064cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210650: 0x3e00008  jr          $ra
    ctx->pc = 0x210650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210650u;
        // 0x210654: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210658u;
}
