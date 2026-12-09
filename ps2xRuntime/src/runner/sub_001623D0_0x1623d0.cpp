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

// Function: sub_001623D0
// Address: 0x1623d0 - 0x1626e8
void sub_001623D0_0x1623d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001623D0_0x1623d0");
#endif

    switch (ctx->pc) {
        case 0x162444u: goto label_162444;
        case 0x16244cu: goto label_16244c;
        case 0x16245cu: goto label_16245c;
        case 0x162490u: goto label_162490;
        case 0x16249cu: goto label_16249c;
        case 0x1624acu: goto label_1624ac;
        case 0x1624e0u: goto label_1624e0;
        case 0x1624ecu: goto label_1624ec;
        case 0x1624fcu: goto label_1624fc;
        case 0x162530u: goto label_162530;
        case 0x16253cu: goto label_16253c;
        case 0x16254cu: goto label_16254c;
        case 0x162584u: goto label_162584;
        case 0x162590u: goto label_162590;
        case 0x1625c8u: goto label_1625c8;
        case 0x162608u: goto label_162608;
        case 0x162634u: goto label_162634;
        case 0x162648u: goto label_162648;
        case 0x16265cu: goto label_16265c;
        case 0x1626a8u: goto label_1626a8;
        case 0x1626b4u: goto label_1626b4;
        case 0x1626c8u: goto label_1626c8;
        case 0x1626e0u: goto label_1626e0;
        default: break;
    }

    ctx->pc = 0x1623d0u;

    // 0x1623d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1623d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1623d4: 0xffb000a0  sd          $s0, 0xA0($sp)
    ctx->pc = 0x1623d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 16));
    // 0x1623d8: 0xffb100a8  sd          $s1, 0xA8($sp)
    ctx->pc = 0x1623d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 17));
    // 0x1623dc: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x1623dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
    // 0x1623e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1623e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1623e4: 0xffb300b8  sd          $s3, 0xB8($sp)
    ctx->pc = 0x1623e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 19));
    // 0x1623e8: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x1623e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1623ec: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x1623ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
    // 0x1623f0: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x1623f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1623f4: 0xffb500c8  sd          $s5, 0xC8($sp)
    ctx->pc = 0x1623f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 21));
    // 0x1623f8: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x1623f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1623fc: 0xffb600d0  sd          $s6, 0xD0($sp)
    ctx->pc = 0x1623fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 22));
    // 0x162400: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x162400u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162404: 0xffb700d8  sd          $s7, 0xD8($sp)
    ctx->pc = 0x162404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 23));
    // 0x162408: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x162408u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16240c: 0xffbe00e0  sd          $fp, 0xE0($sp)
    ctx->pc = 0x16240cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 30));
    // 0x162410: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x162410u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162414: 0xffbf00e8  sd          $ra, 0xE8($sp)
    ctx->pc = 0x162414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 31));
    // 0x162418: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x162418u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16241c: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x16241cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x162420: 0x11600004  beqz        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x162420u;
    {
        const bool branch_taken_0x162420 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x162424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162420u;
        // 0x162424: 0xe0f02d  daddu       $fp, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162420) {
            ctx->pc = 0x162434u;
            goto label_162434;
        }
    }
    ctx->pc = 0x162428u;
    // 0x162428: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x162428u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x16242c: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x16242Cu;
    {
        const bool branch_taken_0x16242c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16242c) {
            ctx->pc = 0x16245Cu;
            goto label_16245c;
        }
    }
    ctx->pc = 0x162434u;
label_162434:
    // 0x162434: 0x328f0004  andi        $t7, $s4, 0x4
    ctx->pc = 0x162434u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)4);
    // 0x162438: 0x11e0009b  beqz        $t7, . + 4 + (0x9B << 2)
    ctx->pc = 0x162438u;
    {
        const bool branch_taken_0x162438 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162438u;
        // 0x16243c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162438) {
            ctx->pc = 0x1626A8u;
            goto label_1626a8;
        }
    }
    ctx->pc = 0x162440u;
    // 0x162440: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x162440u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162444:
    // 0x162444: 0xc058422  jal         func_161088
    ctx->pc = 0x162444u;
    SET_GPR_U32(ctx, 31, 0x16244Cu);
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x162444u, 0x16244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16244Cu;
label_16244c:
    // 0x16244c: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x16244cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x162450: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x162450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162454: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x162454u;
    SET_GPR_U32(ctx, 31, 0x16245Cu);
    ctx->pc = 0x162458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162454u;
    // 0x162458: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x162454u, 0x16245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16245Cu;
