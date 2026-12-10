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

// Function: sub_00134660
// Address: 0x134660 - 0x1351a8
void sub_00134660_0x134660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134660_0x134660");
#endif

    switch (ctx->pc) {
        case 0x134690u: goto label_134690;
        case 0x134698u: goto label_134698;
        case 0x1346c0u: goto label_1346c0;
        case 0x1346c4u: goto label_1346c4;
        case 0x1346ccu: goto label_1346cc;
        case 0x1346d0u: goto label_1346d0;
        case 0x1346f0u: goto label_1346f0;
        case 0x1346f4u: goto label_1346f4;
        case 0x1346fcu: goto label_1346fc;
        case 0x134704u: goto label_134704;
        case 0x13470cu: goto label_13470c;
        case 0x134728u: goto label_134728;
        case 0x134730u: goto label_134730;
        case 0x134738u: goto label_134738;
        case 0x134740u: goto label_134740;
        case 0x134748u: goto label_134748;
        case 0x134750u: goto label_134750;
        case 0x134758u: goto label_134758;
        case 0x134760u: goto label_134760;
        case 0x134768u: goto label_134768;
        case 0x134770u: goto label_134770;
        case 0x134778u: goto label_134778;
        case 0x134780u: goto label_134780;
        case 0x134788u: goto label_134788;
        case 0x134790u: goto label_134790;
        case 0x134794u: goto label_134794;
        case 0x134798u: goto label_134798;
        case 0x1347a0u: goto label_1347a0;
        case 0x1347a8u: goto label_1347a8;
        case 0x1347b0u: goto label_1347b0;
        case 0x1347b8u: goto label_1347b8;
        case 0x1347c0u: goto label_1347c0;
        case 0x1347ccu: goto label_1347cc;
        case 0x1347d8u: goto label_1347d8;
        case 0x1347e4u: goto label_1347e4;
        case 0x1347f0u: goto label_1347f0;
        case 0x1347fcu: goto label_1347fc;
        case 0x134808u: goto label_134808;
        case 0x134810u: goto label_134810;
        case 0x134838u: goto label_134838;
        case 0x134840u: goto label_134840;
        case 0x13484cu: goto label_13484c;
        case 0x134858u: goto label_134858;
        case 0x134864u: goto label_134864;
        case 0x134868u: goto label_134868;
        case 0x134870u: goto label_134870;
        case 0x134884u: goto label_134884;
        case 0x1348a0u: goto label_1348a0;
        case 0x1348b0u: goto label_1348b0;
        case 0x1348c0u: goto label_1348c0;
        case 0x1348c8u: goto label_1348c8;
        case 0x1348f0u: goto label_1348f0;
        case 0x1348f8u: goto label_1348f8;
        case 0x134910u: goto label_134910;
        case 0x134918u: goto label_134918;
        case 0x134920u: goto label_134920;
        case 0x134930u: goto label_134930;
        case 0x13493cu: goto label_13493c;
        case 0x134944u: goto label_134944;
        case 0x134954u: goto label_134954;
        case 0x13495cu: goto label_13495c;
        case 0x134964u: goto label_134964;
        case 0x134970u: goto label_134970;
        case 0x134978u: goto label_134978;
        case 0x134980u: goto label_134980;
        case 0x134984u: goto label_134984;
        case 0x13498cu: goto label_13498c;
        case 0x134994u: goto label_134994;
        case 0x13499cu: goto label_13499c;
        case 0x1349a4u: goto label_1349a4;
        case 0x1349acu: goto label_1349ac;
        case 0x1349b4u: goto label_1349b4;
        case 0x1349d8u: goto label_1349d8;
        case 0x1349e4u: goto label_1349e4;
        case 0x1349fcu: goto label_1349fc;
        case 0x134a0cu: goto label_134a0c;
        case 0x134a20u: goto label_134a20;
        case 0x134a28u: goto label_134a28;
        case 0x134a30u: goto label_134a30;
        case 0x134a38u: goto label_134a38;
        case 0x134a5cu: goto label_134a5c;
        case 0x134a64u: goto label_134a64;
        case 0x134a78u: goto label_134a78;
        case 0x134a7cu: goto label_134a7c;
        case 0x134a88u: goto label_134a88;
        case 0x134aa4u: goto label_134aa4;
        case 0x134aacu: goto label_134aac;
        case 0x134ad0u: goto label_134ad0;
        case 0x134ad8u: goto label_134ad8;
        case 0x134aecu: goto label_134aec;
        case 0x134af4u: goto label_134af4;
        case 0x134afcu: goto label_134afc;
        case 0x134b20u: goto label_134b20;
        case 0x134b28u: goto label_134b28;
        case 0x134b3cu: goto label_134b3c;
        case 0x134b44u: goto label_134b44;
        case 0x134b4cu: goto label_134b4c;
        case 0x134b70u: goto label_134b70;
        case 0x134b78u: goto label_134b78;
        case 0x134b8cu: goto label_134b8c;
        case 0x134b94u: goto label_134b94;
        case 0x134b9cu: goto label_134b9c;
        case 0x134bc0u: goto label_134bc0;
        case 0x134bc8u: goto label_134bc8;
        case 0x134bdcu: goto label_134bdc;
        case 0x134be4u: goto label_134be4;
        case 0x134becu: goto label_134bec;
        case 0x134c10u: goto label_134c10;
        case 0x134c18u: goto label_134c18;
        case 0x134c2cu: goto label_134c2c;
        case 0x134c34u: goto label_134c34;
        case 0x134c3cu: goto label_134c3c;
        case 0x134c60u: goto label_134c60;
        case 0x134c68u: goto label_134c68;
        case 0x134c7cu: goto label_134c7c;
        case 0x134c84u: goto label_134c84;
        case 0x134c8cu: goto label_134c8c;
        case 0x134cb0u: goto label_134cb0;
        case 0x134cb8u: goto label_134cb8;
        case 0x134cccu: goto label_134ccc;
        case 0x134cd4u: goto label_134cd4;
        case 0x134cdcu: goto label_134cdc;
        case 0x134d00u: goto label_134d00;
        case 0x134d08u: goto label_134d08;
        case 0x134d1cu: goto label_134d1c;
        case 0x134d24u: goto label_134d24;
        case 0x134d2cu: goto label_134d2c;
        case 0x134d30u: goto label_134d30;
        case 0x134d68u: goto label_134d68;
        case 0x134d70u: goto label_134d70;
        case 0x134d78u: goto label_134d78;
        case 0x134dc8u: goto label_134dc8;
        case 0x134dd8u: goto label_134dd8;
        case 0x134dfcu: goto label_134dfc;
        case 0x134e00u: goto label_134e00;
        case 0x134e08u: goto label_134e08;
        case 0x134e10u: goto label_134e10;
        case 0x134e2cu: goto label_134e2c;
        case 0x134e30u: goto label_134e30;
        case 0x134e50u: goto label_134e50;
        case 0x134e58u: goto label_134e58;
        case 0x134e60u: goto label_134e60;
        case 0x134e74u: goto label_134e74;
        case 0x134e7cu: goto label_134e7c;
        case 0x134e84u: goto label_134e84;
        case 0x134e8cu: goto label_134e8c;
        case 0x134ea0u: goto label_134ea0;
        case 0x134ea8u: goto label_134ea8;
        case 0x134eb0u: goto label_134eb0;
        case 0x134eb8u: goto label_134eb8;
        case 0x134edcu: goto label_134edc;
        case 0x134ef0u: goto label_134ef0;
        case 0x134ef4u: goto label_134ef4;
        case 0x134efcu: goto label_134efc;
        case 0x134f0cu: goto label_134f0c;
        case 0x134f14u: goto label_134f14;
        case 0x134f64u: goto label_134f64;
        case 0x134f78u: goto label_134f78;
        case 0x134f7cu: goto label_134f7c;
        case 0x134f98u: goto label_134f98;
        case 0x134facu: goto label_134fac;
        case 0x134fb8u: goto label_134fb8;
        case 0x134fc0u: goto label_134fc0;
        case 0x134fd4u: goto label_134fd4;
        case 0x134fdcu: goto label_134fdc;
        case 0x134fe8u: goto label_134fe8;
        case 0x134ff0u: goto label_134ff0;
        case 0x135008u: goto label_135008;
        case 0x135014u: goto label_135014;
        case 0x135024u: goto label_135024;
        case 0x13504cu: goto label_13504c;
        case 0x135060u: goto label_135060;
        case 0x135068u: goto label_135068;
        case 0x135074u: goto label_135074;
        case 0x13507cu: goto label_13507c;
        case 0x1350d8u: goto label_1350d8;
        case 0x1350ecu: goto label_1350ec;
        case 0x1350f4u: goto label_1350f4;
        case 0x1350f8u: goto label_1350f8;
        case 0x135104u: goto label_135104;
        case 0x13510cu: goto label_13510c;
        case 0x135114u: goto label_135114;
        case 0x13511cu: goto label_13511c;
        case 0x135124u: goto label_135124;
        case 0x13512cu: goto label_13512c;
        case 0x135134u: goto label_135134;
        case 0x13513cu: goto label_13513c;
        case 0x135144u: goto label_135144;
        case 0x13514cu: goto label_13514c;
        case 0x135154u: goto label_135154;
        case 0x13515cu: goto label_13515c;
        case 0x135164u: goto label_135164;
        case 0x13516cu: goto label_13516c;
        case 0x135174u: goto label_135174;
        case 0x13517cu: goto label_13517c;
        case 0x135184u: goto label_135184;
        case 0x13518cu: goto label_13518c;
        case 0x135194u: goto label_135194;
        case 0x13519cu: goto label_13519c;
        default: break;
    }

    ctx->pc = 0x134660u;

    // 0x134660: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x134660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x134664: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x134664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x134668: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x134668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x13466c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x13466cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x134670: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x134670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134674: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x134674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x134678: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x134678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13467c: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x13467cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x134680: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x134680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x134684: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x134684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x134688: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x134688u;
    SET_GPR_U32(ctx, 31, 0x134690u);
    ctx->pc = 0x13468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134688u;
    // 0x13468c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x134688u, 0x134690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134690u;
label_134690:
    // 0x134690: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x134690u;
    SET_GPR_U32(ctx, 31, 0x134698u);
    ctx->pc = 0x134694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134690u;
    // 0x134694: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x134690u, 0x134698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134698u;
