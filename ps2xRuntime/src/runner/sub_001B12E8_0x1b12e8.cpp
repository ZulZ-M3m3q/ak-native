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

// Function: sub_001B12E8
// Address: 0x1b12e8 - 0x1b1648
void sub_001B12E8_0x1b12e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B12E8_0x1b12e8");
#endif

    switch (ctx->pc) {
        case 0x1b1304u: goto label_1b1304;
        case 0x1b1310u: goto label_1b1310;
        case 0x1b1330u: goto label_1b1330;
        case 0x1b1380u: goto label_1b1380;
        case 0x1b1390u: goto label_1b1390;
        case 0x1b13b8u: goto label_1b13b8;
        case 0x1b13d0u: goto label_1b13d0;
        case 0x1b13ecu: goto label_1b13ec;
        case 0x1b1440u: goto label_1b1440;
        case 0x1b1470u: goto label_1b1470;
        case 0x1b14b4u: goto label_1b14b4;
        case 0x1b14c4u: goto label_1b14c4;
        case 0x1b14d4u: goto label_1b14d4;
        case 0x1b156cu: goto label_1b156c;
        case 0x1b15a4u: goto label_1b15a4;
        case 0x1b15b4u: goto label_1b15b4;
        case 0x1b15c0u: goto label_1b15c0;
        case 0x1b15c8u: goto label_1b15c8;
        case 0x1b15e0u: goto label_1b15e0;
        case 0x1b15f0u: goto label_1b15f0;
        case 0x1b1620u: goto label_1b1620;
        case 0x1b162cu: goto label_1b162c;
        default: break;
    }

    ctx->pc = 0x1b12e8u;

    // 0x1b12e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b12e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b12ec: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1b12ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b12f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b12f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b12f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b12f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b12f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b12f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b12fc: 0xc06fd5a  jal         func_1BF568
    ctx->pc = 0x1B12FCu;
    SET_GPR_U32(ctx, 31, 0x1B1304u);
    ctx->pc = 0x1B1300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B12FCu;
    // 0x1b1300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF568u, 0x1B12FCu, 0x1B1304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1304u;
label_1b1304:
    // 0x1b1304: 0x261101c8  addiu       $s1, $s0, 0x1C8
    ctx->pc = 0x1b1304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 456));
    // 0x1b1308: 0xc06fee6  jal         func_1BFB98
    ctx->pc = 0x1B1308u;
    SET_GPR_U32(ctx, 31, 0x1B1310u);
    ctx->pc = 0x1B130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1308u;
    // 0x1b130c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFB98u, 0x1B1308u, 0x1B1310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1310u;
label_1b1310:
    // 0x1b1310: 0x260401bc  addiu       $a0, $s0, 0x1BC
    ctx->pc = 0x1b1310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 444));
    // 0x1b1314: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b1314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1318: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b1318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b131c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b131cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1320: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1320u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1324: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1324u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1328: 0x806feac  j           func_1BFAB0
    ctx->pc = 0x1B1328u;
    ctx->pc = 0x1B132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1328u;
    // 0x1b132c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFAB0u, 0x1B1328u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B1330u;
label_1b1330:
    // 0x1b1330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1334: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1b1334u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1b1338: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b133c: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b133cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1340: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b1340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b1344: 0x34428001  ori         $v0, $v0, 0x8001
    ctx->pc = 0x1b1344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
    // 0x1b1348: 0x25d15560  addiu       $s1, $t6, 0x5560
    ctx->pc = 0x1b1348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 21856));
    // 0x1b134c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b134cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1350: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b1350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b1354: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x1b1354u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x325568u));
    // 0x1b1358: 0x5e1003e  bgez        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x1B1358u;
    {
        const bool branch_taken_0x1b1358 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1B135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1358u;
        // 0x1b135c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1358) {
            ctx->pc = 0x1B1454u;
            goto label_1b1454;
        }
    }
    ctx->pc = 0x1B1360u;
    // 0x1b1360: 0xfdc05560  sd          $zero, 0x5560($t6)
    ctx->pc = 0x1b1360u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 21856), GPR_U64(ctx, 0));
    // 0x1b1364: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1b1364u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1b1368: 0x2610e580  addiu       $s0, $s0, -0x1A80
    ctx->pc = 0x1b1368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960512));
    // 0x1b136c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b136cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1370: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1b1370u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1b1374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b1374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1378: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1B1378u;
    SET_GPR_U32(ctx, 31, 0x1B1380u);
    ctx->pc = 0x1B137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1378u;
    // 0x1b137c: 0x24062000  addiu       $a2, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1B1378u, 0x1B1380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1380u;