label_16245c:
    // 0x16245c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16245Cu;
    {
        const bool branch_taken_0x16245c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16245Cu;
        // 0x162460: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16245c) {
            ctx->pc = 0x162470u;
            goto label_162470;
        }
    }
    ctx->pc = 0x162464u;
    // 0x162464: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x162464u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162468: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x162468u;
    {
        const bool branch_taken_0x162468 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162468) {
            ctx->pc = 0x1624ACu;
            goto label_1624ac;
        }
    }
    ctx->pc = 0x162470u;
label_162470:
    // 0x162470: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x162470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162474: 0x166f000d  bne         $s3, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x162474u;
    {
        const bool branch_taken_0x162474 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x162474) {
            ctx->pc = 0x1624ACu;
            goto label_1624ac;
        }
    }
    ctx->pc = 0x16247Cu;
    // 0x16247c: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x16247Cu;
    {
        const bool branch_taken_0x16247c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x162480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16247Cu;
        // 0x162480: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16247c) {
            ctx->pc = 0x162494u;
            goto label_162494;
        }
    }
    ctx->pc = 0x162484u;
    // 0x162484: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x162484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162488: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x162488u;
    SET_GPR_U32(ctx, 31, 0x162490u);
    ctx->pc = 0x16248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162488u;
    // 0x16248c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x162488u, 0x162490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162490u;
label_162490:
    // 0x162490: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x162490u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_162494:
    // 0x162494: 0xc058422  jal         func_161088
    ctx->pc = 0x162494u;
    SET_GPR_U32(ctx, 31, 0x16249Cu);
    ctx->pc = 0x162498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162494u;
    // 0x162498: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x162494u, 0x16249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16249Cu;
label_16249c:
    // 0x16249c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16249cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1624a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624a4: 0xc058e42  jal         func_163908
    ctx->pc = 0x1624A4u;
    SET_GPR_U32(ctx, 31, 0x1624ACu);
    ctx->pc = 0x1624A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624A4u;
    // 0x1624a8: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163908u, 0x1624A4u, 0x1624ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624ACu;
label_1624ac:
    // 0x1624ac: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1624ACu;
    {
        const bool branch_taken_0x1624ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1624B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624ACu;
        // 0x1624b0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1624ac) {
            ctx->pc = 0x1624C0u;
            goto label_1624c0;
        }
    }
    ctx->pc = 0x1624B4u;
    // 0x1624b4: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1624b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1624b8: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1624B8u;
    {
        const bool branch_taken_0x1624b8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1624b8) {
            ctx->pc = 0x1624FCu;
            goto label_1624fc;
        }
    }
    ctx->pc = 0x1624C0u;
label_1624c0:
    // 0x1624c0: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1624c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1624c4: 0x166f000d  bne         $s3, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1624C4u;
    {
        const bool branch_taken_0x1624c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x1624c4) {
            ctx->pc = 0x1624FCu;
            goto label_1624fc;
        }
    }
    ctx->pc = 0x1624CCu;
    // 0x1624cc: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1624CCu;
    {
        const bool branch_taken_0x1624cc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1624D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624CCu;
        // 0x1624d0: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1624cc) {
            ctx->pc = 0x1624E4u;
            goto label_1624e4;
        }
    }
    ctx->pc = 0x1624D4u;
    // 0x1624d4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1624d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624d8: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x1624D8u;
    SET_GPR_U32(ctx, 31, 0x1624E0u);
    ctx->pc = 0x1624DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624D8u;
    // 0x1624dc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x1624D8u, 0x1624E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624E0u;
label_1624e0:
    // 0x1624e0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1624e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1624e4:
    // 0x1624e4: 0xc058422  jal         func_161088
    ctx->pc = 0x1624E4u;
    SET_GPR_U32(ctx, 31, 0x1624ECu);
    ctx->pc = 0x1624E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624E4u;
    // 0x1624e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x1624E4u, 0x1624ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624ECu;
