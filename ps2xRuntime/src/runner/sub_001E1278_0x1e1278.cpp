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

// Function: sub_001E1278
// Address: 0x1e1278 - 0x1e15a8
void sub_001E1278_0x1e1278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1278_0x1e1278");
#endif

    switch (ctx->pc) {
        case 0x1e12bcu: goto label_1e12bc;
        case 0x1e12c8u: goto label_1e12c8;
        case 0x1e12e0u: goto label_1e12e0;
        case 0x1e12fcu: goto label_1e12fc;
        case 0x1e1348u: goto label_1e1348;
        case 0x1e136cu: goto label_1e136c;
        case 0x1e13d0u: goto label_1e13d0;
        case 0x1e13d8u: goto label_1e13d8;
        case 0x1e13e0u: goto label_1e13e0;
        case 0x1e13e8u: goto label_1e13e8;
        case 0x1e1410u: goto label_1e1410;
        case 0x1e1430u: goto label_1e1430;
        case 0x1e1444u: goto label_1e1444;
        case 0x1e1464u: goto label_1e1464;
        case 0x1e146cu: goto label_1e146c;
        case 0x1e1498u: goto label_1e1498;
        case 0x1e14a0u: goto label_1e14a0;
        case 0x1e14d0u: goto label_1e14d0;
        case 0x1e14e4u: goto label_1e14e4;
        case 0x1e14fcu: goto label_1e14fc;
        case 0x1e1528u: goto label_1e1528;
        case 0x1e153cu: goto label_1e153c;
        case 0x1e1554u: goto label_1e1554;
        case 0x1e157cu: goto label_1e157c;
        default: break;
    }

    ctx->pc = 0x1e1278u;

    // 0x1e1278: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1e1278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1e127c: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x1e127cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
    // 0x1e1280: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1e1280u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e1284: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x1e1284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x1e1288: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1e1288u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e128c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e128cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1290: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1e1290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1e1294: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1e1294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1e1298: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1e1298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1e129c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1e129cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e12a0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1e12a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1e12a4: 0xffb500b0  sd          $s5, 0xB0($sp)
    ctx->pc = 0x1e12a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 21));
    // 0x1e12a8: 0xffb400a0  sd          $s4, 0xA0($sp)
    ctx->pc = 0x1e12a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 20));
    // 0x1e12ac: 0xffb30090  sd          $s3, 0x90($sp)
    ctx->pc = 0x1e12acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 19));
    // 0x1e12b0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1e12b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x1e12b4: 0xc078e3e  jal         func_1E38F8
    ctx->pc = 0x1E12B4u;
    SET_GPR_U32(ctx, 31, 0x1E12BCu);
    ctx->pc = 0x1E12B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12B4u;
    // 0x1e12b8: 0xffb10070  sd          $s1, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E38F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E38F8u, 0x1E12B4u, 0x1E12BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12BCu;
label_1e12bc:
    // 0x1e12bc: 0x144000b0  bnez        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1E12BCu;
    {
        const bool branch_taken_0x1e12bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E12C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12BCu;
        // 0x1e12c0: 0xdfbf00d0  ld          $ra, 0xD0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12bc) {
            ctx->pc = 0x1E1580u;
            goto label_1e1580;
        }
    }
    ctx->pc = 0x1E12C4u;
    // 0x1e12c4: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1e12c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_1e12c8:
    // 0x1e12c8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1e12c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e12cc: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x1e12ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1e12d0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E12D0u;
    {
        const bool branch_taken_0x1e12d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e12d0) {
            ctx->pc = 0x1E12D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E12D0u;
            // 0x1e12d4: 0x8e020820  lw          $v0, 0x820($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E12E0u;
            goto label_1e12e0;
        }
    }
    ctx->pc = 0x1E12D8u;
    // 0x1e12d8: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x1E12D8u;
    {
        const bool branch_taken_0x1e12d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E12DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12D8u;
        // 0x1e12dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12d8) {
            ctx->pc = 0x1E157Cu;
            goto label_1e157c;
        }
    }
    ctx->pc = 0x1E12E0u;
label_1e12e0:
    // 0x1e12e0: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x1e12e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e12e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e12e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e12e8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1e12e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e12ec: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x1e12ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e12f0: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x1e12f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1e12f4: 0xc0789ce  jal         func_1E2738
    ctx->pc = 0x1E12F4u;
    SET_GPR_U32(ctx, 31, 0x1E12FCu);
    ctx->pc = 0x1E12F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12F4u;
    // 0x1e12f8: 0xac4006dc  sw          $zero, 0x6DC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 1756), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2738u, 0x1E12F4u, 0x1E12FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12FCu;