label_1b1380:
    // 0x1b1380: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x1b1380u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x1b1384: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1b1384u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1388: 0x260c0040  addiu       $t4, $s0, 0x40
    ctx->pc = 0x1b1388u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1b138c: 0xd7980  sll         $t7, $t5, 6
    ctx->pc = 0x1b138cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 6));
label_1b1390:
    // 0x1b1390: 0x1ec7021  addu        $t6, $t7, $t4
    ctx->pc = 0x1b1390u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1b1394: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1b1394u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1b1398: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1b1398u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1b139c: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1b139cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x1b13a0: 0x29af0080  slti        $t7, $t5, 0x80
    ctx->pc = 0x1b13a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1b13a4: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B13A4u;
    {
        const bool branch_taken_0x1b13a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B13A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B13A4u;
        // 0x1b13a8: 0xd7980  sll         $t7, $t5, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b13a4) {
            ctx->pc = 0x1B1390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1390;
        }
    }
    ctx->pc = 0x1B13ACu;
    // 0x1b13ac: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1b13acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1b13b0: 0xc06c934  jal         func_1B24D0
    ctx->pc = 0x1B13B0u;
    SET_GPR_U32(ctx, 31, 0x1B13B8u);
    ctx->pc = 0x1B13B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B13B0u;
    // 0x1b13b4: 0xade00540  sw          $zero, 0x540($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 1344), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B24D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24D0u, 0x1B13B0u, 0x1B13B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B13B8u;
label_1b13b8:
    // 0x1b13b8: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1b13b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1b13bc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1b13bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b13c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b13c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b13c4: 0x24a51828  addiu       $a1, $a1, 0x1828
    ctx->pc = 0x1b13c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6184));
    // 0x1b13c8: 0xc082844  jal         func_20A110
    ctx->pc = 0x1B13C8u;
    SET_GPR_U32(ctx, 31, 0x1B13D0u);
    ctx->pc = 0x1B13CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B13C8u;
    // 0x1b13cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A110u, 0x1B13C8u, 0x1B13D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B13D0u;
label_1b13d0:
    // 0x1b13d0: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x1b13d0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b13d4: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b13d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b13d8: 0x5c0001e  bltz        $t6, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B13D8u;
    {
        const bool branch_taken_0x1b13d8 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x1B13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B13D8u;
        // 0x1b13dc: 0x34429021  ori         $v0, $v0, 0x9021 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36897);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b13d8) {
            ctx->pc = 0x1B1454u;
            goto label_1b1454;
        }
    }
    ctx->pc = 0x1B13E0u;
    // 0x1b13e0: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b13e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b13e4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B13E4u;
    SET_GPR_U32(ctx, 31, 0x1B13ECu);
    ctx->pc = 0x1B13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B13E4u;
    // 0x1b13e8: 0xadee5568  sw          $t6, 0x5568($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 21864), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B13E4u, 0x1B13ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B13ECu;
label_1b13ec:
    // 0x1b13ec: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1b13ecu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1b13f0: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x1b13f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1b13f4: 0x358c0810  ori         $t4, $t4, 0x810
    ctx->pc = 0x1b13f4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)2064);
    // 0x1b13f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b13f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b13fc: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x1b13fcu;
    SET_GPR_S32(ctx, 13, (int32_t)runtime->Load32(rdram, ctx, 0x10000810u)); // MMIO: 0x10000810
    // 0x1b1400: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x1b1400u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1b1404: 0x1f26825  or          $t5, $t7, $s2
    ctx->pc = 0x1b1404u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 18));
    // 0x1b1408: 0x35ad0300  ori         $t5, $t5, 0x300
    ctx->pc = 0x1b1408u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)768);
    // 0x1b140c: 0x31af0080  andi        $t7, $t5, 0x80
    ctx->pc = 0x1b140cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)128);
    // 0x1b1410: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B1410u;
    {
        const bool branch_taken_0x1b1410 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1410u;
        // 0x1b1414: 0x3c0f1000  lui         $t7, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1410) {
            ctx->pc = 0x1B1434u;
            goto label_1b1434;
        }
    }
    ctx->pc = 0x1B1418u;
    // 0x1b1418: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b1418u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1b141c: 0x35ef0800  ori         $t7, $t7, 0x800
    ctx->pc = 0x1b141cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
    // 0x1b1420: 0x35ce0820  ori         $t6, $t6, 0x820
    ctx->pc = 0x1b1420u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2080);
    // 0x1b1424: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1b1424u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0)); // MMIO: 0x10000800
    // 0x1b1428: 0x35ad0c80  ori         $t5, $t5, 0xC80
    ctx->pc = 0x1b1428u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)3200);
    // 0x1b142c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1b142cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1b1430: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1b1430u;
    runtime->Store32(rdram, ctx, 0x10000820u, GPR_U32(ctx, 15)); // MMIO: 0x10000820