label_1624ec:
    // 0x1624ec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1624ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1624f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1624f4: 0xc058e4a  jal         func_163928
    ctx->pc = 0x1624F4u;
    SET_GPR_U32(ctx, 31, 0x1624FCu);
    ctx->pc = 0x1624F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624F4u;
    // 0x1624f8: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163928u, 0x1624F4u, 0x1624FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624FCu;
label_1624fc:
    // 0x1624fc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1624FCu;
    {
        const bool branch_taken_0x1624fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624FCu;
        // 0x162500: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1624fc) {
            ctx->pc = 0x162510u;
            goto label_162510;
        }
    }
    ctx->pc = 0x162504u;
    // 0x162504: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x162504u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162508: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x162508u;
    {
        const bool branch_taken_0x162508 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162508) {
            ctx->pc = 0x16254Cu;
            goto label_16254c;
        }
    }
    ctx->pc = 0x162510u;
label_162510:
    // 0x162510: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x162510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162514: 0x166f000d  bne         $s3, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x162514u;
    {
        const bool branch_taken_0x162514 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x162514) {
            ctx->pc = 0x16254Cu;
            goto label_16254c;
        }
    }
    ctx->pc = 0x16251Cu;
    // 0x16251c: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x16251Cu;
    {
        const bool branch_taken_0x16251c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x162520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16251Cu;
        // 0x162520: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16251c) {
            ctx->pc = 0x162534u;
            goto label_162534;
        }
    }
    ctx->pc = 0x162524u;
    // 0x162524: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x162524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162528: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x162528u;
    SET_GPR_U32(ctx, 31, 0x162530u);
    ctx->pc = 0x16252Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162528u;
    // 0x16252c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x162528u, 0x162530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162530u;
label_162530:
    // 0x162530: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x162530u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_162534:
    // 0x162534: 0xc058422  jal         func_161088
    ctx->pc = 0x162534u;
    SET_GPR_U32(ctx, 31, 0x16253Cu);
    ctx->pc = 0x162538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162534u;
    // 0x162538: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x162534u, 0x16253Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16253Cu;
label_16253c:
    // 0x16253c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16253cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162540: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x162540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162544: 0xc058e52  jal         func_163948
    ctx->pc = 0x162544u;
    SET_GPR_U32(ctx, 31, 0x16254Cu);
    ctx->pc = 0x162548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162544u;
    // 0x162548: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163948u, 0x162544u, 0x16254Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16254Cu;
label_16254c:
    // 0x16254c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16254Cu;
    {
        const bool branch_taken_0x16254c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16254Cu;
        // 0x162550: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16254c) {
            ctx->pc = 0x162560u;
            goto label_162560;
        }
    }
    ctx->pc = 0x162554u;
    // 0x162554: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x162554u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162558: 0x15cf002b  bne         $t6, $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x162558u;
    {
        const bool branch_taken_0x162558 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162558) {
            ctx->pc = 0x162608u;
            goto label_162608;
        }
    }
    ctx->pc = 0x162560u;
label_162560:
    // 0x162560: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x162560u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162564: 0x166f0028  bne         $s3, $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x162564u;
    {
        const bool branch_taken_0x162564 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x162564) {
            ctx->pc = 0x162608u;
            goto label_162608;
        }
    }
    ctx->pc = 0x16256Cu;
    // 0x16256c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x16256Cu;
    {
        const bool branch_taken_0x16256c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x162570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16256Cu;
        // 0x162570: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16256c) {
            ctx->pc = 0x16258Cu;
            goto label_16258c;
        }
    }
    ctx->pc = 0x162574u;
    // 0x162574: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x162574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162578: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x162578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16257c: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x16257Cu;
    SET_GPR_U32(ctx, 31, 0x162584u);
    ctx->pc = 0x162580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16257Cu;
    // 0x162580: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x16257Cu, 0x162584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162584u;