label_1e12fc:
    // 0x1e12fc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e12fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1300: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x1e1300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x1e1304: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e1304u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B020u)); // MMIO: 0x1000b020
    // 0x1e1308: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E1308u;
    {
        const bool branch_taken_0x1e1308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1308u;
        // 0x1e130c: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1308) {
            ctx->pc = 0x1E1394u;
            goto label_1e1394;
        }
    }
    ctx->pc = 0x1E1310u;
    // 0x1e1310: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x1e1310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x1e1314: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e1314u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x10002010
    // 0x1e1318: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x1e1318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1e131c: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E131Cu;
    {
        const bool branch_taken_0x1e131c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E131Cu;
        // 0x1e1320: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e131c) {
            ctx->pc = 0x1E1398u;
            goto label_1e1398;
        }
    }
    ctx->pc = 0x1E1324u;
    // 0x1e1324: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x1e1324u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1328: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x1e1328u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x1e132c: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x1e132cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1330: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x1e1330u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
    // 0x1e1334: 0x3694b420  ori         $s4, $s4, 0xB420
    ctx->pc = 0x1e1334u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)46112);
    // 0x1e1338: 0x3673b400  ori         $s3, $s3, 0xB400
    ctx->pc = 0x1e1338u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46080);
    // 0x1e133c: 0x3652b020  ori         $s2, $s2, 0xB020
    ctx->pc = 0x1e133cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)45088);
    // 0x1e1340: 0x36312010  ori         $s1, $s1, 0x2010
    ctx->pc = 0x1e1340u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8208);
    // 0x1e1344: 0x0  nop
    ctx->pc = 0x1e1344u;
    // NOP
label_1e1348:
    // 0x1e1348: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1e1348u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 20), 0))); // MMIO: 0x1000b420
    // 0x1e134c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E134Cu;
    {
        const bool branch_taken_0x1e134c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e134c) {
            ctx->pc = 0x1E1350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E134Cu;
            // 0x1e1350: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1370u;
            goto label_1e1370;
        }
    }
    ctx->pc = 0x1E1354u;
    // 0x1e1354: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1e1354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1e1358: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1e1358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1e135c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E135Cu;
    {
        const bool branch_taken_0x1e135c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e135c) {
            ctx->pc = 0x1E1360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E135Cu;
            // 0x1e1360: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1370u;
            goto label_1e1370;
        }
    }
    ctx->pc = 0x1E1364u;
    // 0x1e1364: 0xc07794c  jal         func_1DE530
    ctx->pc = 0x1E1364u;
    SET_GPR_U32(ctx, 31, 0x1E136Cu);
    ctx->pc = 0x1E1368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1364u;
    // 0x1e1368: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE530u, 0x1E1364u, 0x1E136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E136Cu;
label_1e136c:
    // 0x1e136c: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1e136cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_1e1370:
    // 0x1e1370: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E1370u;
    {
        const bool branch_taken_0x1e1370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1370) {
            ctx->pc = 0x1E13D8u;
            goto label_1e13d8;
        }
    }
    ctx->pc = 0x1E1378u;
    // 0x1e1378: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1e1378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e137c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E137Cu;
    {
        const bool branch_taken_0x1e137c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E137Cu;
        // 0x1e1380: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e137c) {
            ctx->pc = 0x1E1398u;
            goto label_1e1398;
        }
    }
    ctx->pc = 0x1E1384u;
    // 0x1e1384: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1e1384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e1388: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1e1388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1e138c: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E138Cu;
    {
        const bool branch_taken_0x1e138c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e138c) {
            ctx->pc = 0x1E1348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1348;
        }
    }
    ctx->pc = 0x1E1394u;
