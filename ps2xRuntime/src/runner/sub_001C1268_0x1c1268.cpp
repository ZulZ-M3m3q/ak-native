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

// Function: sub_001C1268
// Address: 0x1c1268 - 0x1c1440
void sub_001C1268_0x1c1268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1268_0x1c1268");
#endif

    switch (ctx->pc) {
        case 0x1c1288u: goto label_1c1288;
        case 0x1c129cu: goto label_1c129c;
        case 0x1c12b8u: goto label_1c12b8;
        case 0x1c12c4u: goto label_1c12c4;
        case 0x1c12d4u: goto label_1c12d4;
        case 0x1c12e0u: goto label_1c12e0;
        case 0x1c12f8u: goto label_1c12f8;
        case 0x1c1384u: goto label_1c1384;
        case 0x1c13acu: goto label_1c13ac;
        case 0x1c13c0u: goto label_1c13c0;
        case 0x1c13e4u: goto label_1c13e4;
        case 0x1c13ecu: goto label_1c13ec;
        case 0x1c1428u: goto label_1c1428;
        default: break;
    }

    ctx->pc = 0x1c1268u;

label_1c1268:
    // 0x1c1268: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c1268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c126c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c126cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c1270: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c1270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c1274: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c1274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c1278: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1c1278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1c127c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c127cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c1280: 0xc0709aa  jal         func_1C26A8
    ctx->pc = 0x1C1280u;
    SET_GPR_U32(ctx, 31, 0x1C1288u);
    ctx->pc = 0x1C1284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1280u;
    // 0x1c1284: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C26A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C26A8u, 0x1C1280u, 0x1C1288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1288u;
label_1c1288:
    // 0x1c1288: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1C1288u;
    {
        const bool branch_taken_0x1c1288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1288) {
            ctx->pc = 0x1C128Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1288u;
            // 0x1c128c: 0x96330002  lhu         $s3, 0x2($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C12B8u;
            goto label_1c12b8;
        }
    }
    ctx->pc = 0x1C1290u;
    // 0x1c1290: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x1c1290u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c1294: 0xc070978  jal         func_1C25E0
    ctx->pc = 0x1C1294u;
    SET_GPR_U32(ctx, 31, 0x1C129Cu);
    ctx->pc = 0x1C1298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1294u;
    // 0x1c1298: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C25E0u, 0x1C1294u, 0x1C129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C129Cu;
label_1c129c:
    // 0x1c129c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c129cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c12a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c12a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c12a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c12a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c12a8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1c12a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c12ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c12acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c12b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C12B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C12B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C12B0u;
        // 0x1c12b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C12B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C12B8u;
label_1c12b8:
    // 0x1c12b8: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x1c12b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1c12bc: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x1C12BCu;
    {
        const bool branch_taken_0x1c12bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C12C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C12BCu;
        // 0x1c12c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c12bc) {
            ctx->pc = 0x1C12ECu;
            goto label_1c12ec;
        }
    }
    ctx->pc = 0x1C12C4u;
label_1c12c4:
    // 0x1c12c4: 0xce000028  pref        0x00, 0x28($s0)
    ctx->pc = 0x1c12c4u;
    // PREF instruction (ignored)
    // 0x1c12c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c12c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12cc: 0xc0709ea  jal         func_1C27A8
    ctx->pc = 0x1C12CCu;
    SET_GPR_U32(ctx, 31, 0x1C12D4u);
    ctx->pc = 0x1C12D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C12CCu;
    // 0x1c12d0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C27A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C27A8u, 0x1C12CCu, 0x1C12D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12D4u;
label_1c12d4:
    // 0x1c12d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c12d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12d8: 0xc070470  jal         func_1C11C0
    ctx->pc = 0x1C12D8u;
    SET_GPR_U32(ctx, 31, 0x1C12E0u);
    ctx->pc = 0x1C12DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C12D8u;
    // 0x1c12dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C11C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C11C0u, 0x1C12D8u, 0x1C12E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12E0u;
label_1c12e0:
    // 0x1c12e0: 0x253782b  sltu        $t7, $s2, $s3
    ctx->pc = 0x1c12e0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1c12e4: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C12E4u;
    {
        const bool branch_taken_0x1c12e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C12E4u;
        // 0x1c12e8: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c12e4) {
            ctx->pc = 0x1C12C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c12c4;
        }
    }
    ctx->pc = 0x1C12ECu;
label_1c12ec:
    // 0x1c12ec: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C12ECu;
    {
        const bool branch_taken_0x1c12ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C12ECu;
        // 0x1c12f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c12ec) {
            ctx->pc = 0x1C129Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c129c;
        }
    }
    ctx->pc = 0x1C12F4u;
    // 0x1c12f4: 0x0  nop
    ctx->pc = 0x1c12f4u;
    // NOP