label_162584:
    // 0x162584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x162584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162588: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16258c:
    // 0x16258c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x16258cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_162590:
    // 0x162590: 0x316f000f  andi        $t7, $t3, 0xF
    ctx->pc = 0x162590u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)15);
    // 0x162594: 0x4b6821  addu        $t5, $v0, $t3
    ctx->pc = 0x162594u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x162598: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x162598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x16259c: 0x91ae0000  lbu         $t6, 0x0($t5)
    ctx->pc = 0x16259cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1625a0: 0x91ec0000  lbu         $t4, 0x0($t7)
    ctx->pc = 0x1625a0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1625a4: 0x3ab6821  addu        $t5, $sp, $t3
    ctx->pc = 0x1625a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
    // 0x1625a8: 0x1cc7026  xor         $t6, $t6, $t4
    ctx->pc = 0x1625a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 12));
    // 0x1625ac: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1625acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1625b0: 0x2d6f0080  sltiu       $t7, $t3, 0x80
    ctx->pc = 0x1625b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x1625b4: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1625B4u;
    {
        const bool branch_taken_0x1625b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1625B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1625B4u;
        // 0x1625b8: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1625b4) {
            ctx->pc = 0x162590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162590;
        }
    }
    ctx->pc = 0x1625BCu;
    // 0x1625bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1625bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1625c0: 0xc058422  jal         func_161088
    ctx->pc = 0x1625C0u;
    SET_GPR_U32(ctx, 31, 0x1625C8u);
    ctx->pc = 0x1625C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1625C0u;
    // 0x1625c4: 0x3c10003f  lui         $s0, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x1625C0u, 0x1625C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1625C8u;
label_1625c8:
    // 0x1625c8: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x1625c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1625cc: 0x8fac0090  lw          $t4, 0x90($sp)
    ctx->pc = 0x1625ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1625d0: 0x2606acc0  addiu       $a2, $s0, -0x5340
    ctx->pc = 0x1625d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945984));
    // 0x1625d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1625d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1625d8: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x1625d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x1625dc: 0x260cacc0  addiu       $t4, $s0, -0x5340
    ctx->pc = 0x1625dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945984));
    // 0x1625e0: 0x684d0007  ldl         $t5, 0x7($v0)
    ctx->pc = 0x1625e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x1625e4: 0x6c4d0000  ldr         $t5, 0x0($v0)
    ctx->pc = 0x1625e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x1625e8: 0x684e000f  ldl         $t6, 0xF($v0)
    ctx->pc = 0x1625e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x1625ec: 0x6c4e0008  ldr         $t6, 0x8($v0)
    ctx->pc = 0x1625ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x1625f0: 0xb18d0007  sdl         $t5, 0x7($t4)
    ctx->pc = 0x1625f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1625f4: 0xb58d0000  sdr         $t5, 0x0($t4)
    ctx->pc = 0x1625f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1625f8: 0xb18e000f  sdl         $t6, 0xF($t4)
    ctx->pc = 0x1625f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1625fc: 0xb58e0008  sdr         $t6, 0x8($t4)
    ctx->pc = 0x1625fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x162600: 0xc058f92  jal         func_163E48
    ctx->pc = 0x162600u;
    SET_GPR_U32(ctx, 31, 0x162608u);
    ctx->pc = 0x162604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162600u;
    // 0x162604: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163E48u, 0x162600u, 0x162608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162608u;
label_162608:
    // 0x162608: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162608u;
    {
        const bool branch_taken_0x162608 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162608u;
        // 0x16260c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162608) {
            ctx->pc = 0x16261Cu;
            goto label_16261c;
        }
    }
    ctx->pc = 0x162610u;
    // 0x162610: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x162610u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162614: 0x15cf0013  bne         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x162614u;
    {
        const bool branch_taken_0x162614 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x162614) {
            ctx->pc = 0x162664u;
            goto label_162664;
        }
    }
    ctx->pc = 0x16261Cu;
label_16261c:
    // 0x16261c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x16261cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x162620: 0x166f0010  bne         $s3, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x162620u;
    {
        const bool branch_taken_0x162620 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x162620) {
            ctx->pc = 0x162664u;
            goto label_162664;
        }
    }
    ctx->pc = 0x162628u;
    // 0x162628: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x162628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16262c: 0xc058422  jal         func_161088
    ctx->pc = 0x16262Cu;
    SET_GPR_U32(ctx, 31, 0x162634u);
    ctx->pc = 0x162630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16262Cu;
    // 0x162630: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161088u, 0x16262Cu, 0x162634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162634u;
label_162634:
    // 0x162634: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x162634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162638: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x162638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16263c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x16263cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162640: 0xc059348  jal         func_164D20
    ctx->pc = 0x162640u;
    SET_GPR_U32(ctx, 31, 0x162648u);
    ctx->pc = 0x162644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162640u;
    // 0x162644: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164D20u, 0x162640u, 0x162648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162648u;
