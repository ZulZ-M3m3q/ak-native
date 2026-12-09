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

// Function: sub_002423A0
// Address: 0x2423a0 - 0x2424c8
void sub_002423A0_0x2423a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002423A0_0x2423a0");
#endif

    switch (ctx->pc) {
        case 0x2423a0u: goto label_2423a0;
        case 0x2423a4u: goto label_2423a4;
        case 0x2423a8u: goto label_2423a8;
        case 0x2423acu: goto label_2423ac;
        case 0x2423b0u: goto label_2423b0;
        case 0x2423b4u: goto label_2423b4;
        case 0x2423b8u: goto label_2423b8;
        case 0x2423bcu: goto label_2423bc;
        case 0x2423c0u: goto label_2423c0;
        case 0x2423c4u: goto label_2423c4;
        case 0x2423c8u: goto label_2423c8;
        case 0x2423ccu: goto label_2423cc;
        case 0x2423d0u: goto label_2423d0;
        case 0x2423d4u: goto label_2423d4;
        case 0x2423d8u: goto label_2423d8;
        case 0x2423dcu: goto label_2423dc;
        case 0x2423e0u: goto label_2423e0;
        case 0x2423e4u: goto label_2423e4;
        case 0x2423e8u: goto label_2423e8;
        case 0x2423ecu: goto label_2423ec;
        case 0x2423f0u: goto label_2423f0;
        case 0x2423f4u: goto label_2423f4;
        case 0x2423f8u: goto label_2423f8;
        case 0x2423fcu: goto label_2423fc;
        case 0x242400u: goto label_242400;
        case 0x242404u: goto label_242404;
        case 0x242408u: goto label_242408;
        case 0x24240cu: goto label_24240c;
        case 0x242410u: goto label_242410;
        case 0x242414u: goto label_242414;
        case 0x242418u: goto label_242418;
        case 0x24241cu: goto label_24241c;
        case 0x242420u: goto label_242420;
        case 0x242424u: goto label_242424;
        case 0x242428u: goto label_242428;
        case 0x24242cu: goto label_24242c;
        case 0x242430u: goto label_242430;
        case 0x242434u: goto label_242434;
        case 0x242438u: goto label_242438;
        case 0x24243cu: goto label_24243c;
        case 0x242440u: goto label_242440;
        case 0x242444u: goto label_242444;
        case 0x242448u: goto label_242448;
        case 0x24244cu: goto label_24244c;
        case 0x242450u: goto label_242450;
        case 0x242454u: goto label_242454;
        case 0x242458u: goto label_242458;
        case 0x24245cu: goto label_24245c;
        case 0x242460u: goto label_242460;
        case 0x242464u: goto label_242464;
        case 0x242468u: goto label_242468;
        case 0x24246cu: goto label_24246c;
        case 0x242470u: goto label_242470;
        case 0x242474u: goto label_242474;
        case 0x242478u: goto label_242478;
        case 0x24247cu: goto label_24247c;
        case 0x242480u: goto label_242480;
        case 0x242484u: goto label_242484;
        case 0x242488u: goto label_242488;
        case 0x24248cu: goto label_24248c;
        case 0x242490u: goto label_242490;
        case 0x242494u: goto label_242494;
        case 0x242498u: goto label_242498;
        case 0x24249cu: goto label_24249c;
        case 0x2424a0u: goto label_2424a0;
        case 0x2424a4u: goto label_2424a4;
        case 0x2424a8u: goto label_2424a8;
        case 0x2424acu: goto label_2424ac;
        case 0x2424b0u: goto label_2424b0;
        case 0x2424b4u: goto label_2424b4;
        case 0x2424b8u: goto label_2424b8;
        case 0x2424bcu: goto label_2424bc;
        case 0x2424c0u: goto label_2424c0;
        case 0x2424c4u: goto label_2424c4;
        default: break;
    }

    ctx->pc = 0x2423a0u;

label_2423a0:
    // 0x2423a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2423a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2423a4:
    // 0x2423a4: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x2423a4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2423a8:
    // 0x2423a8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x2423a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
label_2423ac:
    // 0x2423ac: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2423acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2423b0:
    // 0x2423b0: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x2423b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
label_2423b4:
    // 0x2423b4: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x2423b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
label_2423b8:
    // 0x2423b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2423b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2423bc:
    // 0x2423bc: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x2423bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_2423c0:
    // 0x2423c0: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x2423c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2423c4:
    // 0x2423c4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2423c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2423c8:
    // 0x2423c8: 0x15cf003a  bne         $t6, $t7, . + 4 + (0x3A << 2)