label_134698:
    // 0x134698: 0x2e0f005f  sltiu       $t7, $s0, 0x5F
    ctx->pc = 0x134698u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x13469c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x13469Cu;
    {
        const bool branch_taken_0x13469c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1346A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13469Cu;
        // 0x1346a0: 0x24530048  addiu       $s3, $v0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13469c) {
            ctx->pc = 0x1346CCu;
            goto label_1346cc;
        }
    }
    ctx->pc = 0x1346A4u;
    // 0x1346a4: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x1346a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x1346a8: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x1346a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1346ac: 0x25ced104  addiu       $t6, $t6, -0x2EFC
    ctx->pc = 0x1346acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955268));
    // 0x1346b0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1346b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1346b4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1346b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1346b8: 0x1a00008  jr          $t5
    ctx->pc = 0x1346B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1346C0u: goto label_1346c0;
            case 0x1346CCu: goto label_1346cc;
            case 0x1346F0u: goto label_1346f0;
            case 0x13470Cu: goto label_13470c;
            case 0x134730u: goto label_134730;
            case 0x134738u: goto label_134738;
            case 0x134740u: goto label_134740;
            case 0x134748u: goto label_134748;
            case 0x134750u: goto label_134750;
            case 0x134758u: goto label_134758;
            case 0x134760u: goto label_134760;
            case 0x134768u: goto label_134768;
            case 0x134770u: goto label_134770;
            case 0x134778u: goto label_134778;
            case 0x1347A8u: goto label_1347a8;
            case 0x1347C0u: goto label_1347c0;
            case 0x1347CCu: goto label_1347cc;
            case 0x1347D8u: goto label_1347d8;
            case 0x1347E4u: goto label_1347e4;
            case 0x1347F0u: goto label_1347f0;
            case 0x1347FCu: goto label_1347fc;
            case 0x134808u: goto label_134808;
            case 0x1348C0u: goto label_1348c0;
            case 0x134918u: goto label_134918;
            case 0x134920u: goto label_134920;
            case 0x134930u: goto label_134930;
            case 0x13495Cu: goto label_13495c;
            case 0x134970u: goto label_134970;
            case 0x134980u: goto label_134980;
            case 0x13498Cu: goto label_13498c;
            case 0x134994u: goto label_134994;
            case 0x13499Cu: goto label_13499c;
            case 0x1349A4u: goto label_1349a4;
            case 0x1349ACu: goto label_1349ac;
            case 0x1349B4u: goto label_1349b4;
            case 0x134A38u: goto label_134a38;
            case 0x134AACu: goto label_134aac;
            case 0x134AFCu: goto label_134afc;
            case 0x134B4Cu: goto label_134b4c;
            case 0x134B9Cu: goto label_134b9c;
            case 0x134BECu: goto label_134bec;
            case 0x134C3Cu: goto label_134c3c;
            case 0x134C8Cu: goto label_134c8c;
            case 0x134CDCu: goto label_134cdc;
            case 0x134D2Cu: goto label_134d2c;
            case 0x134D78u: goto label_134d78;
            case 0x134DC8u: goto label_134dc8;
            case 0x134E2Cu: goto label_134e2c;
            case 0x134E50u: goto label_134e50;
            case 0x134E58u: goto label_134e58;
            case 0x134E60u: goto label_134e60;
            case 0x134E74u: goto label_134e74;
            case 0x134E7Cu: goto label_134e7c;
            case 0x134E84u: goto label_134e84;
            case 0x134E8Cu: goto label_134e8c;
            case 0x134EA0u: goto label_134ea0;
            case 0x134EA8u: goto label_134ea8;
            case 0x134EB0u: goto label_134eb0;
            case 0x134EB8u: goto label_134eb8;
            case 0x134F14u: goto label_134f14;
            case 0x134FDCu: goto label_134fdc;
            case 0x135008u: goto label_135008;
            case 0x135068u: goto label_135068;
            case 0x1350F4u: goto label_1350f4;
            case 0x13510Cu: goto label_13510c;
            case 0x135114u: goto label_135114;
            case 0x13511Cu: goto label_13511c;
            case 0x135124u: goto label_135124;
            case 0x13512Cu: goto label_13512c;
            case 0x135134u: goto label_135134;
            case 0x13513Cu: goto label_13513c;
            case 0x135144u: goto label_135144;
            case 0x13514Cu: goto label_13514c;
            case 0x135154u: goto label_135154;
            case 0x13515Cu: goto label_13515c;
            case 0x135164u: goto label_135164;
            case 0x13516Cu: goto label_13516c;
            case 0x135174u: goto label_135174;
            case 0x13517Cu: goto label_13517c;
            case 0x135184u: goto label_135184;
            case 0x13518Cu: goto label_13518c;
            case 0x135194u: goto label_135194;
            case 0x13519Cu: goto label_13519c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1346B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1346C0u;
label_1346c0:
    // 0x1346c0: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x1346c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1346c4:
    // 0x1346c4: 0xc04dd5a  jal         func_137568
    ctx->pc = 0x1346C4u;
    SET_GPR_U32(ctx, 31, 0x1346CCu);
    ctx->pc = 0x1346C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1346C4u;
    // 0x1346c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137568u, 0x1346C4u, 0x1346CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1346CCu;
label_1346cc:
    // 0x1346cc: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1346ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1346d0:
    // 0x1346d0: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1346d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1346d4: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1346d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1346d8: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x1346d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1346dc: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1346dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1346e0: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x1346e0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1346e4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1346e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1346e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1346E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1346ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346E8u;
        // 0x1346ec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1346E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1346F0u;
label_1346f0:
    // 0x1346f0: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1346f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1346f4:
    // 0x1346f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1346f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1346f8: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x1346f8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_1346fc:
    // 0x1346fc: 0xc04dd64  jal         func_137590
    ctx->pc = 0x1346FCu;
    SET_GPR_U32(ctx, 31, 0x134704u);
    ctx->pc = 0x137590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137590u, 0x1346FCu, 0x134704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134704u;
label_134704:
    // 0x134704: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x134704u;
    {
        const bool branch_taken_0x134704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134704u;
        // 0x134708: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134704) {
            ctx->pc = 0x1346D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346d0;
        }
    }
    ctx->pc = 0x13470Cu;
label_13470c:
    // 0x13470c: 0x8e6f0010  lw          $t7, 0x10($s3)
    ctx->pc = 0x13470cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x134710: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x134710u;
    {
        const bool branch_taken_0x134710 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x134714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134710u;
        // 0x134714: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134710) {
            ctx->pc = 0x134724u;
            goto label_134724;
        }
    }
    ctx->pc = 0x134718u;
    // 0x134718: 0x8e6f0014  lw          $t7, 0x14($s3)
    ctx->pc = 0x134718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x13471c: 0x51e0fff7  beql        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13471Cu;
    {
        const bool branch_taken_0x13471c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x13471c) {
            ctx->pc = 0x134720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13471Cu;
            // 0x134720: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1346FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346fc;
        }
    }
    ctx->pc = 0x134724u;
label_134724:
    // 0x134724: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x134724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_134728:
    // 0x134728: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x134728u;
    {
        const bool branch_taken_0x134728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134728u;
        // 0x13472c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134728) {
            ctx->pc = 0x1346FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346fc;
        }
    }
    ctx->pc = 0x134730u;
label_134730:
    // 0x134730: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x134730u;
    {
        const bool branch_taken_0x134730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134730u;
        // 0x134734: 0x8e650018  lw          $a1, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134730) {
            ctx->pc = 0x1346C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346c4;
        }
    }
    ctx->pc = 0x134738u;
label_134738:
    // 0x134738: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x134738u;
    {
        const bool branch_taken_0x134738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134738u;
        // 0x13473c: 0x8e65001c  lw          $a1, 0x1C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134738) {
            ctx->pc = 0x1346F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346f4;
        }
    }
    ctx->pc = 0x134740u;
label_134740:
    // 0x134740: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x134740u;
    {
        const bool branch_taken_0x134740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134740u;
        // 0x134744: 0x8e650020  lw          $a1, 0x20($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134740) {
            ctx->pc = 0x1346F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346f4;
        }
    }
    ctx->pc = 0x134748u;
label_134748:
    // 0x134748: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x134748u;
    {
        const bool branch_taken_0x134748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134748u;
        // 0x13474c: 0x8e650028  lw          $a1, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134748) {
            ctx->pc = 0x1346C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346c4;
        }
    }
    ctx->pc = 0x134750u;
label_134750:
    // 0x134750: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x134750u;
    {
        const bool branch_taken_0x134750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134750u;
        // 0x134754: 0x8e65002c  lw          $a1, 0x2C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134750) {
            ctx->pc = 0x1346C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346c4;
        }
    }
    ctx->pc = 0x134758u;
label_134758:
    // 0x134758: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x134758u;
    {
        const bool branch_taken_0x134758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134758u;
        // 0x13475c: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134758) {
            ctx->pc = 0x1346F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346f4;
        }
    }
    ctx->pc = 0x134760u;
label_134760:
    // 0x134760: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x134760u;
    {
        const bool branch_taken_0x134760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134760u;
        // 0x134764: 0x8e650024  lw          $a1, 0x24($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134760) {
            ctx->pc = 0x1346F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346f4;
        }
    }
    ctx->pc = 0x134768u;
label_134768:
    // 0x134768: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x134768u;
    {
        const bool branch_taken_0x134768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134768u;
        // 0x13476c: 0x8e65003c  lw          $a1, 0x3C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134768) {
            ctx->pc = 0x1346F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346f4;
        }
    }
    ctx->pc = 0x134770u;
label_134770:
    // 0x134770: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x134770u;
    {
        const bool branch_taken_0x134770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134770u;
        // 0x134774: 0x8e650040  lw          $a1, 0x40($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134770) {
            ctx->pc = 0x1346F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346f4;
        }
    }
    ctx->pc = 0x134778u;
label_134778:
    // 0x134778: 0xc040d84  jal         func_103610
    ctx->pc = 0x134778u;
    SET_GPR_U32(ctx, 31, 0x134780u);
    ctx->pc = 0x13477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134778u;
    // 0x13477c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103610u, 0x134778u, 0x134780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134780u;
label_134780:
    // 0x134780: 0x22302  srl         $a0, $v0, 12
    ctx->pc = 0x134780u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 12));
    // 0x134784: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x134784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_134788:
    // 0x134788: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134788u;
    SET_GPR_U32(ctx, 31, 0x134790u);
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134788u, 0x134790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134790u;
label_134790:
    // 0x134790: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x134790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_134794:
    // 0x134794: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x134794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_134798:
    // 0x134798: 0xc04dd6e  jal         func_1375B8
    ctx->pc = 0x134798u;
    SET_GPR_U32(ctx, 31, 0x1347A0u);
    ctx->pc = 0x1375B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B8u, 0x134798u, 0x1347A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1347A0u;
label_1347a0:
    // 0x1347a0: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1347A0u;
    {
        const bool branch_taken_0x1347a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1347A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347A0u;
        // 0x1347a4: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1347a0) {
            ctx->pc = 0x1346D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346d0;
        }
    }
    ctx->pc = 0x1347A8u;
label_1347a8:
    // 0x1347a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1347a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1347ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1347acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1347b0:
    // 0x1347b0: 0xc040ad4  jal         func_102B50
    ctx->pc = 0x1347B0u;
    SET_GPR_U32(ctx, 31, 0x1347B8u);
    ctx->pc = 0x102B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102B50u, 0x1347B0u, 0x1347B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1347B8u;
label_1347b8:
    // 0x1347b8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1347B8u;
    {
        const bool branch_taken_0x1347b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1347BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347B8u;
        // 0x1347bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1347b8) {
            ctx->pc = 0x134728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134728;
        }
    }
    ctx->pc = 0x1347C0u;
label_1347c0:
    // 0x1347c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1347c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1347c4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1347C4u;
    {
        const bool branch_taken_0x1347c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1347C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347C4u;
        // 0x1347c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1347c4) {
            ctx->pc = 0x1347B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1347b0;
        }
    }
    ctx->pc = 0x1347CCu;
label_1347cc:
    // 0x1347cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1347ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1347d0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1347D0u;
    {
        const bool branch_taken_0x1347d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1347D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347D0u;
        // 0x1347d4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1347d0) {
            ctx->pc = 0x1347B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1347b0;
        }
    }
    ctx->pc = 0x1347D8u;
label_1347d8:
    // 0x1347d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1347d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1347dc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1347DCu;
    {
        const bool branch_taken_0x1347dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1347E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347DCu;
        // 0x1347e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1347dc) {
            ctx->pc = 0x1347B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1347b0;
        }
    }
    ctx->pc = 0x1347E4u;
label_1347e4:
    // 0x1347e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1347e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1347e8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1347E8u;
    {
        const bool branch_taken_0x1347e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1347ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347E8u;
        // 0x1347ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1347e8) {
            ctx->pc = 0x1347B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1347b0;
        }
    }
    ctx->pc = 0x1347F0u;
label_1347f0:
    // 0x1347f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1347f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1347f4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1347F4u;
    {
        const bool branch_taken_0x1347f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1347F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1347F4u;
        // 0x1347f8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1347f4) {
            ctx->pc = 0x1347B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1347b0;
        }
    }
    ctx->pc = 0x1347FCu;