label_162648:
    // 0x162648: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x162648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x16264c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16264cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162650: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x162650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x162654: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x162654u;
    SET_GPR_U32(ctx, 31, 0x16265Cu);
    ctx->pc = 0x162658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162654u;
    // 0x162658: 0x2484acc0  addiu       $a0, $a0, -0x5340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x162654u, 0x16265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16265Cu;
label_16265c:
    // 0x16265c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x16265cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x162660: 0x1e2980b  movn        $s3, $t7, $v0
    ctx->pc = 0x162660u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
label_162664:
    // 0x162664: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x162664u;
    {
        const bool branch_taken_0x162664 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x162668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162664u;
        // 0x162668: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162664) {
            ctx->pc = 0x162678u;
            goto label_162678;
        }
    }
    ctx->pc = 0x16266Cu;
    // 0x16266c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x16266cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x162670: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x162670u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x162674: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x162674u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_162678:
    // 0x162678: 0xdfb000a0  ld          $s0, 0xA0($sp)
    ctx->pc = 0x162678u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x16267c: 0xdfb100a8  ld          $s1, 0xA8($sp)
    ctx->pc = 0x16267cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x162680: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x162680u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x162684: 0xdfb300b8  ld          $s3, 0xB8($sp)
    ctx->pc = 0x162684u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x162688: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x162688u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x16268c: 0xdfb500c8  ld          $s5, 0xC8($sp)
    ctx->pc = 0x16268cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x162690: 0xdfb600d0  ld          $s6, 0xD0($sp)
    ctx->pc = 0x162690u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x162694: 0xdfb700d8  ld          $s7, 0xD8($sp)
    ctx->pc = 0x162694u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x162698: 0xdfbe00e0  ld          $fp, 0xE0($sp)
    ctx->pc = 0x162698u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x16269c: 0xdfbf00e8  ld          $ra, 0xE8($sp)
    ctx->pc = 0x16269cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1626a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1626A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1626A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1626A0u;
        // 0x1626a4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1626A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1626A8u;
label_1626a8:
    // 0x1626a8: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x1626a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1626ac: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x1626ACu;
    SET_GPR_U32(ctx, 31, 0x1626B4u);
    ctx->pc = 0x1626B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626ACu;
    // 0x1626b0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x1626ACu, 0x1626B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626B4u;
label_1626b4:
    // 0x1626b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1626b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1626b8: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x1626b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1626bc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1626bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1626c0: 0xc058b6a  jal         func_162DA8
    ctx->pc = 0x1626C0u;
    SET_GPR_U32(ctx, 31, 0x1626C8u);
    ctx->pc = 0x1626C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1626C0u;
    // 0x1626c4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162DA8u, 0x1626C0u, 0x1626C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1626C8u;
label_1626c8:
    // 0x1626c8: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1626C8u;
    {
        const bool branch_taken_0x1626c8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1626CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1626C8u;
        // 0x1626cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1626c8) {
            ctx->pc = 0x1626E0u;
            goto label_1626e0;
        }
    }
    ctx->pc = 0x1626D0u;
    // 0x1626d0: 0x5040ff62  beql        $v0, $zero, . + 4 + (-0x9E << 2)
    ctx->pc = 0x1626D0u;
    {
        const bool branch_taken_0x1626d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1626d0) {
            ctx->pc = 0x1626D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1626D0u;
            // 0x1626d4: 0x2413fffe  addiu       $s3, $zero, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16245Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16245c;
        }
    }
    ctx->pc = 0x1626D8u;
    // 0x1626d8: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
    ctx->pc = 0x1626D8u;
    {
        const bool branch_taken_0x1626d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1626DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1626D8u;
        // 0x1626dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1626d8) {
            ctx->pc = 0x162444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_162444;
        }
    }
    ctx->pc = 0x1626E0u;
label_1626e0:
    // 0x1626e0: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x1626E0u;
    {
        const bool branch_taken_0x1626e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1626E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1626E0u;
        // 0x1626e4: 0x2413fffe  addiu       $s3, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1626e0) {
            ctx->pc = 0x16245Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16245c;
        }
    }
    ctx->pc = 0x1626E8u;
}