label_2423cc:
    if (ctx->pc == 0x2423CCu) {
        ctx->pc = 0x2423CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423C8u;
        // 0x2423cc: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2423D0u;
        goto label_2423d0;
    }
    ctx->pc = 0x2423C8u;
    {
        const bool branch_taken_0x2423c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2423CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423C8u;
        // 0x2423cc: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2423c8) {
            ctx->pc = 0x2424B4u;
            goto label_2424b4;
        }
    }
    ctx->pc = 0x2423D0u;
label_2423d0:
    // 0x2423d0: 0x8dac000c  lw          $t4, 0xC($t5)
    ctx->pc = 0x2423d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_2423d4:
    // 0x2423d4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x2423d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
label_2423d8:
    // 0x2423d8: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x2423d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_2423dc:
    // 0x2423dc: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x2423dcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294950324)));
label_2423e0:
    // 0x2423e0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2423e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2423e4:
    // 0x2423e4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x2423e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_2423e8:
    // 0x2423e8: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x2423e8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
label_2423ec:
    // 0x2423ec: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x2423ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_2423f0:
    // 0x2423f0: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x2423f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2423f4:
    // 0x2423f4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2423f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2423f8:
    // 0x2423f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2423f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2423fc:
    // 0x2423fc: 0xc08d2a2  jal         func_234A88
label_242400:
    if (ctx->pc == 0x242400u) {
        ctx->pc = 0x242400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2423FCu;
        // 0x242400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242404u;
        goto label_242404;
    }
    ctx->pc = 0x2423FCu;
    SET_GPR_U32(ctx, 31, 0x242404u);
    ctx->pc = 0x242400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2423FCu;
    // 0x242400: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x2423FCu, 0x242404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242404u;
label_242404:
    // 0x242404: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x242404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_242408:
    // 0x242408: 0xc08f2d2  jal         func_23CB48
label_24240c:
    if (ctx->pc == 0x24240Cu) {
        ctx->pc = 0x24240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242408u;
        // 0x24240c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242410u;
        goto label_242410;
    }
    ctx->pc = 0x242408u;
    SET_GPR_U32(ctx, 31, 0x242410u);
    ctx->pc = 0x24240Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242408u;
    // 0x24240c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CB48u, 0x242408u, 0x242410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242410u;
label_242410:
    // 0x242410: 0xc08f946  jal         func_23E518
label_242414:
    if (ctx->pc == 0x242414u) {
        ctx->pc = 0x242414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242410u;
        // 0x242414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242418u;
        goto label_242418;
    }
    ctx->pc = 0x242410u;
    SET_GPR_U32(ctx, 31, 0x242418u);
    ctx->pc = 0x242414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242410u;
    // 0x242414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E518u, 0x242410u, 0x242418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242418u;
label_242418:
    // 0x242418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x242418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24241c:
    // 0x24241c: 0xc08f760  jal         func_23DD80
label_242420:
    if (ctx->pc == 0x242420u) {
        ctx->pc = 0x242420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24241Cu;
        // 0x242420: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242424u;
        goto label_242424;
    }
    ctx->pc = 0x24241Cu;
    SET_GPR_U32(ctx, 31, 0x242424u);
    ctx->pc = 0x242420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24241Cu;
    // 0x242420: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD80u, 0x24241Cu, 0x242424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242424u;
label_242424:
    // 0x242424: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x242424u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_242428:
    // 0x242428: 0xc08f056  jal         func_23C158
label_24242c:
    if (ctx->pc == 0x24242Cu) {
        ctx->pc = 0x24242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242428u;
        // 0x24242c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242430u;
        goto label_242430;
    }
    ctx->pc = 0x242428u;
    SET_GPR_U32(ctx, 31, 0x242430u);
    ctx->pc = 0x24242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242428u;
    // 0x24242c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x242428u, 0x242430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242430u;
label_242430:
    // 0x242430: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x242430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_242434:
    // 0x242434: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x242434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_242438:
    // 0x242438: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x242438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_24243c:
    // 0x24243c: 0xc08ef32  jal         func_23BCC8
label_242440:
    if (ctx->pc == 0x242440u) {
        ctx->pc = 0x242440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24243Cu;
        // 0x242440: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242444u;
        goto label_242444;
    }
    ctx->pc = 0x24243Cu;
    SET_GPR_U32(ctx, 31, 0x242444u);
    ctx->pc = 0x242440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24243Cu;
    // 0x242440: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x24243Cu, 0x242444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242444u;