label_1b1434:
    // 0x1b1434: 0xad8d0000  sw          $t5, 0x0($t4)
    ctx->pc = 0x1b1434u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 13));
    // 0x1b1438: 0xc082bda  jal         func_20AF68
    ctx->pc = 0x1B1438u;
    SET_GPR_U32(ctx, 31, 0x1B1440u);
    ctx->pc = 0x1B143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1438u;
    // 0x1b143c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF68u, 0x1B1438u, 0x1B1440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1440u;
label_1b1440:
    // 0x1b1440: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1440u;
    {
        const bool branch_taken_0x1b1440 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1440u;
        // 0x1b1444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1440) {
            ctx->pc = 0x1B1454u;
            goto label_1b1454;
        }
    }
    ctx->pc = 0x1B1448u;
    // 0x1b1448: 0xf  sync
    ctx->pc = 0x1b1448u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b144c: 0x42000038  ei
    ctx->pc = 0x1b144cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b1450: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b1450u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b1454:
    // 0x1b1454: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1454u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1458: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1458u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b145c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b145cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1460: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b1460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b1464: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1464u;
        // 0x1b1468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B146Cu;
    // 0x1b146c: 0x0  nop
    ctx->pc = 0x1b146cu;
    // NOP
label_1b1470:
    // 0x1b1470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1474: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b1474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1478: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b147c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b147cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1480: 0x3c110032  lui         $s1, 0x32
    ctx->pc = 0x1b1480u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)50 << 16));
    // 0x1b1484: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b1484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b1488: 0x26305560  addiu       $s0, $s1, 0x5560
    ctx->pc = 0x1b1488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 21856));
    // 0x1b148c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b148cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b1490: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b1490u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x325568u));
    // 0x1b1494: 0x5e0001d  bltz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B1494u;
    {
        const bool branch_taken_0x1b1494 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1B1498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1494u;
        // 0x1b1498: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1494) {
            ctx->pc = 0x1B150Cu;
            goto label_1b150c;
        }
    }
    ctx->pc = 0x1B149Cu;
    // 0x1b149c: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b149cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b14a0: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x1b14a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1b14a4: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B14A4u;
    {
        const bool branch_taken_0x1b14a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B14A4u;
        // 0x1b14a8: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b14a4) {
            ctx->pc = 0x1B150Cu;
            goto label_1b150c;
        }
    }
    ctx->pc = 0x1B14ACu;
    // 0x1b14ac: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B14ACu;
    SET_GPR_U32(ctx, 31, 0x1B14B4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B14ACu, 0x1B14B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B14B4u;
label_1b14b4:
    // 0x1b14b4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1b14b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b14b8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1b14b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b14bc: 0xc082848  jal         func_20A120
    ctx->pc = 0x1B14BCu;
    SET_GPR_U32(ctx, 31, 0x1B14C4u);
    ctx->pc = 0x1B14C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B14BCu;
    // 0x1b14c0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A120u, 0x1B14BCu, 0x1B14C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B14C4u;
label_1b14c4:
    // 0x1b14c4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B14C4u;
    {
        const bool branch_taken_0x1b14c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B14C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B14C4u;
        // 0x1b14c8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b14c4) {
            ctx->pc = 0x1B14F0u;
            goto label_1b14f0;
        }
    }
    ctx->pc = 0x1B14CCu;
    // 0x1b14cc: 0xc082bc0  jal         func_20AF00
    ctx->pc = 0x1B14CCu;
    SET_GPR_U32(ctx, 31, 0x1B14D4u);
    ctx->pc = 0x20AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF00u, 0x1B14CCu, 0x1B14D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B14D4u;
label_1b14d4:
    // 0x1b14d4: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1b14d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1b14d8: 0x240e0c00  addiu       $t6, $zero, 0xC00
    ctx->pc = 0x1b14d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x1b14dc: 0x35ef0810  ori         $t7, $t7, 0x810
    ctx->pc = 0x1b14dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2064);
    // 0x1b14e0: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1b14e0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1b14e4: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1b14e4u;
    runtime->Store32(rdram, ctx, 0x10000810u, GPR_U32(ctx, 14)); // MMIO: 0x10000810
    // 0x1b14e8: 0x35ad0800  ori         $t5, $t5, 0x800
    ctx->pc = 0x1b14e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)2048);
    // 0x1b14ec: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1b14ecu;
    runtime->Store32(rdram, ctx, 0x10000800u, GPR_U32(ctx, 0)); // MMIO: 0x10000800