label_1347fc:
    // 0x1347fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1347fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134800: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x134800u;
    {
        const bool branch_taken_0x134800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134800u;
        // 0x134804: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134800) {
            ctx->pc = 0x1347B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1347b0;
        }
    }
    ctx->pc = 0x134808u;
label_134808:
    // 0x134808: 0xc05823a  jal         func_1608E8
    ctx->pc = 0x134808u;
    SET_GPR_U32(ctx, 31, 0x134810u);
    ctx->pc = 0x13480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134808u;
    // 0x13480c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1608E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608E8u, 0x134808u, 0x134810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134810u;
label_134810:
    // 0x134810: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x134810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x134814: 0x2c4f0010  sltiu       $t7, $v0, 0x10
    ctx->pc = 0x134814u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x134818: 0x11e0ffac  beqz        $t7, . + 4 + (-0x54 << 2)
    ctx->pc = 0x134818u;
    {
        const bool branch_taken_0x134818 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134818u;
        // 0x13481c: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134818) {
            ctx->pc = 0x1346CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346cc;
        }
    }
    ctx->pc = 0x134820u;
    // 0x134820: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x134820u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x134824: 0x25ced280  addiu       $t6, $t6, -0x2D80
    ctx->pc = 0x134824u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955648));
    // 0x134828: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x134828u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x13482c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x13482cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x134830: 0x1a00008  jr          $t5
    ctx->pc = 0x134830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x134838u: goto label_134838;
            case 0x134848u: goto label_134848;
            case 0x134864u: goto label_134864;
            case 0x1348B0u: goto label_1348b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134830u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x134838u;
label_134838:
    // 0x134838: 0xc058231  jal         func_1608C4
    ctx->pc = 0x134838u;
    SET_GPR_U32(ctx, 31, 0x134840u);
    ctx->pc = 0x1608C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608C4u, 0x134838u, 0x134840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134840u;
label_134840:
    // 0x134840: 0x5c400005  bgtzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x134840u;
    {
        const bool branch_taken_0x134840 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x134840) {
            ctx->pc = 0x134844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134840u;
            // 0x134844: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134858u;
            goto label_134858;
        }
    }
    ctx->pc = 0x134848u;
label_134848:
    // 0x134848: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_13484c:
    // 0x13484c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x13484cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134850: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x134850u;
    {
        const bool branch_taken_0x134850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134850u;
        // 0x134854: 0x24a5d0b8  addiu       $a1, $a1, -0x2F48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134850) {
            ctx->pc = 0x134798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134798;
        }
    }
    ctx->pc = 0x134858u;
label_134858:
    // 0x134858: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x134858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13485c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x13485Cu;
    {
        const bool branch_taken_0x13485c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13485Cu;
        // 0x134860: 0x24a5d0a8  addiu       $a1, $a1, -0x2F58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13485c) {
            ctx->pc = 0x134798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134798;
        }
    }
    ctx->pc = 0x134864u;
label_134864:
    // 0x134864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x134864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_134868:
    // 0x134868: 0xc058278  jal         func_1609E0
    ctx->pc = 0x134868u;
    SET_GPR_U32(ctx, 31, 0x134870u);
    ctx->pc = 0x1609E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1609E0u, 0x134868u, 0x134870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134870u;
label_134870:
    // 0x134870: 0x442fff9  bltzl       $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x134870u;
    {
        const bool branch_taken_0x134870 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x134870) {
            ctx->pc = 0x134874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134870u;
            // 0x134874: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134858;
        }
    }
    ctx->pc = 0x134878u;
    // 0x134878: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13487c: 0xc04db12  jal         func_136C48
    ctx->pc = 0x13487Cu;
    SET_GPR_U32(ctx, 31, 0x134884u);
    ctx->pc = 0x134880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13487Cu;
    // 0x134880: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13487Cu, 0x134884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134884u;
label_134884:
    // 0x134884: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x134884u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x134888: 0x26103308  addiu       $s0, $s0, 0x3308
    ctx->pc = 0x134888u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13064));
    // 0x13488c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13488cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134890: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134894: 0x24a5a568  addiu       $a1, $a1, -0x5A98
    ctx->pc = 0x134894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944104));
    // 0x134898: 0xc08040e  jal         func_201038
    ctx->pc = 0x134898u;
    SET_GPR_U32(ctx, 31, 0x1348A0u);
    ctx->pc = 0x13489Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134898u;
    // 0x13489c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134898u, 0x1348A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1348A0u;
label_1348a0:
    // 0x1348a0: 0x3c05003d  lui         $a1, 0x3D
    ctx->pc = 0x1348a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)61 << 16));
    // 0x1348a4: 0x24a53308  addiu       $a1, $a1, 0x3308
    ctx->pc = 0x1348a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13064));
    // 0x1348a8: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x1348A8u;
    {
        const bool branch_taken_0x1348a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1348ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348A8u;
        // 0x1348ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1348a8) {
            ctx->pc = 0x134798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134798;
        }
    }
    ctx->pc = 0x1348B0u;
label_1348b0:
    // 0x1348b0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x1348b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x1348b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1348b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1348b8: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x1348B8u;
    {
        const bool branch_taken_0x1348b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1348BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348B8u;
        // 0x1348bc: 0x24a5d0c8  addiu       $a1, $a1, -0x2F38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1348b8) {
            ctx->pc = 0x134798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134798;
        }
    }
    ctx->pc = 0x1348C0u;
label_1348c0:
    // 0x1348c0: 0xc05823a  jal         func_1608E8
    ctx->pc = 0x1348C0u;
    SET_GPR_U32(ctx, 31, 0x1348C8u);
    ctx->pc = 0x1348C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1348C0u;
    // 0x1348c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1608E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608E8u, 0x1348C0u, 0x1348C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1348C8u;
label_1348c8:
    // 0x1348c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1348c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1348cc: 0x2c4f0010  sltiu       $t7, $v0, 0x10
    ctx->pc = 0x1348ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1348d0: 0x11e0ff7e  beqz        $t7, . + 4 + (-0x82 << 2)
    ctx->pc = 0x1348D0u;
    {
        const bool branch_taken_0x1348d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1348D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1348D0u;
        // 0x1348d4: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1348d0) {
            ctx->pc = 0x1346CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346cc;
        }
    }
    ctx->pc = 0x1348D8u;
    // 0x1348d8: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x1348d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1348dc: 0x25ced2c0  addiu       $t6, $t6, -0x2D40
    ctx->pc = 0x1348dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955712));
    // 0x1348e0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1348e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1348e4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1348e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1348e8: 0x1a00008  jr          $t5
    ctx->pc = 0x1348E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x134848u: goto label_134848;
            case 0x1348B0u: goto label_1348b0;
            case 0x1348F0u: goto label_1348f0;
            case 0x134910u: goto label_134910;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1348E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1348F0u;
label_1348f0:
    // 0x1348f0: 0xc058231  jal         func_1608C4
    ctx->pc = 0x1348F0u;
    SET_GPR_U32(ctx, 31, 0x1348F8u);
    ctx->pc = 0x1608C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608C4u, 0x1348F0u, 0x1348F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1348F8u;
label_1348f8:
    // 0x1348f8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1348f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1348fc: 0x5040ffd6  beql        $v0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1348FCu;
    {
        const bool branch_taken_0x1348fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1348fc) {
            ctx->pc = 0x134900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1348FCu;
            // 0x134900: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x134858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134858;
        }
    }
    ctx->pc = 0x134904u;
    // 0x134904: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x134904u;
    {
        const bool branch_taken_0x134904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134904u;
        // 0x134908: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134904) {
            ctx->pc = 0x13484Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13484c;
        }
    }
    ctx->pc = 0x13490Cu;
    // 0x13490c: 0x0  nop
    ctx->pc = 0x13490cu;
    // NOP
label_134910:
    // 0x134910: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x134910u;
    {
        const bool branch_taken_0x134910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134910u;
        // 0x134914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134910) {
            ctx->pc = 0x134868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134868;
        }
    }
    ctx->pc = 0x134918u;
label_134918:
    // 0x134918: 0x1000ff76  b           . + 4 + (-0x8A << 2)
    ctx->pc = 0x134918u;
    {
        const bool branch_taken_0x134918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134918u;
        // 0x13491c: 0x8e650044  lw          $a1, 0x44($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134918) {
            ctx->pc = 0x1346F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1346f4;
        }
    }
    ctx->pc = 0x134920u;
label_134920:
    // 0x134920: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134924: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x134924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134928: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x134928u;
    {
        const bool branch_taken_0x134928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134928u;
        // 0x13492c: 0x24a5d0d8  addiu       $a1, $a1, -0x2F28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134928) {
            ctx->pc = 0x134798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134798;
        }
    }
    ctx->pc = 0x134930u;
label_134930:
    // 0x134930: 0x3c05158e  lui         $a1, 0x158E
    ctx->pc = 0x134930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5518 << 16));
    // 0x134934: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134938: 0x34a50eab  ori         $a1, $a1, 0xEAB
    ctx->pc = 0x134938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3755);
label_13493c:
    // 0x13493c: 0xc040648  jal         func_101920
    ctx->pc = 0x13493Cu;
    SET_GPR_U32(ctx, 31, 0x134944u);
    ctx->pc = 0x134940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13493Cu;
    // 0x134940: 0x3c10003d  lui         $s0, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101920u, 0x13493Cu, 0x134944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134944u;
label_134944:
    // 0x134944: 0x26103308  addiu       $s0, $s0, 0x3308
    ctx->pc = 0x134944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13064));
    // 0x134948: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13494c: 0xc040730  jal         func_101CC0
    ctx->pc = 0x13494Cu;
    SET_GPR_U32(ctx, 31, 0x134954u);
    ctx->pc = 0x134950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13494Cu;
    // 0x134950: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CC0u, 0x13494Cu, 0x134954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134954u;
label_134954:
    // 0x134954: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x134954u;
    {
        const bool branch_taken_0x134954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134954) {
            ctx->pc = 0x1348A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1348a0;
        }
    }
    ctx->pc = 0x13495Cu;
label_13495c:
    // 0x13495c: 0xc040748  jal         func_101D20
    ctx->pc = 0x13495Cu;
    SET_GPR_U32(ctx, 31, 0x134964u);
    ctx->pc = 0x134960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13495Cu;
    // 0x134960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101D20u, 0x13495Cu, 0x134964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134964u;
label_134964:
    // 0x134964: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x134964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134968: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x134968u;
    {
        const bool branch_taken_0x134968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134968u;
        // 0x13496c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134968) {
            ctx->pc = 0x13493Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13493c;
        }
    }
    ctx->pc = 0x134970u;
label_134970:
    // 0x134970: 0xc040b00  jal         func_102C00
    ctx->pc = 0x134970u;
    SET_GPR_U32(ctx, 31, 0x134978u);
    ctx->pc = 0x134974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134970u;
    // 0x134974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C00u, 0x134970u, 0x134978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134978u;
label_134978:
    // 0x134978: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x134978u;
    {
        const bool branch_taken_0x134978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134978u;
        // 0x13497c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134978) {
            ctx->pc = 0x134794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134794;
        }
    }
    ctx->pc = 0x134980u;
label_134980:
    // 0x134980: 0x8e64005c  lw          $a0, 0x5C($s3)
    ctx->pc = 0x134980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_134984:
    // 0x134984: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x134984u;
    {
        const bool branch_taken_0x134984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134984u;
        // 0x134988: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134984) {
            ctx->pc = 0x134788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134788;
        }
    }
    ctx->pc = 0x13498Cu;
label_13498c:
    // 0x13498c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x13498Cu;
    {
        const bool branch_taken_0x13498c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13498Cu;
        // 0x134990: 0x8e640060  lw          $a0, 0x60($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13498c) {
            ctx->pc = 0x134984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134984;
        }
    }
    ctx->pc = 0x134994u;