label_1e1394:
    // 0x1e1394: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e1394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_1e1398:
    // 0x1e1398: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e1398u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e139c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1e139cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1e13a0: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x1e13a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x1e13a4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1e13a4u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 2), 0))); // MMIO: 0x10002020
    // 0x1e13a8: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x1e13a8u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x1e13ac: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x1e13acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e13b0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1e13b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1e13b4: 0x481000c  bgez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E13B4u;
    {
        const bool branch_taken_0x1e13b4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x1E13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E13B4u;
        // 0x1e13b8: 0xae020848  sw          $v0, 0x848($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e13b4) {
            ctx->pc = 0x1E13E8u;
            goto label_1e13e8;
        }
    }
    ctx->pc = 0x1E13BCu;
    // 0x1e13bc: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x1e13bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1e13c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E13C0u;
    {
        const bool branch_taken_0x1e13c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E13C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E13C0u;
        // 0x1e13c4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e13c0) {
            ctx->pc = 0x1E13D0u;
            goto label_1e13d0;
        }
    }
    ctx->pc = 0x1E13C8u;
    // 0x1e13c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E13C8u;
    {
        const bool branch_taken_0x1e13c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E13C8u;
        // 0x1e13cc: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e13c8) {
            ctx->pc = 0x1E13ECu;
            goto label_1e13ec;
        }
    }
    ctx->pc = 0x1E13D0u;
label_1e13d0:
    // 0x1e13d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E13D0u;
    {
        const bool branch_taken_0x1e13d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E13D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E13D0u;
        // 0x1e13d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e13d0) {
            ctx->pc = 0x1E13ECu;
            goto label_1e13ec;
        }
    }
    ctx->pc = 0x1E13D8u;
label_1e13d8:
    // 0x1e13d8: 0xc077f2a  jal         func_1DFCA8
    ctx->pc = 0x1E13D8u;
    SET_GPR_U32(ctx, 31, 0x1E13E0u);
    ctx->pc = 0x1DFCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFCA8u, 0x1E13D8u, 0x1E13E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13E0u;
label_1e13e0:
    // 0x1e13e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E13E0u;
    {
        const bool branch_taken_0x1e13e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E13E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E13E0u;
        // 0x1e13e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e13e0) {
            ctx->pc = 0x1E1414u;
            goto label_1e1414;
        }
    }
    ctx->pc = 0x1E13E8u;
label_1e13e8:
    // 0x1e13e8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e13e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1e13ec:
    // 0x1e13ec: 0xae02084c  sw          $v0, 0x84C($s0)
    ctx->pc = 0x1e13ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 2));
    // 0x1e13f0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e13f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e13f4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x1e13f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x1e13f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e13f8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x1e13fc: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x1e13fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1e1400: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1400u;
    {
        const bool branch_taken_0x1e1400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1400u;
        // 0x1e1404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1400) {
            ctx->pc = 0x1E1410u;
            goto label_1e1410;
        }
    }
    ctx->pc = 0x1E1408u;
    // 0x1e1408: 0xc077f52  jal         func_1DFD48
    ctx->pc = 0x1E1408u;
    SET_GPR_U32(ctx, 31, 0x1E1410u);
    ctx->pc = 0x1E140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1408u;
    // 0x1e140c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD48u, 0x1E1408u, 0x1E1410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1410u;
label_1e1410:
    // 0x1e1410: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1e1410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e1414:
    // 0x1e1414: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1414u;
    {
        const bool branch_taken_0x1e1414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1414) {
            ctx->pc = 0x1E1418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1414u;
            // 0x1e1418: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1430u;
            goto label_1e1430;
        }
    }
    ctx->pc = 0x1E141Cu;
    // 0x1e141c: 0x8e040878  lw          $a0, 0x878($s0)
    ctx->pc = 0x1e141cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x1e1420: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e1420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e1424: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e1424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1428: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x1E1428u;
    {
        const bool branch_taken_0x1e1428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1428u;
        // 0x1e142c: 0x64100b  movn        $v0, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1428) {
            ctx->pc = 0x1E157Cu;
            goto label_1e157c;
        }
    }
    ctx->pc = 0x1E1430u;
label_1e1430:
    // 0x1e1430: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E1430u;
    {
        const bool branch_taken_0x1e1430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1430u;
        // 0x1e1434: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1430) {
            ctx->pc = 0x1E147Cu;
            goto label_1e147c;
        }
    }
    ctx->pc = 0x1E1438u;
    // 0x1e1438: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e143c: 0xc078984  jal         func_1E2610
    ctx->pc = 0x1E143Cu;
    SET_GPR_U32(ctx, 31, 0x1E1444u);
    ctx->pc = 0x1E1440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E143Cu;
    // 0x1e1440: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2610u, 0x1E143Cu, 0x1E1444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1444u;