label_1b14f0:
    // 0x1b14f0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1b14f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b14f4: 0xfe205560  sd          $zero, 0x5560($s1)
    ctx->pc = 0x1b14f4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 21856), GPR_U64(ctx, 0));
    // 0x1b14f8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B14F8u;
    {
        const bool branch_taken_0x1b14f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B14FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B14F8u;
        // 0x1b14fc: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b14f8) {
            ctx->pc = 0x1B1508u;
            goto label_1b1508;
        }
    }
    ctx->pc = 0x1B1500u;
    // 0x1b1500: 0xf  sync
    ctx->pc = 0x1b1500u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b1504: 0x42000038  ei
    ctx->pc = 0x1b1504u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_1b1508:
    // 0x1b1508: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b1508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b150c:
    // 0x1b150c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b150cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1510: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1510u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1514: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b1514u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1518: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b1518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b151c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B151Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B151Cu;
        // 0x1b1520: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B151Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1524u;
    // 0x1b1524: 0x0  nop
    ctx->pc = 0x1b1524u;
    // NOP
    // 0x1b1528: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b1528u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b152c: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b152cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1530: 0x8dee5568  lw          $t6, 0x5568($t7)
    ctx->pc = 0x1b1530u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x325568u));
    // 0x1b1534: 0x5c00005  bltz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B1534u;
    {
        const bool branch_taken_0x1b1534 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x1B1538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1534u;
        // 0x1b1538: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1534) {
            ctx->pc = 0x1B154Cu;
            goto label_1b154c;
        }
    }
    ctx->pc = 0x1B153Cu;
    // 0x1b153c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1b153cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1b1540: 0x35ef0810  ori         $t7, $t7, 0x810
    ctx->pc = 0x1b1540u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2064);
    // 0x1b1544: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b1544u;
    SET_GPR_S32(ctx, 14, (int32_t)runtime->Load32(rdram, ctx, 0x10000810u)); // MMIO: 0x10000810
    // 0x1b1548: 0x31c20003  andi        $v0, $t6, 0x3
    ctx->pc = 0x1b1548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)3);
label_1b154c:
    // 0x1b154c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B154Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B154Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1554u;
    // 0x1b1554: 0x0  nop
    ctx->pc = 0x1b1554u;
    // NOP
    // 0x1b1558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b1558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b155c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b155cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1560: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b1560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b1564: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B1564u;
    SET_GPR_U32(ctx, 31, 0x1B156Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B1564u, 0x1B156Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B156Cu;
label_1b156c:
    // 0x1b156c: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1b156cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1b1570: 0x240ff3ff  addiu       $t7, $zero, -0xC01
    ctx->pc = 0x1b1570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964223));
    // 0x1b1574: 0x358c0810  ori         $t4, $t4, 0x810
    ctx->pc = 0x1b1574u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)2064);
    // 0x1b1578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b1578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b157c: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x1b157cu;
    SET_GPR_S32(ctx, 13, (int32_t)runtime->Load32(rdram, ctx, 0x10000810u)); // MMIO: 0x10000810
    // 0x1b1580: 0x1af7824  and         $t7, $t5, $t7
    ctx->pc = 0x1b1580u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
    // 0x1b1584: 0x31ae0080  andi        $t6, $t5, 0x80
    ctx->pc = 0x1b1584u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)128);
    // 0x1b1588: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1B1588u;
    {
        const bool branch_taken_0x1b1588 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1588u;
        // 0x1b158c: 0x35ed0080  ori         $t5, $t7, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1588) {
            ctx->pc = 0x1B15B4u;
            goto label_1b15b4;
        }
    }
    ctx->pc = 0x1B1590u;
    // 0x1b1590: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1590u;
    {
        const bool branch_taken_0x1b1590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1590u;
        // 0x1b1594: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1590) {
            ctx->pc = 0x1B15A4u;
            goto label_1b15a4;
        }
    }
    ctx->pc = 0x1B1598u;
    // 0x1b1598: 0xf  sync
    ctx->pc = 0x1b1598u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b159c: 0x42000038  ei
    ctx->pc = 0x1b159cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b15a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b15a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b15a4:
    // 0x1b15a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b15a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b15a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b15a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b15ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1B15ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B15B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B15ACu;
        // 0x1b15b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B15ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B15B4u;