label_134994:
    // 0x134994: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x134994u;
    {
        const bool branch_taken_0x134994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134994u;
        // 0x134998: 0x8e640064  lw          $a0, 0x64($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134994) {
            ctx->pc = 0x134984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134984;
        }
    }
    ctx->pc = 0x13499Cu;
label_13499c:
    // 0x13499c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x13499Cu;
    {
        const bool branch_taken_0x13499c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1349A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13499Cu;
        // 0x1349a0: 0x8e64006c  lw          $a0, 0x6C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13499c) {
            ctx->pc = 0x134984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134984;
        }
    }
    ctx->pc = 0x1349A4u;
label_1349a4:
    // 0x1349a4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1349A4u;
    {
        const bool branch_taken_0x1349a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1349A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1349A4u;
        // 0x1349a8: 0x8e640070  lw          $a0, 0x70($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1349a4) {
            ctx->pc = 0x134984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134984;
        }
    }
    ctx->pc = 0x1349ACu;
label_1349ac:
    // 0x1349ac: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1349ACu;
    {
        const bool branch_taken_0x1349ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1349B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1349ACu;
        // 0x1349b0: 0x8e640074  lw          $a0, 0x74($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1349ac) {
            ctx->pc = 0x134984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134984;
        }
    }
    ctx->pc = 0x1349B4u;
label_1349b4:
    // 0x1349b4: 0x8e6d006c  lw          $t5, 0x6C($s3)
    ctx->pc = 0x1349b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x1349b8: 0x11a0001d  beqz        $t5, . + 4 + (0x1D << 2)
    ctx->pc = 0x1349B8u;
    {
        const bool branch_taken_0x1349b8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1349BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1349B8u;
        // 0x1349bc: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1349b8) {
            ctx->pc = 0x134A30u;
            goto label_134a30;
        }
    }
    ctx->pc = 0x1349C0u;
    // 0x1349c0: 0x8e6f00b0  lw          $t7, 0xB0($s3)
    ctx->pc = 0x1349c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
    // 0x1349c4: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1349C4u;
    {
        const bool branch_taken_0x1349c4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1349c4) {
            ctx->pc = 0x1349C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1349C4u;
            // 0x1349c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1349CCu;
            goto label_1349cc;
        }
    }
    ctx->pc = 0x1349CCu;
label_1349cc:
    // 0x1349cc: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1349ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1349d0: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x1349d0u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1349d4: 0x2012  mflo        $a0
    ctx->pc = 0x1349d4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_1349d8:
    // 0x1349d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1349d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1349dc: 0xc04db12  jal         func_136C48
    ctx->pc = 0x1349DCu;
    SET_GPR_U32(ctx, 31, 0x1349E4u);
    ctx->pc = 0x1349E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1349DCu;
    // 0x1349e0: 0x27b10020  addiu       $s1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1349DCu, 0x1349E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1349E4u;
label_1349e4:
    // 0x1349e4: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x1349e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x1349e8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1349e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1349ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1349ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1349f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1349f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1349f4: 0xc08040e  jal         func_201038
    ctx->pc = 0x1349F4u;
    SET_GPR_U32(ctx, 31, 0x1349FCu);
    ctx->pc = 0x1349F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1349F4u;
    // 0x1349f8: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1349F4u, 0x1349FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1349FCu;
label_1349fc:
    // 0x1349fc: 0x26103308  addiu       $s0, $s0, 0x3308
    ctx->pc = 0x1349fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13064));
    // 0x134a00: 0x8e6400b0  lw          $a0, 0xB0($s3)
    ctx->pc = 0x134a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
    // 0x134a04: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134A04u;
    SET_GPR_U32(ctx, 31, 0x134A0Cu);
    ctx->pc = 0x134A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134A04u;
    // 0x134a08: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134A04u, 0x134A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134A0Cu;
label_134a0c:
    // 0x134a0c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134a10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134a10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134a14: 0x24a5a578  addiu       $a1, $a1, -0x5A88
    ctx->pc = 0x134a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944120));
    // 0x134a18: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x134a18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134a1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_134a20:
    // 0x134a20: 0xc08040e  jal         func_201038
    ctx->pc = 0x134A20u;
    SET_GPR_U32(ctx, 31, 0x134A28u);
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134A20u, 0x134A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134A28u;
label_134a28:
    // 0x134a28: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x134A28u;
    {
        const bool branch_taken_0x134a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134a28) {
            ctx->pc = 0x1348A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1348a0;
        }
    }
    ctx->pc = 0x134A30u;
label_134a30:
    // 0x134a30: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x134A30u;
    {
        const bool branch_taken_0x134a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A30u;
        // 0x134a34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a30) {
            ctx->pc = 0x1349D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1349d8;
        }
    }
    ctx->pc = 0x134A38u;
label_134a38:
    // 0x134a38: 0x8e6d006c  lw          $t5, 0x6C($s3)
    ctx->pc = 0x134a38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x134a3c: 0x11a00019  beqz        $t5, . + 4 + (0x19 << 2)
    ctx->pc = 0x134A3Cu;
    {
        const bool branch_taken_0x134a3c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x134A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A3Cu;
        // 0x134a40: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a3c) {
            ctx->pc = 0x134AA4u;
            goto label_134aa4;
        }
    }
    ctx->pc = 0x134A44u;
    // 0x134a44: 0x8e6f00b4  lw          $t7, 0xB4($s3)
    ctx->pc = 0x134a44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
    // 0x134a48: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134A48u;
    {
        const bool branch_taken_0x134a48 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134a48) {
            ctx->pc = 0x134A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134A48u;
            // 0x134a4c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134A50u;
            goto label_134a50;
        }
    }
    ctx->pc = 0x134A50u;
label_134a50:
    // 0x134a50: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x134a50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x134a54: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x134a54u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x134a58: 0x2012  mflo        $a0
    ctx->pc = 0x134a58u;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_134a5c:
    // 0x134a5c: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134A5Cu;
    SET_GPR_U32(ctx, 31, 0x134A64u);
    ctx->pc = 0x134A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134A5Cu;
    // 0x134a60: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134A5Cu, 0x134A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134A64u;
label_134a64:
    // 0x134a64: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134a64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134a68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134a6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134a70: 0xc08040e  jal         func_201038
    ctx->pc = 0x134A70u;
    SET_GPR_U32(ctx, 31, 0x134A78u);
    ctx->pc = 0x134A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134A70u;
    // 0x134a74: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134A70u, 0x134A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134A78u;
label_134a78:
    // 0x134a78: 0x8e6400b4  lw          $a0, 0xB4($s3)
    ctx->pc = 0x134a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 180)));
label_134a7c:
    // 0x134a7c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x134a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x134a80: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134A80u;
    SET_GPR_U32(ctx, 31, 0x134A88u);
    ctx->pc = 0x134A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134A80u;
    // 0x134a84: 0x3c10003d  lui         $s0, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134A80u, 0x134A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134A88u;
label_134a88:
    // 0x134a88: 0x26103308  addiu       $s0, $s0, 0x3308
    ctx->pc = 0x134a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13064));
    // 0x134a8c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134a90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134a90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134a94: 0x24a5a578  addiu       $a1, $a1, -0x5A88
    ctx->pc = 0x134a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944120));
    // 0x134a98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134a9c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x134A9Cu;
    {
        const bool branch_taken_0x134a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134A9Cu;
        // 0x134aa0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134a9c) {
            ctx->pc = 0x134A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a20;
        }
    }
    ctx->pc = 0x134AA4u;
label_134aa4:
    // 0x134aa4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x134AA4u;
    {
        const bool branch_taken_0x134aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134AA4u;
        // 0x134aa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134aa4) {
            ctx->pc = 0x134A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a5c;
        }
    }
    ctx->pc = 0x134AACu;
label_134aac:
    // 0x134aac: 0x8e6d006c  lw          $t5, 0x6C($s3)
    ctx->pc = 0x134aacu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x134ab0: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x134AB0u;
    {
        const bool branch_taken_0x134ab0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x134AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134AB0u;
        // 0x134ab4: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ab0) {
            ctx->pc = 0x134AF4u;
            goto label_134af4;
        }
    }
    ctx->pc = 0x134AB8u;
    // 0x134ab8: 0x8e6f00b8  lw          $t7, 0xB8($s3)
    ctx->pc = 0x134ab8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
    // 0x134abc: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134ABCu;
    {
        const bool branch_taken_0x134abc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134abc) {
            ctx->pc = 0x134AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134ABCu;
            // 0x134ac0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134AC4u;
            goto label_134ac4;
        }
    }
    ctx->pc = 0x134AC4u;
label_134ac4:
    // 0x134ac4: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x134ac4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x134ac8: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x134ac8u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x134acc: 0x2012  mflo        $a0
    ctx->pc = 0x134accu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_134ad0:
    // 0x134ad0: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134AD0u;
    SET_GPR_U32(ctx, 31, 0x134AD8u);
    ctx->pc = 0x134AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134AD0u;
    // 0x134ad4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134AD0u, 0x134AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134AD8u;
label_134ad8:
    // 0x134ad8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134adc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134ae0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134ae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134ae4: 0xc08040e  jal         func_201038
    ctx->pc = 0x134AE4u;
    SET_GPR_U32(ctx, 31, 0x134AECu);
    ctx->pc = 0x134AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134AE4u;
    // 0x134ae8: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134AE4u, 0x134AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134AECu;
label_134aec:
    // 0x134aec: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x134AECu;
    {
        const bool branch_taken_0x134aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134AECu;
        // 0x134af0: 0x8e6400b8  lw          $a0, 0xB8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134aec) {
            ctx->pc = 0x134A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a7c;
        }
    }
    ctx->pc = 0x134AF4u;
label_134af4:
    // 0x134af4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x134AF4u;
    {
        const bool branch_taken_0x134af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134AF4u;
        // 0x134af8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134af4) {
            ctx->pc = 0x134AD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134ad0;
        }
    }
    ctx->pc = 0x134AFCu;
label_134afc:
    // 0x134afc: 0x8e6d0070  lw          $t5, 0x70($s3)
    ctx->pc = 0x134afcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x134b00: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x134B00u;
    {
        const bool branch_taken_0x134b00 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x134B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B00u;
        // 0x134b04: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b00) {
            ctx->pc = 0x134B44u;
            goto label_134b44;
        }
    }
    ctx->pc = 0x134B08u;
    // 0x134b08: 0x8e6f00c0  lw          $t7, 0xC0($s3)
    ctx->pc = 0x134b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 192)));
    // 0x134b0c: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134B0Cu;
    {
        const bool branch_taken_0x134b0c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134b0c) {
            ctx->pc = 0x134B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134B0Cu;
            // 0x134b10: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134B14u;
            goto label_134b14;
        }
    }
    ctx->pc = 0x134B14u;
label_134b14:
    // 0x134b14: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x134b14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x134b18: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x134b18u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x134b1c: 0x2012  mflo        $a0
    ctx->pc = 0x134b1cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_134b20:
    // 0x134b20: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134B20u;
    SET_GPR_U32(ctx, 31, 0x134B28u);
    ctx->pc = 0x134B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134B20u;
    // 0x134b24: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134B20u, 0x134B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134B28u;
label_134b28:
    // 0x134b28: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134b2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b34: 0xc08040e  jal         func_201038
    ctx->pc = 0x134B34u;
    SET_GPR_U32(ctx, 31, 0x134B3Cu);
    ctx->pc = 0x134B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134B34u;
    // 0x134b38: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134B34u, 0x134B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134B3Cu;
label_134b3c:
    // 0x134b3c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x134B3Cu;
    {
        const bool branch_taken_0x134b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B3Cu;
        // 0x134b40: 0x8e6400c0  lw          $a0, 0xC0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b3c) {
            ctx->pc = 0x134A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a7c;
        }
    }
    ctx->pc = 0x134B44u;