label_242444:
    // 0x242444: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x242444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242448:
    // 0x242448: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_24244c:
    if (ctx->pc == 0x24244Cu) {
        ctx->pc = 0x24244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242448u;
        // 0x24244c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242450u;
        goto label_242450;
    }
    ctx->pc = 0x242448u;
    {
        const bool branch_taken_0x242448 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24244Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242448u;
        // 0x24244c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242448) {
            ctx->pc = 0x24249Cu;
            goto label_24249c;
        }
    }
    ctx->pc = 0x242450u;
label_242450:
    // 0x242450: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x242450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_242454:
    // 0x242454: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x242454u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_242458:
    // 0x242458: 0x1c0f809  jalr        $t6
label_24245c:
    if (ctx->pc == 0x24245Cu) {
        ctx->pc = 0x242460u;
        goto label_242460;
    }
    ctx->pc = 0x242458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x242460u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242458u, 0x242460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242460u;
label_242460:
    // 0x242460: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242464:
    // 0x242464: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x242464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_242468:
    // 0x242468: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x242468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_24246c:
    // 0x24246c: 0x40f809  jalr        $v0
label_242470:
    if (ctx->pc == 0x242470u) {
        ctx->pc = 0x242474u;
        goto label_242474;
    }
    ctx->pc = 0x24246Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242474u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24246Cu, 0x242474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242474u;
label_242474:
    // 0x242474: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_242478:
    if (ctx->pc == 0x242478u) {
        ctx->pc = 0x242478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242474u;
        // 0x242478: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24247Cu;
        goto label_24247c;
    }
    ctx->pc = 0x242474u;
    {
        const bool branch_taken_0x242474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242474) {
            ctx->pc = 0x242478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242474u;
            // 0x242478: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24249Cu;
            goto label_24249c;
        }
    }
    ctx->pc = 0x24247Cu;
label_24247c:
    // 0x24247c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x24247cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242480:
    // 0x242480: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_242484:
    if (ctx->pc == 0x242484u) {
        ctx->pc = 0x242484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242480u;
        // 0x242484: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242488u;
        goto label_242488;
    }
    ctx->pc = 0x242480u;
    {
        const bool branch_taken_0x242480 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x242484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242480u;
        // 0x242484: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242480) {
            ctx->pc = 0x242498u;
            goto label_242498;
        }
    }
    ctx->pc = 0x242488u;
label_242488:
    // 0x242488: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x242488u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24248c:
    // 0x24248c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x24248cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_242490:
    // 0x242490: 0x1c0f809  jalr        $t6
label_242494:
    if (ctx->pc == 0x242494u) {
        ctx->pc = 0x242498u;
        goto label_242498;
    }
    ctx->pc = 0x242490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x242498u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242490u, 0x242498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242498u;
label_242498:
    // 0x242498: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x242498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_24249c:
    // 0x24249c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x24249cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2424a0:
    // 0x2424a0: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x2424a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_2424a4:
    // 0x2424a4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2424a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2424a8:
    // 0x2424a8: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x2424a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2424ac:
    // 0x2424ac: 0x3e00008  jr          $ra
label_2424b0:
    if (ctx->pc == 0x2424B0u) {
        ctx->pc = 0x2424B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424ACu;
        // 0x2424b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2424B4u;
        goto label_2424b4;
    }
    ctx->pc = 0x2424ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2424B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424ACu;
        // 0x2424b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2424ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2424B4u;
label_2424b4:
    // 0x2424b4: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x2424b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_2424b8:
    // 0x2424b8: 0xc05af28  jal         func_16BCA0
label_2424bc:
    if (ctx->pc == 0x2424BCu) {
        ctx->pc = 0x2424BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424B8u;
        // 0x2424bc: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2424C0u;
        goto label_2424c0;
    }
    ctx->pc = 0x2424B8u;
    SET_GPR_U32(ctx, 31, 0x2424C0u);
    ctx->pc = 0x2424BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2424B8u;
    // 0x2424bc: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x2424B8u, 0x2424C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2424C0u;
label_2424c0:
    // 0x2424c0: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_2424c4:
    if (ctx->pc == 0x2424C4u) {
        ctx->pc = 0x2424C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424C0u;
        // 0x2424c4: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2424C8u;
        goto label_fallthrough_0x2424c0;
    }
    ctx->pc = 0x2424C0u;
    {
        const bool branch_taken_0x2424c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2424C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2424C0u;
        // 0x2424c4: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2424c0) {
            ctx->pc = 0x2423F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2423f4;
        }
    }
label_fallthrough_0x2424c0:
    ctx->pc = 0x2424C8u;
}