label_1e1444:
    // 0x1e1444: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1444u;
    {
        const bool branch_taken_0x1e1444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1444) {
            ctx->pc = 0x1E1448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1444u;
            // 0x1e1448: 0xae00012c  sw          $zero, 0x12C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E145Cu;
            goto label_1e145c;
        }
    }
    ctx->pc = 0x1E144Cu;
    // 0x1e144c: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1e144cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1e1450: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1450u;
    {
        const bool branch_taken_0x1e1450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1450) {
            ctx->pc = 0x1E1464u;
            goto label_1e1464;
        }
    }
    ctx->pc = 0x1E1458u;
    // 0x1e1458: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1e1458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
label_1e145c:
    // 0x1e145c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1E145Cu;
    {
        const bool branch_taken_0x1e145c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E145Cu;
        // 0x1e1460: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e145c) {
            ctx->pc = 0x1E157Cu;
            goto label_1e157c;
        }
    }
    ctx->pc = 0x1E1464u;
label_1e1464:
    // 0x1e1464: 0xc078832  jal         func_1E20C8
    ctx->pc = 0x1E1464u;
    SET_GPR_U32(ctx, 31, 0x1E146Cu);
    ctx->pc = 0x1E1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1464u;
    // 0x1e1468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E20C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E20C8u, 0x1E1464u, 0x1E146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E146Cu;
label_1e146c:
    // 0x1e146c: 0x8e03012c  lw          $v1, 0x12C($s0)
    ctx->pc = 0x1e146cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1e1470: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E1470u;
    {
        const bool branch_taken_0x1e1470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1470u;
        // 0x1e1474: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1470) {
            ctx->pc = 0x1E14D8u;
            goto label_1e14d8;
        }
    }
    ctx->pc = 0x1E1478u;
    // 0x1e1478: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1e1478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1e147c:
    // 0x1e147c: 0x56102a  slt         $v0, $v0, $s6
    ctx->pc = 0x1e147cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1e1480: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1480u;
    {
        const bool branch_taken_0x1e1480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1480u;
        // 0x1e1484: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1480) {
            ctx->pc = 0x1E14A0u;
            goto label_1e14a0;
        }
    }
    ctx->pc = 0x1E1488u;
    // 0x1e1488: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1e1488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1e148c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e148cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1490: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1E1490u;
    SET_GPR_U32(ctx, 31, 0x1E1498u);
    ctx->pc = 0x1E1494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1490u;
    // 0x1e1494: 0x24a52fa0  addiu       $a1, $a1, 0x2FA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E1490u, 0x1E1498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1498u;
label_1e1498:
    // 0x1e1498: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1E1498u;
    {
        const bool branch_taken_0x1e1498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1498u;
        // 0x1e149c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1498) {
            ctx->pc = 0x1E157Cu;
            goto label_1e157c;
        }
    }
    ctx->pc = 0x1E14A0u;
label_1e14a0:
    // 0x1e14a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e14a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e14a4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E14A4u;
    {
        const bool branch_taken_0x1e14a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14A4u;
        // 0x1e14a8: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14a4) {
            ctx->pc = 0x1E14E4u;
            goto label_1e14e4;
        }
    }
    ctx->pc = 0x1E14ACu;
    // 0x1e14ac: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x1e14acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e14b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e14b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e14b4: 0x27a50048  addiu       $a1, $sp, 0x48
    ctx->pc = 0x1e14b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1e14b8: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1e14b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1e14bc: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x1e14bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e14c0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1e14c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e14c4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1e14c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e14c8: 0xc0786dc  jal         func_1E1B70
    ctx->pc = 0x1E14C8u;
    SET_GPR_U32(ctx, 31, 0x1E14D0u);
    ctx->pc = 0x1E14CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E14C8u;
    // 0x1e14cc: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1B70u, 0x1E14C8u, 0x1E14D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E14D0u;
label_1e14d0:
    // 0x1e14d0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E14D0u;
    {
        const bool branch_taken_0x1e14d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14D0u;
        // 0x1e14d4: 0x8fa50040  lw          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14d0) {
            ctx->pc = 0x1E1508u;
            goto label_1e1508;
        }
    }
    ctx->pc = 0x1E14D8u;
label_1e14d8:
    // 0x1e14d8: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1e14d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x1e14dc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1E14DCu;
    {
        const bool branch_taken_0x1e14dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E14E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14DCu;
        // 0x1e14e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14dc) {
            ctx->pc = 0x1E157Cu;
            goto label_1e157c;
        }
    }
    ctx->pc = 0x1E14E4u;