label_134b44:
    // 0x134b44: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x134B44u;
    {
        const bool branch_taken_0x134b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B44u;
        // 0x134b48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b44) {
            ctx->pc = 0x134B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134b20;
        }
    }
    ctx->pc = 0x134B4Cu;
label_134b4c:
    // 0x134b4c: 0x8e6d0070  lw          $t5, 0x70($s3)
    ctx->pc = 0x134b4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x134b50: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x134B50u;
    {
        const bool branch_taken_0x134b50 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x134B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B50u;
        // 0x134b54: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b50) {
            ctx->pc = 0x134B94u;
            goto label_134b94;
        }
    }
    ctx->pc = 0x134B58u;
    // 0x134b58: 0x8e6f00c4  lw          $t7, 0xC4($s3)
    ctx->pc = 0x134b58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 196)));
    // 0x134b5c: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134B5Cu;
    {
        const bool branch_taken_0x134b5c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134b5c) {
            ctx->pc = 0x134B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134B5Cu;
            // 0x134b60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134B64u;
            goto label_134b64;
        }
    }
    ctx->pc = 0x134B64u;
label_134b64:
    // 0x134b64: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x134b64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x134b68: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x134b68u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x134b6c: 0x2012  mflo        $a0
    ctx->pc = 0x134b6cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_134b70:
    // 0x134b70: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134B70u;
    SET_GPR_U32(ctx, 31, 0x134B78u);
    ctx->pc = 0x134B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134B70u;
    // 0x134b74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134B70u, 0x134B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134B78u;
label_134b78:
    // 0x134b78: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134b78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134b7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b80: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134b84: 0xc08040e  jal         func_201038
    ctx->pc = 0x134B84u;
    SET_GPR_U32(ctx, 31, 0x134B8Cu);
    ctx->pc = 0x134B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134B84u;
    // 0x134b88: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134B84u, 0x134B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134B8Cu;
label_134b8c:
    // 0x134b8c: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x134B8Cu;
    {
        const bool branch_taken_0x134b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B8Cu;
        // 0x134b90: 0x8e6400c4  lw          $a0, 0xC4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b8c) {
            ctx->pc = 0x134A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a7c;
        }
    }
    ctx->pc = 0x134B94u;
label_134b94:
    // 0x134b94: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x134B94u;
    {
        const bool branch_taken_0x134b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134B94u;
        // 0x134b98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134b94) {
            ctx->pc = 0x134B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134b70;
        }
    }
    ctx->pc = 0x134B9Cu;
label_134b9c:
    // 0x134b9c: 0x8e6d0070  lw          $t5, 0x70($s3)
    ctx->pc = 0x134b9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x134ba0: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x134BA0u;
    {
        const bool branch_taken_0x134ba0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x134BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134BA0u;
        // 0x134ba4: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ba0) {
            ctx->pc = 0x134BE4u;
            goto label_134be4;
        }
    }
    ctx->pc = 0x134BA8u;
    // 0x134ba8: 0x8e6f00c8  lw          $t7, 0xC8($s3)
    ctx->pc = 0x134ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 200)));
    // 0x134bac: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134BACu;
    {
        const bool branch_taken_0x134bac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134bac) {
            ctx->pc = 0x134BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134BACu;
            // 0x134bb0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134BB4u;
            goto label_134bb4;
        }
    }
    ctx->pc = 0x134BB4u;
label_134bb4:
    // 0x134bb4: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x134bb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x134bb8: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x134bb8u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x134bbc: 0x2012  mflo        $a0
    ctx->pc = 0x134bbcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_134bc0:
    // 0x134bc0: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134BC0u;
    SET_GPR_U32(ctx, 31, 0x134BC8u);
    ctx->pc = 0x134BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134BC0u;
    // 0x134bc4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134BC0u, 0x134BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134BC8u;
label_134bc8:
    // 0x134bc8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134bcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134bd4: 0xc08040e  jal         func_201038
    ctx->pc = 0x134BD4u;
    SET_GPR_U32(ctx, 31, 0x134BDCu);
    ctx->pc = 0x134BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134BD4u;
    // 0x134bd8: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134BD4u, 0x134BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134BDCu;
label_134bdc:
    // 0x134bdc: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x134BDCu;
    {
        const bool branch_taken_0x134bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134BDCu;
        // 0x134be0: 0x8e6400c8  lw          $a0, 0xC8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134bdc) {
            ctx->pc = 0x134A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a7c;
        }
    }
    ctx->pc = 0x134BE4u;
label_134be4:
    // 0x134be4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x134BE4u;
    {
        const bool branch_taken_0x134be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134BE4u;
        // 0x134be8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134be4) {
            ctx->pc = 0x134BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134bc0;
        }
    }
    ctx->pc = 0x134BECu;
label_134bec:
    // 0x134bec: 0x8e6d0070  lw          $t5, 0x70($s3)
    ctx->pc = 0x134becu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x134bf0: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x134BF0u;
    {
        const bool branch_taken_0x134bf0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x134BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134BF0u;
        // 0x134bf4: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134bf0) {
            ctx->pc = 0x134C34u;
            goto label_134c34;
        }
    }
    ctx->pc = 0x134BF8u;
    // 0x134bf8: 0x8e6f007c  lw          $t7, 0x7C($s3)
    ctx->pc = 0x134bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
    // 0x134bfc: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134BFCu;
    {
        const bool branch_taken_0x134bfc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134bfc) {
            ctx->pc = 0x134C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134BFCu;
            // 0x134c00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C04u;
            goto label_134c04;
        }
    }
    ctx->pc = 0x134C04u;
label_134c04:
    // 0x134c04: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x134c04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x134c08: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x134c08u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x134c0c: 0x2012  mflo        $a0
    ctx->pc = 0x134c0cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_134c10:
    // 0x134c10: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134C10u;
    SET_GPR_U32(ctx, 31, 0x134C18u);
    ctx->pc = 0x134C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134C10u;
    // 0x134c14: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134C10u, 0x134C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134C18u;
label_134c18:
    // 0x134c18: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134c1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134c20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134c20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134c24: 0xc08040e  jal         func_201038
    ctx->pc = 0x134C24u;
    SET_GPR_U32(ctx, 31, 0x134C2Cu);
    ctx->pc = 0x134C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134C24u;
    // 0x134c28: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134C24u, 0x134C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134C2Cu;
label_134c2c:
    // 0x134c2c: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x134C2Cu;
    {
        const bool branch_taken_0x134c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C2Cu;
        // 0x134c30: 0x8e64007c  lw          $a0, 0x7C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c2c) {
            ctx->pc = 0x134A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a7c;
        }
    }
    ctx->pc = 0x134C34u;
label_134c34:
    // 0x134c34: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x134C34u;
    {
        const bool branch_taken_0x134c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C34u;
        // 0x134c38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c34) {
            ctx->pc = 0x134C10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134c10;
        }
    }
    ctx->pc = 0x134C3Cu;
label_134c3c:
    // 0x134c3c: 0x8e6d0070  lw          $t5, 0x70($s3)
    ctx->pc = 0x134c3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x134c40: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x134C40u;
    {
        const bool branch_taken_0x134c40 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x134C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C40u;
        // 0x134c44: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c40) {
            ctx->pc = 0x134C84u;
            goto label_134c84;
        }
    }
    ctx->pc = 0x134C48u;
    // 0x134c48: 0x8e6f0084  lw          $t7, 0x84($s3)
    ctx->pc = 0x134c48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
    // 0x134c4c: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134C4Cu;
    {
        const bool branch_taken_0x134c4c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134c4c) {
            ctx->pc = 0x134C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134C4Cu;
            // 0x134c50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134C54u;
            goto label_134c54;
        }
    }
    ctx->pc = 0x134C54u;
label_134c54:
    // 0x134c54: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x134c54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x134c58: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x134c58u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x134c5c: 0x2012  mflo        $a0
    ctx->pc = 0x134c5cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_134c60:
    // 0x134c60: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134C60u;
    SET_GPR_U32(ctx, 31, 0x134C68u);
    ctx->pc = 0x134C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134C60u;
    // 0x134c64: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134C60u, 0x134C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134C68u;
label_134c68:
    // 0x134c68: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134c6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134c70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134c74: 0xc08040e  jal         func_201038
    ctx->pc = 0x134C74u;
    SET_GPR_U32(ctx, 31, 0x134C7Cu);
    ctx->pc = 0x134C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134C74u;
    // 0x134c78: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134C74u, 0x134C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134C7Cu;
label_134c7c:
    // 0x134c7c: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x134C7Cu;
    {
        const bool branch_taken_0x134c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C7Cu;
        // 0x134c80: 0x8e640084  lw          $a0, 0x84($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c7c) {
            ctx->pc = 0x134A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a7c;
        }
    }
    ctx->pc = 0x134C84u;
label_134c84:
    // 0x134c84: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x134C84u;
    {
        const bool branch_taken_0x134c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C84u;
        // 0x134c88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c84) {
            ctx->pc = 0x134C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134c60;
        }
    }
    ctx->pc = 0x134C8Cu;
label_134c8c:
    // 0x134c8c: 0x8e6d006c  lw          $t5, 0x6C($s3)
    ctx->pc = 0x134c8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x134c90: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x134C90u;
    {
        const bool branch_taken_0x134c90 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x134C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134C90u;
        // 0x134c94: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134c90) {
            ctx->pc = 0x134CD4u;
            goto label_134cd4;
        }
    }
    ctx->pc = 0x134C98u;
    // 0x134c98: 0x8e6f0080  lw          $t7, 0x80($s3)
    ctx->pc = 0x134c98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
    // 0x134c9c: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134C9Cu;
    {
        const bool branch_taken_0x134c9c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134c9c) {
            ctx->pc = 0x134CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134C9Cu;
            // 0x134ca0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134CA4u;
            goto label_134ca4;
        }
    }
    ctx->pc = 0x134CA4u;
label_134ca4:
    // 0x134ca4: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x134ca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x134ca8: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x134ca8u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x134cac: 0x2012  mflo        $a0
    ctx->pc = 0x134cacu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_134cb0:
    // 0x134cb0: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134CB0u;
    SET_GPR_U32(ctx, 31, 0x134CB8u);
    ctx->pc = 0x134CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134CB0u;
    // 0x134cb4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134CB0u, 0x134CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134CB8u;
label_134cb8:
    // 0x134cb8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134cbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134cc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134cc4: 0xc08040e  jal         func_201038
    ctx->pc = 0x134CC4u;
    SET_GPR_U32(ctx, 31, 0x134CCCu);
    ctx->pc = 0x134CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134CC4u;
    // 0x134cc8: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134CC4u, 0x134CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134CCCu;
label_134ccc:
    // 0x134ccc: 0x1000ff6b  b           . + 4 + (-0x95 << 2)
    ctx->pc = 0x134CCCu;
    {
        const bool branch_taken_0x134ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134CCCu;
        // 0x134cd0: 0x8e640080  lw          $a0, 0x80($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ccc) {
            ctx->pc = 0x134A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a7c;
        }
    }
    ctx->pc = 0x134CD4u;
label_134cd4:
    // 0x134cd4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x134CD4u;
    {
        const bool branch_taken_0x134cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134CD4u;
        // 0x134cd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134cd4) {
            ctx->pc = 0x134CB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134cb0;
        }
    }
    ctx->pc = 0x134CDCu;
label_134cdc:
    // 0x134cdc: 0x8e6d006c  lw          $t5, 0x6C($s3)
    ctx->pc = 0x134cdcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x134ce0: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x134CE0u;
    {
        const bool branch_taken_0x134ce0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x134CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134CE0u;
        // 0x134ce4: 0x240e0064  addiu       $t6, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ce0) {
            ctx->pc = 0x134D24u;
            goto label_134d24;
        }
    }
    ctx->pc = 0x134CE8u;
    // 0x134ce8: 0x8e6f0088  lw          $t7, 0x88($s3)
    ctx->pc = 0x134ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 136)));
    // 0x134cec: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134CECu;
    {
        const bool branch_taken_0x134cec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x134cec) {
            ctx->pc = 0x134CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134CECu;
            // 0x134cf0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134CF4u;
            goto label_134cf4;
        }
    }
    ctx->pc = 0x134CF4u;