label_1c12f8:
    // 0x1c12f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c12f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c12fc: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c12fcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1300: 0xe7b40018  swc1        $f20, 0x18($sp)
    ctx->pc = 0x1c1300u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c1304: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c1304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c1308: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c1308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c130c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1c130cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1c1310: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c1310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c1314: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x1c1314u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c1318: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c131c: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x1c131cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c1320: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x1c1320u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
    // 0x1c1324: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c1324u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1328: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x1c1328u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c132c: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1c132cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c1330: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1330u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1334: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c1334u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c1338: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x1c1338u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c133c: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1c133cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c1340: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1340u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1344: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c1344u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c1348: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x1c1348u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c134c: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1c134cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c1350: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1350u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1354: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c1354u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c1358: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c1358u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c135c: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c135cu;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c1360: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1c1360u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1c1364: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1364u;
    {
        const bool branch_taken_0x1c1364 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1364u;
        // 0x1c1368: 0x260f00b0  addiu       $t7, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1364) {
            ctx->pc = 0x1C1398u;
            goto label_1c1398;
        }
    }
    ctx->pc = 0x1C136Cu;
    // 0x1c136c: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x1c136cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c1370: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1c1370u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c1374: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1c1374u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c1378: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1c1378u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c137c: 0xc0660f0  jal         func_1983C0
    ctx->pc = 0x1C137Cu;
    SET_GPR_U32(ctx, 31, 0x1C1384u);
    ctx->pc = 0x1C1380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C137Cu;
    // 0x1c1380: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x1C137Cu, 0x1C1384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1384u;
label_1c1384:
    // 0x1c1384: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x1c1384u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1c1388: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c1388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c138c: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c138cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1c1390: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c1390u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c1394: 0x260f00b0  addiu       $t7, $s0, 0xB0
    ctx->pc = 0x1c1394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_1c1398:
    // 0x1c1398: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c1398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c139c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1c139cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1c13a0: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c13a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1c13a4: 0xc070384  jal         func_1C0E10
    ctx->pc = 0x1C13A4u;
    SET_GPR_U32(ctx, 31, 0x1C13ACu);
    ctx->pc = 0x1C13A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13A4u;
    // 0x1c13a8: 0xadee0004  sw          $t6, 0x4($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E10u, 0x1C13A4u, 0x1C13ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C13ACu;
label_1c13ac:
    // 0x1c13ac: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C13ACu;
    {
        const bool branch_taken_0x1c13ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C13ACu;
        // 0x1c13b0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c13ac) {
            ctx->pc = 0x1C1428u;
            goto label_1c1428;
        }
    }
    ctx->pc = 0x1C13B4u;
    // 0x1c13b4: 0x260401f4  addiu       $a0, $s0, 0x1F4
    ctx->pc = 0x1c13b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 500));
    // 0x1c13b8: 0xc0708a0  jal         func_1C2280
    ctx->pc = 0x1C13B8u;
    SET_GPR_U32(ctx, 31, 0x1C13C0u);
    ctx->pc = 0x1C13BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13B8u;
    // 0x1c13bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2280u, 0x1C13B8u, 0x1C13C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C13C0u;
label_1c13c0:
    // 0x1c13c0: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c13c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c13c4: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x1c13c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1c13c8: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c13c8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x1c13cc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c13ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c13d0: 0xadcf3c40  sw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c13d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2E3C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C40u, _value); } while (0);
    // 0x1c13d4: 0x9631000a  lhu         $s1, 0xA($s1)
    ctx->pc = 0x1c13d4u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1c13d8: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C13D8u;
    {
        const bool branch_taken_0x1c13d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C13D8u;
        // 0x1c13dc: 0x8dcf3c40  lw          $t7, 0x3C40($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c13d8) {
            ctx->pc = 0x1C1400u;
            goto label_1c1400;
        }
    }
    ctx->pc = 0x1C13E0u;
    // 0x1c13e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c13e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c13e4:
    // 0x1c13e4: 0xc07049a  jal         func_1C1268
    ctx->pc = 0x1C13E4u;
    SET_GPR_U32(ctx, 31, 0x1C13ECu);
    ctx->pc = 0x1C13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13E4u;
    // 0x1c13e8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1268u;
    goto label_1c1268;
    ctx->pc = 0x1C13ECu;
label_1c13ec:
    // 0x1c13ec: 0x211782b  sltu        $t7, $s0, $s1
    ctx->pc = 0x1c13ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1c13f0: 0x15e0fffc  bnez        $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1C13F0u;
    {
        const bool branch_taken_0x1c13f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C13F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C13F0u;
        // 0x1c13f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c13f0) {
            ctx->pc = 0x1C13E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c13e4;
        }
    }
    ctx->pc = 0x1C13F8u;
    // 0x1c13f8: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c13f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c13fc: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c13fcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
label_1c1400:
    // 0x1c1400: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x1c1400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x1c1404: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c1404u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c1408: 0x1de00007  bgtz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C1408u;
    {
        const bool branch_taken_0x1c1408 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1C140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1408u;
        // 0x1c140c: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1408) {
            ctx->pc = 0x1C1428u;
            goto label_1c1428;
        }
    }
    ctx->pc = 0x1C1410u;
    // 0x1c1410: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1410u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1414: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c1414u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1418: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c1418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c141c: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1c141cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c1420: 0x806ca38  j           func_1B28E0
    ctx->pc = 0x1C1420u;
    ctx->pc = 0x1C1424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1420u;
    // 0x1c1424: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    sub_001B28E0_0x1b28e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1C1428u;
label_1c1428:
    // 0x1c1428: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1428u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c142c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c142cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1430: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c1430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1434: 0xc7b40018  lwc1        $f20, 0x18($sp)
    ctx->pc = 0x1c1434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c1438: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1438u;
        // 0x1c143c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1440u;
}