label_1e14e4:
    // 0x1e14e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e14e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e14e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1e14e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e14ec: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x1e14ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1e14f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1e14f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e14f4: 0xc0789de  jal         func_1E2778
    ctx->pc = 0x1E14F4u;
    SET_GPR_U32(ctx, 31, 0x1E14FCu);
    ctx->pc = 0x1E14F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E14F4u;
    // 0x1e14f8: 0x27a80048  addiu       $t0, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2778u, 0x1E14F4u, 0x1E14FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E14FCu;
label_1e14fc:
    // 0x1e14fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E14FCu;
    {
        const bool branch_taken_0x1e14fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E14FCu;
        // 0x1e1500: 0x27b10030  addiu       $s1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e14fc) {
            ctx->pc = 0x1E1530u;
            goto label_1e1530;
        }
    }
    ctx->pc = 0x1E1504u;
    // 0x1e1504: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x1e1504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1e1508:
    // 0x1e1508: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1e1508u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e150c: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1e150cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1e1510: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1e1510u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1514: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x1e1514u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1e1518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e151c: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x1e151cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1e1520: 0xc0781d0  jal         func_1E0740
    ctx->pc = 0x1E1520u;
    SET_GPR_U32(ctx, 31, 0x1E1528u);
    ctx->pc = 0x1E1524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1520u;
    // 0x1e1524: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0740u, 0x1E1520u, 0x1E1528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1528u;
label_1e1528:
    // 0x1e1528: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1528u;
    {
        const bool branch_taken_0x1e1528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1528u;
        // 0x1e152c: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1528) {
            ctx->pc = 0x1E153Cu;
            goto label_1e153c;
        }
    }
    ctx->pc = 0x1E1530u;
label_1e1530:
    // 0x1e1530: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1e1530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x1e1534: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E1534u;
    {
        const bool branch_taken_0x1e1534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1534u;
        // 0x1e1538: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1534) {
            ctx->pc = 0x1E157Cu;
            goto label_1e157c;
        }
    }
    ctx->pc = 0x1E153Cu;
label_1e153c:
    // 0x1e153c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E153Cu;
    {
        const bool branch_taken_0x1e153c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e153c) {
            ctx->pc = 0x1E1540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E153Cu;
            // 0x1e1540: 0x8e020820  lw          $v0, 0x820($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E155Cu;
            goto label_1e155c;
        }
    }
    ctx->pc = 0x1E1544u;
    // 0x1e1544: 0x8e050820  lw          $a1, 0x820($s0)
    ctx->pc = 0x1e1544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e1548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e1548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e154c: 0xc078386  jal         func_1E0E18
    ctx->pc = 0x1E154Cu;
    SET_GPR_U32(ctx, 31, 0x1E1554u);
    ctx->pc = 0x1E1550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E154Cu;
    // 0x1e1550: 0x38a50001  xori        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0E18u, 0x1E154Cu, 0x1E1554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1554u;
label_1e1554:
    // 0x1e1554: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1e1554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1558: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x1e1558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
label_1e155c:
    // 0x1e155c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1e155cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1e1560: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1e1560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1e1564: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1e1564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1e1568: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x1e1568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x1e156c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e156cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e1570: 0xae020820  sw          $v0, 0x820($s0)
    ctx->pc = 0x1e1570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2080), GPR_U32(ctx, 2));
    // 0x1e1574: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x1E1574u;
    {
        const bool branch_taken_0x1e1574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1574u;
        // 0x1e1578: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1574) {
            ctx->pc = 0x1E12C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e12c8;
        }
    }
    ctx->pc = 0x1E157Cu;
label_1e157c:
    // 0x1e157c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1e157cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_1e1580:
    // 0x1e1580: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x1e1580u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e1584: 0xdfb500b0  ld          $s5, 0xB0($sp)
    ctx->pc = 0x1e1584u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e1588: 0xdfb400a0  ld          $s4, 0xA0($sp)
    ctx->pc = 0x1e1588u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e158c: 0xdfb30090  ld          $s3, 0x90($sp)
    ctx->pc = 0x1e158cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e1590: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1e1590u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e1594: 0xdfb10070  ld          $s1, 0x70($sp)
    ctx->pc = 0x1e1594u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e1598: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1e1598u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e159c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E159Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E15A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E159Cu;
        // 0x1e15a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E159Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E15A4u;
    // 0x1e15a4: 0x0  nop
    ctx->pc = 0x1e15a4u;
    // NOP
    ctx->pc = 0x1e15a8u;
}