label_134cf4:
    // 0x134cf4: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x134cf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x134cf8: 0x1ed001b  divu        $zero, $t7, $t5
    ctx->pc = 0x134cf8u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x134cfc: 0x2012  mflo        $a0
    ctx->pc = 0x134cfcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
label_134d00:
    // 0x134d00: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134D00u;
    SET_GPR_U32(ctx, 31, 0x134D08u);
    ctx->pc = 0x134D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134D00u;
    // 0x134d04: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134D00u, 0x134D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134D08u;
label_134d08:
    // 0x134d08: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134d0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134d10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134d14: 0xc08040e  jal         func_201038
    ctx->pc = 0x134D14u;
    SET_GPR_U32(ctx, 31, 0x134D1Cu);
    ctx->pc = 0x134D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134D14u;
    // 0x134d18: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134D14u, 0x134D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134D1Cu;
label_134d1c:
    // 0x134d1c: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x134D1Cu;
    {
        const bool branch_taken_0x134d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D1Cu;
        // 0x134d20: 0x8e640088  lw          $a0, 0x88($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134d1c) {
            ctx->pc = 0x134A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134a7c;
        }
    }
    ctx->pc = 0x134D24u;
label_134d24:
    // 0x134d24: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x134D24u;
    {
        const bool branch_taken_0x134d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D24u;
        // 0x134d28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134d24) {
            ctx->pc = 0x134D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134d00;
        }
    }
    ctx->pc = 0x134D2Cu;
label_134d2c:
    // 0x134d2c: 0x8e650058  lw          $a1, 0x58($s3)
    ctx->pc = 0x134d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_134d30:
    // 0x134d30: 0x240d003c  addiu       $t5, $zero, 0x3C
    ctx->pc = 0x134d30u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134d34: 0x240f0e10  addiu       $t7, $zero, 0xE10
    ctx->pc = 0x134d34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x134d38: 0xad001b  divu        $zero, $a1, $t5
    ctx->pc = 0x134d38u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x134d3c: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x134d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134d40: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134D40u;
    {
        const bool branch_taken_0x134d40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x134d40) {
            ctx->pc = 0x134D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134D40u;
            // 0x134d44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134D48u;
            goto label_134d48;
        }
    }
    ctx->pc = 0x134D48u;
label_134d48:
    // 0x134d48: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x134d48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x134d4c: 0x24843308  addiu       $a0, $a0, 0x3308
    ctx->pc = 0x134d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13064));
    // 0x134d50: 0x6012  mflo        $t4
    ctx->pc = 0x134d50u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x134d54: 0x3810  mfhi        $a3
    ctx->pc = 0x134d54u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x134d58: 0xaf001b  divu        $zero, $a1, $t7
    ctx->pc = 0x134d58u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x134d5c: 0x2812  mflo        $a1
    ctx->pc = 0x134d5cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x134d60: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x134d60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134d64: 0x18d001b  divu        $zero, $t4, $t5
    ctx->pc = 0x134d64u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
label_134d68:
    // 0x134d68: 0xc04c61a  jal         func_131868
    ctx->pc = 0x134D68u;
    SET_GPR_U32(ctx, 31, 0x134D70u);
    ctx->pc = 0x134D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134D68u;
    // 0x134d6c: 0x3010  mfhi        $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ctx->hi);
    ctx->in_delay_slot = false;
    ctx->pc = 0x131868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131868u, 0x134D68u, 0x134D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134D70u;
label_134d70:
    // 0x134d70: 0x1000fe88  b           . + 4 + (-0x178 << 2)
    ctx->pc = 0x134D70u;
    {
        const bool branch_taken_0x134d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134D70u;
        // 0x134d74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134d70) {
            ctx->pc = 0x134794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134794;
        }
    }
    ctx->pc = 0x134D78u;
label_134d78:
    // 0x134d78: 0x8e6f0098  lw          $t7, 0x98($s3)
    ctx->pc = 0x134d78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 152)));
    // 0x134d7c: 0x240c003c  addiu       $t4, $zero, 0x3C
    ctx->pc = 0x134d7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134d80: 0x8e65008c  lw          $a1, 0x8C($s3)
    ctx->pc = 0x134d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 140)));
    // 0x134d84: 0x240e0e10  addiu       $t6, $zero, 0xE10
    ctx->pc = 0x134d84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3600));
    // 0x134d88: 0x8e6b00a4  lw          $t3, 0xA4($s3)
    ctx->pc = 0x134d88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 164)));
    // 0x134d8c: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x134d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x134d90: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x134d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x134d94: 0x24843308  addiu       $a0, $a0, 0x3308
    ctx->pc = 0x134d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13064));
    // 0x134d98: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x134d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x134d9c: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x134d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134da0: 0xac001b  divu        $zero, $a1, $t4
    ctx->pc = 0x134da0u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x134da4: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134DA4u;
    {
        const bool branch_taken_0x134da4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x134da4) {
            ctx->pc = 0x134DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134DA4u;
            // 0x134da8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134DACu;
            goto label_134dac;
        }
    }
    ctx->pc = 0x134DACu;
label_134dac:
    // 0x134dac: 0x6812  mflo        $t5
    ctx->pc = 0x134dacu;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x134db0: 0x3810  mfhi        $a3
    ctx->pc = 0x134db0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x134db4: 0xae001b  divu        $zero, $a1, $t6
    ctx->pc = 0x134db4u;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x134db8: 0x2812  mflo        $a1
    ctx->pc = 0x134db8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x134dbc: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x134dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134dc0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x134DC0u;
    {
        const bool branch_taken_0x134dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134DC0u;
        // 0x134dc4: 0x1ac001b  divu        $zero, $t5, $t4 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x134dc0) {
            ctx->pc = 0x134D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134d68;
        }
    }
    ctx->pc = 0x134DC8u;
label_134dc8:
    // 0x134dc8: 0x8e62006c  lw          $v0, 0x6C($s3)
    ctx->pc = 0x134dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x134dcc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x134DCCu;
    {
        const bool branch_taken_0x134dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x134DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134DCCu;
        // 0x134dd0: 0x240f003c  addiu       $t7, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134dcc) {
            ctx->pc = 0x134E10u;
            goto label_134e10;
        }
    }
    ctx->pc = 0x134DD4u;
    // 0x134dd4: 0x8e65008c  lw          $a1, 0x8C($s3)
    ctx->pc = 0x134dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 140)));
label_134dd8:
    // 0x134dd8: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x134dd8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x134ddc: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x134ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134de0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134DE0u;
    {
        const bool branch_taken_0x134de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x134de0) {
            ctx->pc = 0x134DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134DE0u;
            // 0x134de4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134DE8u;
            goto label_134de8;
        }
    }
    ctx->pc = 0x134DE8u;
label_134de8:
    // 0x134de8: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x134de8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134dec: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x134decu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x134df0: 0x24843308  addiu       $a0, $a0, 0x3308
    ctx->pc = 0x134df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13064));
    // 0x134df4: 0x2812  mflo        $a1
    ctx->pc = 0x134df4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x134df8: 0xae001b  divu        $zero, $a1, $t6
    ctx->pc = 0x134df8u;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_134dfc:
    // 0x134dfc: 0x2812  mflo        $a1
    ctx->pc = 0x134dfcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_134e00:
    // 0x134e00: 0xc04c648  jal         func_131920
    ctx->pc = 0x134E00u;
    SET_GPR_U32(ctx, 31, 0x134E08u);
    ctx->pc = 0x134E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134E00u;
    // 0x134e04: 0x3010  mfhi        $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, ctx->hi);
    ctx->in_delay_slot = false;
    ctx->pc = 0x131920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131920u, 0x134E00u, 0x134E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134E08u;
label_134e08:
    // 0x134e08: 0x1000fe62  b           . + 4 + (-0x19E << 2)
    ctx->pc = 0x134E08u;
    {
        const bool branch_taken_0x134e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E08u;
        // 0x134e0c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e08) {
            ctx->pc = 0x134794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134794;
        }
    }
    ctx->pc = 0x134E10u;
label_134e10:
    // 0x134e10: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x134e10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134e14: 0x4f001b  divu        $zero, $v0, $t7
    ctx->pc = 0x134e14u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x134e18: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x134e18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x134e1c: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134E1Cu;
    {
        const bool branch_taken_0x134e1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x134e1c) {
            ctx->pc = 0x134E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134E1Cu;
            // 0x134e20: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134E24u;
            goto label_134e24;
        }
    }
    ctx->pc = 0x134E24u;
label_134e24:
    // 0x134e24: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x134E24u;
    {
        const bool branch_taken_0x134e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E24u;
        // 0x134e28: 0x24843308  addiu       $a0, $a0, 0x3308 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e24) {
            ctx->pc = 0x134DFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134dfc;
        }
    }
    ctx->pc = 0x134E2Cu;
label_134e2c:
    // 0x134e2c: 0x8e650090  lw          $a1, 0x90($s3)
    ctx->pc = 0x134e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
label_134e30:
    // 0x134e30: 0x240f003c  addiu       $t7, $zero, 0x3C
    ctx->pc = 0x134e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x134e34: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x134e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x134e38: 0xaf001b  divu        $zero, $a1, $t7
    ctx->pc = 0x134e38u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x134e3c: 0x24843308  addiu       $a0, $a0, 0x3308
    ctx->pc = 0x134e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13064));
    // 0x134e40: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134E40u;
    {
        const bool branch_taken_0x134e40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x134e40) {
            ctx->pc = 0x134E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134E40u;
            // 0x134e44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134E48u;
            goto label_134e48;
        }
    }
    ctx->pc = 0x134E48u;
label_134e48:
    // 0x134e48: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x134E48u;
    {
        const bool branch_taken_0x134e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E48u;
        // 0x134e4c: 0x2812  mflo        $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e48) {
            ctx->pc = 0x134E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e00;
        }
    }
    ctx->pc = 0x134E50u;
label_134e50:
    // 0x134e50: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x134E50u;
    {
        const bool branch_taken_0x134e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E50u;
        // 0x134e54: 0x8e650094  lw          $a1, 0x94($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e50) {
            ctx->pc = 0x134E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e30;
        }
    }
    ctx->pc = 0x134E58u;
label_134e58:
    // 0x134e58: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x134E58u;
    {
        const bool branch_taken_0x134e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E58u;
        // 0x134e5c: 0x8e65008c  lw          $a1, 0x8C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e58) {
            ctx->pc = 0x134D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134d30;
        }
    }
    ctx->pc = 0x134E60u;
label_134e60:
    // 0x134e60: 0x8e620070  lw          $v0, 0x70($s3)
    ctx->pc = 0x134e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x134e64: 0x1040ffea  beqz        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x134E64u;
    {
        const bool branch_taken_0x134e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E64u;
        // 0x134e68: 0x240f003c  addiu       $t7, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e64) {
            ctx->pc = 0x134E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e10;
        }
    }
    ctx->pc = 0x134E6Cu;
    // 0x134e6c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x134E6Cu;
    {
        const bool branch_taken_0x134e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E6Cu;
        // 0x134e70: 0x8e650098  lw          $a1, 0x98($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e6c) {
            ctx->pc = 0x134DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134dd8;
        }
    }
    ctx->pc = 0x134E74u;
label_134e74:
    // 0x134e74: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x134E74u;
    {
        const bool branch_taken_0x134e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E74u;
        // 0x134e78: 0x8e65009c  lw          $a1, 0x9C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e74) {
            ctx->pc = 0x134E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e30;
        }
    }
    ctx->pc = 0x134E7Cu;