label_1b15b4:
    // 0x1b15b4: 0xad8d0000  sw          $t5, 0x0($t4)
    ctx->pc = 0x1b15b4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 13));
    // 0x1b15b8: 0xc06c6a8  jal         func_1B1AA0
    ctx->pc = 0x1B15B8u;
    SET_GPR_U32(ctx, 31, 0x1B15C0u);
    ctx->pc = 0x1B1AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1AA0u, 0x1B15B8u, 0x1B15C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B15C0u;
label_1b15c0:
    // 0x1b15c0: 0xc06c592  jal         func_1B1648
    ctx->pc = 0x1B15C0u;
    SET_GPR_U32(ctx, 31, 0x1B15C8u);
    ctx->pc = 0x1B15C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B15C0u;
    // 0x1b15c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1648u, 0x1B15C0u, 0x1B15C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B15C8u;
label_1b15c8:
    // 0x1b15c8: 0x5200fff6  beql        $s0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B15C8u;
    {
        const bool branch_taken_0x1b15c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b15c8) {
            ctx->pc = 0x1B15CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B15C8u;
            // 0x1b15cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B15A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b15a4;
        }
    }
    ctx->pc = 0x1B15D0u;
    // 0x1b15d0: 0xf  sync
    ctx->pc = 0x1b15d0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b15d4: 0x42000038  ei
    ctx->pc = 0x1b15d4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b15d8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1B15D8u;
    {
        const bool branch_taken_0x1b15d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B15DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B15D8u;
        // 0x1b15dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b15d8) {
            ctx->pc = 0x1B15A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b15a4;
        }
    }
    ctx->pc = 0x1B15E0u;
label_1b15e0:
    // 0x1b15e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b15e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b15e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b15e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b15e8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1B15E8u;
    SET_GPR_U32(ctx, 31, 0x1B15F0u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1B15E8u, 0x1B15F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B15F0u;
label_1b15f0:
    // 0x1b15f0: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1b15f0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1b15f4: 0x240ff37f  addiu       $t7, $zero, -0xC81
    ctx->pc = 0x1b15f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964095));
    // 0x1b15f8: 0x358c0810  ori         $t4, $t4, 0x810
    ctx->pc = 0x1b15f8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)2064);
    // 0x1b15fc: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x1b15fcu;
    SET_GPR_S32(ctx, 13, (int32_t)runtime->Load32(rdram, ctx, 0x10000810u)); // MMIO: 0x10000810
    // 0x1b1600: 0x31ae0080  andi        $t6, $t5, 0x80
    ctx->pc = 0x1b1600u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)128);
    // 0x1b1604: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B1604u;
    {
        const bool branch_taken_0x1b1604 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1604u;
        // 0x1b1608: 0x1af6824  and         $t5, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1604) {
            ctx->pc = 0x1B162Cu;
            goto label_1b162c;
        }
    }
    ctx->pc = 0x1B160Cu;
    // 0x1b160c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B160Cu;
    {
        const bool branch_taken_0x1b160c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B160Cu;
        // 0x1b1610: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b160c) {
            ctx->pc = 0x1B1620u;
            goto label_1b1620;
        }
    }
    ctx->pc = 0x1B1614u;
    // 0x1b1614: 0xf  sync
    ctx->pc = 0x1b1614u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b1618: 0x42000038  ei
    ctx->pc = 0x1b1618u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b161c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b161cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b1620:
    // 0x1b1620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b1620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b1624: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1624u;
        // 0x1b1628: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B162Cu;
label_1b162c:
    // 0x1b162c: 0xad8d0000  sw          $t5, 0x0($t4)
    ctx->pc = 0x1b162cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 13));
    // 0x1b1630: 0x5040fffb  beql        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1B1630u;
    {
        const bool branch_taken_0x1b1630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1630) {
            ctx->pc = 0x1B1634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1630u;
            // 0x1b1634: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1620;
        }
    }
    ctx->pc = 0x1B1638u;
    // 0x1b1638: 0xf  sync
    ctx->pc = 0x1b1638u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b163c: 0x42000038  ei
    ctx->pc = 0x1b163cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1b1640: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B1640u;
    {
        const bool branch_taken_0x1b1640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1640u;
        // 0x1b1644: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1640) {
            ctx->pc = 0x1B1620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1620;
        }
    }
    ctx->pc = 0x1B1648u;
}