label_134e7c:
    // 0x134e7c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x134E7Cu;
    {
        const bool branch_taken_0x134e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E7Cu;
        // 0x134e80: 0x8e6500a0  lw          $a1, 0xA0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e7c) {
            ctx->pc = 0x134E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e30;
        }
    }
    ctx->pc = 0x134E84u;
label_134e84:
    // 0x134e84: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x134E84u;
    {
        const bool branch_taken_0x134e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E84u;
        // 0x134e88: 0x8e650098  lw          $a1, 0x98($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e84) {
            ctx->pc = 0x134D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134d30;
        }
    }
    ctx->pc = 0x134E8Cu;
label_134e8c:
    // 0x134e8c: 0x8e620074  lw          $v0, 0x74($s3)
    ctx->pc = 0x134e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 116)));
    // 0x134e90: 0x1040ffdf  beqz        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x134E90u;
    {
        const bool branch_taken_0x134e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E90u;
        // 0x134e94: 0x240f003c  addiu       $t7, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e90) {
            ctx->pc = 0x134E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e10;
        }
    }
    ctx->pc = 0x134E98u;
    // 0x134e98: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x134E98u;
    {
        const bool branch_taken_0x134e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134E98u;
        // 0x134e9c: 0x8e6500a4  lw          $a1, 0xA4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134e98) {
            ctx->pc = 0x134DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134dd8;
        }
    }
    ctx->pc = 0x134EA0u;
label_134ea0:
    // 0x134ea0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x134EA0u;
    {
        const bool branch_taken_0x134ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134EA0u;
        // 0x134ea4: 0x8e6500a8  lw          $a1, 0xA8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ea0) {
            ctx->pc = 0x134E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e30;
        }
    }
    ctx->pc = 0x134EA8u;
label_134ea8:
    // 0x134ea8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x134EA8u;
    {
        const bool branch_taken_0x134ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134EA8u;
        // 0x134eac: 0x8e6500ac  lw          $a1, 0xAC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134ea8) {
            ctx->pc = 0x134E30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134e30;
        }
    }
    ctx->pc = 0x134EB0u;
label_134eb0:
    // 0x134eb0: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x134EB0u;
    {
        const bool branch_taken_0x134eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134EB0u;
        // 0x134eb4: 0x8e6500a4  lw          $a1, 0xA4($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134eb0) {
            ctx->pc = 0x134D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134d30;
        }
    }
    ctx->pc = 0x134EB8u;
label_134eb8:
    // 0x134eb8: 0x8e6f0070  lw          $t7, 0x70($s3)
    ctx->pc = 0x134eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x134ebc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x134ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x134ec0: 0x8e64006c  lw          $a0, 0x6C($s3)
    ctx->pc = 0x134ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x134ec4: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x134ec4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x134ec8: 0x8e6e0074  lw          $t6, 0x74($s3)
    ctx->pc = 0x134ec8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 116)));
    // 0x134ecc: 0x26103308  addiu       $s0, $s0, 0x3308
    ctx->pc = 0x134eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13064));
    // 0x134ed0: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x134ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x134ed4: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134ED4u;
    SET_GPR_U32(ctx, 31, 0x134EDCu);
    ctx->pc = 0x134ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134ED4u;
    // 0x134ed8: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134ED4u, 0x134EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134EDCu;
label_134edc:
    // 0x134edc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134ee0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134ee4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134ee8: 0xc08040e  jal         func_201038
    ctx->pc = 0x134EE8u;
    SET_GPR_U32(ctx, 31, 0x134EF0u);
    ctx->pc = 0x134EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134EE8u;
    // 0x134eec: 0x24a5a548  addiu       $a1, $a1, -0x5AB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134EE8u, 0x134EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134EF0u;
label_134ef0:
    // 0x134ef0: 0x8e640078  lw          $a0, 0x78($s3)
    ctx->pc = 0x134ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
label_134ef4:
    // 0x134ef4: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134EF4u;
    SET_GPR_U32(ctx, 31, 0x134EFCu);
    ctx->pc = 0x134EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134EF4u;
    // 0x134ef8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134EF4u, 0x134EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134EFCu;
label_134efc:
    // 0x134efc: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x134efcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x134f00: 0x24843308  addiu       $a0, $a0, 0x3308
    ctx->pc = 0x134f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13064));
    // 0x134f04: 0xc0804ce  jal         func_201338
    ctx->pc = 0x134F04u;
    SET_GPR_U32(ctx, 31, 0x134F0Cu);
    ctx->pc = 0x134F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134F04u;
    // 0x134f08: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x134F04u, 0x134F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134F0Cu;
label_134f0c:
    // 0x134f0c: 0x1000fe64  b           . + 4 + (-0x19C << 2)
    ctx->pc = 0x134F0Cu;
    {
        const bool branch_taken_0x134f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x134f0c) {
            ctx->pc = 0x1348A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1348a0;
        }
    }
    ctx->pc = 0x134F14u;
label_134f14:
    // 0x134f14: 0x8e6d006c  lw          $t5, 0x6C($s3)
    ctx->pc = 0x134f14u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x134f18: 0x8e6e0078  lw          $t6, 0x78($s3)
    ctx->pc = 0x134f18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
    // 0x134f1c: 0x8e6c0074  lw          $t4, 0x74($s3)
    ctx->pc = 0x134f1cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 116)));
    // 0x134f20: 0x8e640070  lw          $a0, 0x70($s3)
    ctx->pc = 0x134f20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x134f24: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x134f24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x134f28: 0x1847821  addu        $t7, $t4, $a0
    ctx->pc = 0x134f28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x134f2c: 0x1cf9021  addu        $s2, $t6, $t7
    ctx->pc = 0x134f2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x134f30: 0x12400023  beqz        $s2, . + 4 + (0x23 << 2)
    ctx->pc = 0x134F30u;
    {
        const bool branch_taken_0x134f30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x134F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134F30u;
        // 0x134f34: 0x3c15003d  lui         $s5, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134f30) {
            ctx->pc = 0x134FC0u;
            goto label_134fc0;
        }
    }
    ctx->pc = 0x134F38u;
    // 0x134f38: 0x1a42021  addu        $a0, $t5, $a0
    ctx->pc = 0x134f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x134f3c: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x134f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x134f40: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x134f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x134f44: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x134f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x134f48: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x134f48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x134f4c: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134F4Cu;
    {
        const bool branch_taken_0x134f4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x134f4c) {
            ctx->pc = 0x134F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134F4Cu;
            // 0x134f50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134F54u;
            goto label_134f54;
        }
    }
    ctx->pc = 0x134F54u;
label_134f54:
    // 0x134f54: 0x26b13308  addiu       $s1, $s5, 0x3308
    ctx->pc = 0x134f54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 13064));
    // 0x134f58: 0x92001b  divu        $zero, $a0, $s2
    ctx->pc = 0x134f58u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x134f5c: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134F5Cu;
    SET_GPR_U32(ctx, 31, 0x134F64u);
    ctx->pc = 0x134F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134F5Cu;
    // 0x134f60: 0x2012  mflo        $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134F5Cu, 0x134F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134F64u;
label_134f64:
    // 0x134f64: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134f68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134f6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134f70: 0xc08040e  jal         func_201038
    ctx->pc = 0x134F70u;
    SET_GPR_U32(ctx, 31, 0x134F78u);
    ctx->pc = 0x134F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134F70u;
    // 0x134f74: 0x24a5a580  addiu       $a1, $a1, -0x5A80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134F70u, 0x134F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134F78u;
label_134f78:
    // 0x134f78: 0x8e640078  lw          $a0, 0x78($s3)
    ctx->pc = 0x134f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 120)));
label_134f7c:
    // 0x134f7c: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x134f7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x134f80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x134f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x134f84: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x134F84u;
    {
        const bool branch_taken_0x134f84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x134f84) {
            ctx->pc = 0x134F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x134F84u;
            // 0x134f88: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x134F8Cu;
            goto label_134f8c;
        }
    }
    ctx->pc = 0x134F8Cu;
label_134f8c:
    // 0x134f8c: 0x92001b  divu        $zero, $a0, $s2
    ctx->pc = 0x134f8cu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x134f90: 0xc04db12  jal         func_136C48
    ctx->pc = 0x134F90u;
    SET_GPR_U32(ctx, 31, 0x134F98u);
    ctx->pc = 0x134F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134F90u;
    // 0x134f94: 0x2012  mflo        $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x134F90u, 0x134F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134F98u;
label_134f98:
    // 0x134f98: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x134f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x134f9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x134f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134fa0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x134fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134fa4: 0xc08040e  jal         func_201038
    ctx->pc = 0x134FA4u;
    SET_GPR_U32(ctx, 31, 0x134FACu);
    ctx->pc = 0x134FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134FA4u;
    // 0x134fa8: 0x24a5a570  addiu       $a1, $a1, -0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134FA4u, 0x134FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134FACu;
label_134fac:
    // 0x134fac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x134facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134fb0: 0xc0804ce  jal         func_201338
    ctx->pc = 0x134FB0u;
    SET_GPR_U32(ctx, 31, 0x134FB8u);
    ctx->pc = 0x134FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134FB0u;
    // 0x134fb4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x134FB0u, 0x134FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134FB8u;
label_134fb8:
    // 0x134fb8: 0x1000fdf6  b           . + 4 + (-0x20A << 2)
    ctx->pc = 0x134FB8u;
    {
        const bool branch_taken_0x134fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134FB8u;
        // 0x134fbc: 0x26a53308  addiu       $a1, $s5, 0x3308 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 13064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134fb8) {
            ctx->pc = 0x134794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134794;
        }
    }
    ctx->pc = 0x134FC0u;
label_134fc0:
    // 0x134fc0: 0x3c15003d  lui         $s5, 0x3D
    ctx->pc = 0x134fc0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
    // 0x134fc4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x134fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x134fc8: 0x26a43308  addiu       $a0, $s5, 0x3308
    ctx->pc = 0x134fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 13064));
    // 0x134fcc: 0xc08040e  jal         func_201038
    ctx->pc = 0x134FCCu;
    SET_GPR_U32(ctx, 31, 0x134FD4u);
    ctx->pc = 0x134FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134FCCu;
    // 0x134fd0: 0x24a5d0f0  addiu       $a1, $a1, -0x2F10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x134FCCu, 0x134FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134FD4u;
label_134fd4:
    // 0x134fd4: 0x1000fdef  b           . + 4 + (-0x211 << 2)
    ctx->pc = 0x134FD4u;
    {
        const bool branch_taken_0x134fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134FD4u;
        // 0x134fd8: 0x26a53308  addiu       $a1, $s5, 0x3308 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 13064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134fd4) {
            ctx->pc = 0x134794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134794;
        }
    }
    ctx->pc = 0x134FDCu;
label_134fdc:
    // 0x134fdc: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x134fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x134fe0: 0xc04deca  jal         func_137B28
    ctx->pc = 0x134FE0u;
    SET_GPR_U32(ctx, 31, 0x134FE8u);
    ctx->pc = 0x134FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134FE0u;
    // 0x134fe4: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x134FE0u, 0x134FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134FE8u;
label_134fe8:
    // 0x134fe8: 0xc04e1a2  jal         func_138688
    ctx->pc = 0x134FE8u;
    SET_GPR_U32(ctx, 31, 0x134FF0u);
    ctx->pc = 0x134FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134FE8u;
    // 0x134fec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138688u, 0x134FE8u, 0x134FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134FF0u;
label_134ff0:
    // 0x134ff0: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x134ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x134ff4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x134ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x134ff8: 0x4f1018  mult        $v0, $v0, $t7
    ctx->pc = 0x134ff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x134ffc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x134ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x135000: 0x1000fde1  b           . + 4 + (-0x21F << 2)
    ctx->pc = 0x135000u;
    {
        const bool branch_taken_0x135000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135000u;
        // 0x135004: 0x8c4400d4  lw          $a0, 0xD4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135000) {
            ctx->pc = 0x134788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134788;
        }
    }
    ctx->pc = 0x135008u;
label_135008:
    // 0x135008: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x135008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x13500c: 0xc04deca  jal         func_137B28
    ctx->pc = 0x13500Cu;
    SET_GPR_U32(ctx, 31, 0x135014u);
    ctx->pc = 0x135010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13500Cu;
    // 0x135010: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x13500Cu, 0x135014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135014u;
label_135014:
    // 0x135014: 0x3c11003d  lui         $s1, 0x3D
    ctx->pc = 0x135014u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)61 << 16));
    // 0x135018: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x135018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13501c: 0xc04e1a2  jal         func_138688
    ctx->pc = 0x13501Cu;
    SET_GPR_U32(ctx, 31, 0x135024u);
    ctx->pc = 0x135020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13501Cu;
    // 0x135020: 0x26313308  addiu       $s1, $s1, 0x3308 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 13064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138688u, 0x13501Cu, 0x135024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135024u;
label_135024:
    // 0x135024: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x135024u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x135028: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x135028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13502c: 0x4f8018  mult        $s0, $v0, $t7
    ctx->pc = 0x13502cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x135030: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x135030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x135034: 0x8e0f00e8  lw          $t7, 0xE8($s0)
    ctx->pc = 0x135034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x135038: 0x8e0400e4  lw          $a0, 0xE4($s0)
    ctx->pc = 0x135038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x13503c: 0x8e0e00ec  lw          $t6, 0xEC($s0)
    ctx->pc = 0x13503cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x135040: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x135040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x135044: 0xc04db12  jal         func_136C48
    ctx->pc = 0x135044u;
    SET_GPR_U32(ctx, 31, 0x13504Cu);
    ctx->pc = 0x135048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135044u;
    // 0x135048: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x135044u, 0x13504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13504Cu;
label_13504c:
    // 0x13504c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13504cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x135050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x135050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135054: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135058: 0xc08040e  jal         func_201038
    ctx->pc = 0x135058u;
    SET_GPR_U32(ctx, 31, 0x135060u);
    ctx->pc = 0x13505Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135058u;
    // 0x13505c: 0x24a5a548  addiu       $a1, $a1, -0x5AB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x135058u, 0x135060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135060u;
label_135060:
    // 0x135060: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x135060u;
    {
        const bool branch_taken_0x135060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135060u;
        // 0x135064: 0x8e0400f0  lw          $a0, 0xF0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135060) {
            ctx->pc = 0x134EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134ef4;
        }
    }
    ctx->pc = 0x135068u;
label_135068:
    // 0x135068: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x135068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x13506c: 0xc04deca  jal         func_137B28
    ctx->pc = 0x13506Cu;
    SET_GPR_U32(ctx, 31, 0x135074u);
    ctx->pc = 0x135070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13506Cu;
    // 0x135070: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x13506Cu, 0x135074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135074u;
label_135074:
    // 0x135074: 0xc04e1a2  jal         func_138688
    ctx->pc = 0x135074u;
    SET_GPR_U32(ctx, 31, 0x13507Cu);
    ctx->pc = 0x135078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135074u;
    // 0x135078: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138688u, 0x135074u, 0x13507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13507Cu;
label_13507c:
    // 0x13507c: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x13507cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x135080: 0x4f1018  mult        $v0, $v0, $t7
    ctx->pc = 0x135080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x135084: 0x539821  addu        $s3, $v0, $s3
    ctx->pc = 0x135084u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x135088: 0x8e6d00e4  lw          $t5, 0xE4($s3)
    ctx->pc = 0x135088u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 228)));
    // 0x13508c: 0x8e6e00f0  lw          $t6, 0xF0($s3)
    ctx->pc = 0x13508cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 240)));
    // 0x135090: 0x8e6c00ec  lw          $t4, 0xEC($s3)
    ctx->pc = 0x135090u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 236)));
    // 0x135094: 0x8e6400e8  lw          $a0, 0xE8($s3)
    ctx->pc = 0x135094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 232)));
    // 0x135098: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x135098u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x13509c: 0x1847821  addu        $t7, $t4, $a0
    ctx->pc = 0x13509cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x1350a0: 0x1cf9021  addu        $s2, $t6, $t7
    ctx->pc = 0x1350a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1350a4: 0x1240ffc6  beqz        $s2, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1350A4u;
    {
        const bool branch_taken_0x1350a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1350A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1350A4u;
        // 0x1350a8: 0x3c15003d  lui         $s5, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1350a4) {
            ctx->pc = 0x134FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134fc0;
        }
    }
    ctx->pc = 0x1350ACu;
    // 0x1350ac: 0x1a42021  addu        $a0, $t5, $a0
    ctx->pc = 0x1350acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x1350b0: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x1350b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1350b4: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1350b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1350b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1350b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1350bc: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x1350bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1350c0: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1350C0u;
    {
        const bool branch_taken_0x1350c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1350c0) {
            ctx->pc = 0x1350C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1350C0u;
            // 0x1350c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1350C8u;
            goto label_1350c8;
        }
    }
    ctx->pc = 0x1350C8u;
label_1350c8:
    // 0x1350c8: 0x26b13308  addiu       $s1, $s5, 0x3308
    ctx->pc = 0x1350c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 13064));
    // 0x1350cc: 0x92001b  divu        $zero, $a0, $s2
    ctx->pc = 0x1350ccu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1350d0: 0xc04db12  jal         func_136C48
    ctx->pc = 0x1350D0u;
    SET_GPR_U32(ctx, 31, 0x1350D8u);
    ctx->pc = 0x1350D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1350D0u;
    // 0x1350d4: 0x2012  mflo        $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x1350D0u, 0x1350D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1350D8u;
label_1350d8:
    // 0x1350d8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1350d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1350dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1350dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1350e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1350e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1350e4: 0xc08040e  jal         func_201038
    ctx->pc = 0x1350E4u;
    SET_GPR_U32(ctx, 31, 0x1350ECu);
    ctx->pc = 0x1350E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1350E4u;
    // 0x1350e8: 0x24a5a580  addiu       $a1, $a1, -0x5A80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1350E4u, 0x1350ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1350ECu;
label_1350ec:
    // 0x1350ec: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1350ECu;
    {
        const bool branch_taken_0x1350ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1350F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1350ECu;
        // 0x1350f0: 0x8e6400f0  lw          $a0, 0xF0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1350ec) {
            ctx->pc = 0x134F7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134f7c;
        }
    }
    ctx->pc = 0x1350F4u;
label_1350f4:
    // 0x1350f4: 0x266503a0  addiu       $a1, $s3, 0x3A0
    ctx->pc = 0x1350f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
label_1350f8:
    // 0x1350f8: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x1350f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x1350fc: 0xc04d0da  jal         func_134368
    ctx->pc = 0x1350FCu;
    SET_GPR_U32(ctx, 31, 0x135104u);
    ctx->pc = 0x135100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1350FCu;
    // 0x135100: 0x24843308  addiu       $a0, $a0, 0x3308 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134368u, 0x1350FCu, 0x135104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135104u;
label_135104:
    // 0x135104: 0x1000fda3  b           . + 4 + (-0x25D << 2)
    ctx->pc = 0x135104u;
    {
        const bool branch_taken_0x135104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135104u;
        // 0x135108: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135104) {
            ctx->pc = 0x134794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134794;
        }
    }
    ctx->pc = 0x13510Cu;
label_13510c:
    // 0x13510c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x13510Cu;
    {
        const bool branch_taken_0x13510c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13510Cu;
        // 0x135110: 0x266503a8  addiu       $a1, $s3, 0x3A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13510c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x135114u;
label_135114:
    // 0x135114: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x135114u;
    {
        const bool branch_taken_0x135114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135114u;
        // 0x135118: 0x266503b0  addiu       $a1, $s3, 0x3B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135114) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x13511Cu;
label_13511c:
    // 0x13511c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x13511Cu;
    {
        const bool branch_taken_0x13511c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13511Cu;
        // 0x135120: 0x266503b8  addiu       $a1, $s3, 0x3B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13511c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x135124u;
label_135124:
    // 0x135124: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x135124u;
    {
        const bool branch_taken_0x135124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135124u;
        // 0x135128: 0x266503c0  addiu       $a1, $s3, 0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135124) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x13512Cu;
label_13512c:
    // 0x13512c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x13512Cu;
    {
        const bool branch_taken_0x13512c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13512Cu;
        // 0x135130: 0x266503c8  addiu       $a1, $s3, 0x3C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13512c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x135134u;
label_135134:
    // 0x135134: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x135134u;
    {
        const bool branch_taken_0x135134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135134u;
        // 0x135138: 0x266503d0  addiu       $a1, $s3, 0x3D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135134) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x13513Cu;
label_13513c:
    // 0x13513c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x13513Cu;
    {
        const bool branch_taken_0x13513c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13513Cu;
        // 0x135140: 0x266503d8  addiu       $a1, $s3, 0x3D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13513c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x135144u;
label_135144:
    // 0x135144: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x135144u;
    {
        const bool branch_taken_0x135144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135144u;
        // 0x135148: 0x266503e0  addiu       $a1, $s3, 0x3E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135144) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x13514Cu;
label_13514c:
    // 0x13514c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x13514Cu;
    {
        const bool branch_taken_0x13514c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13514Cu;
        // 0x135150: 0x266503e8  addiu       $a1, $s3, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13514c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x135154u;
label_135154:
    // 0x135154: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x135154u;
    {
        const bool branch_taken_0x135154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135154u;
        // 0x135158: 0x266503f0  addiu       $a1, $s3, 0x3F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135154) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x13515Cu;
label_13515c:
    // 0x13515c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x13515Cu;
    {
        const bool branch_taken_0x13515c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13515Cu;
        // 0x135160: 0x266503f8  addiu       $a1, $s3, 0x3F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13515c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x135164u;
label_135164:
    // 0x135164: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x135164u;
    {
        const bool branch_taken_0x135164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135164u;
        // 0x135168: 0x26650400  addiu       $a1, $s3, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135164) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x13516Cu;
label_13516c:
    // 0x13516c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x13516Cu;
    {
        const bool branch_taken_0x13516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13516Cu;
        // 0x135170: 0x26650408  addiu       $a1, $s3, 0x408 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13516c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x135174u;
label_135174:
    // 0x135174: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x135174u;
    {
        const bool branch_taken_0x135174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135174u;
        // 0x135178: 0x26650410  addiu       $a1, $s3, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135174) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x13517Cu;
label_13517c:
    // 0x13517c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x13517Cu;
    {
        const bool branch_taken_0x13517c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13517Cu;
        // 0x135180: 0x26650418  addiu       $a1, $s3, 0x418 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13517c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x135184u;
label_135184:
    // 0x135184: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x135184u;
    {
        const bool branch_taken_0x135184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135184u;
        // 0x135188: 0x26650420  addiu       $a1, $s3, 0x420 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135184) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x13518Cu;
label_13518c:
    // 0x13518c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x13518Cu;
    {
        const bool branch_taken_0x13518c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13518Cu;
        // 0x135190: 0x26650428  addiu       $a1, $s3, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13518c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x135194u;
label_135194:
    // 0x135194: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x135194u;
    {
        const bool branch_taken_0x135194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135194u;
        // 0x135198: 0x26650430  addiu       $a1, $s3, 0x430 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135194) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x13519Cu;
label_13519c:
    // 0x13519c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x13519Cu;
    {
        const bool branch_taken_0x13519c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1351A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13519Cu;
        // 0x1351a0: 0x26650438  addiu       $a1, $s3, 0x438 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13519c) {
            ctx->pc = 0x1350F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1350f8;
        }
    }
    ctx->pc = 0x1351A4u;
    // 0x1351a4: 0x0  nop
    ctx->pc = 0x1351a4u;
    // NOP
    ctx->pc = 0x1351a8u;
}
