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

// Function: sub_001351A8
// Address: 0x1351a8 - 0x1353a8
void sub_001351A8_0x1351a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001351A8_0x1351a8");
#endif

    switch (ctx->pc) {
        case 0x1351ccu: goto label_1351cc;
        case 0x1351d4u: goto label_1351d4;
        case 0x1351fcu: goto label_1351fc;
        case 0x135204u: goto label_135204;
        case 0x135208u: goto label_135208;
        case 0x135210u: goto label_135210;
        case 0x135234u: goto label_135234;
        case 0x13523cu: goto label_13523c;
        case 0x135244u: goto label_135244;
        case 0x13524cu: goto label_13524c;
        case 0x135254u: goto label_135254;
        case 0x13525cu: goto label_13525c;
        case 0x135264u: goto label_135264;
        case 0x13526cu: goto label_13526c;
        case 0x135274u: goto label_135274;
        case 0x13527cu: goto label_13527c;
        case 0x135284u: goto label_135284;
        case 0x13528cu: goto label_13528c;
        case 0x135294u: goto label_135294;
        case 0x13529cu: goto label_13529c;
        case 0x1352a4u: goto label_1352a4;
        case 0x1352acu: goto label_1352ac;
        case 0x1352b4u: goto label_1352b4;
        case 0x1352bcu: goto label_1352bc;
        case 0x1352c4u: goto label_1352c4;
        case 0x1352ccu: goto label_1352cc;
        case 0x1352d4u: goto label_1352d4;
        case 0x1352dcu: goto label_1352dc;
        case 0x1352e4u: goto label_1352e4;
        case 0x1352ecu: goto label_1352ec;
        case 0x1352f8u: goto label_1352f8;
        case 0x135300u: goto label_135300;
        case 0x135308u: goto label_135308;
        case 0x135310u: goto label_135310;
        case 0x135320u: goto label_135320;
        case 0x135328u: goto label_135328;
        case 0x135338u: goto label_135338;
        case 0x135340u: goto label_135340;
        case 0x135350u: goto label_135350;
        case 0x135358u: goto label_135358;
        case 0x135368u: goto label_135368;
        case 0x135370u: goto label_135370;
        case 0x135380u: goto label_135380;
        case 0x135388u: goto label_135388;
        case 0x135398u: goto label_135398;
        case 0x1353a0u: goto label_1353a0;
        default: break;
    }

    ctx->pc = 0x1351a8u;

    // 0x1351a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1351a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1351ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1351acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1351b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1351b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1351b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1351b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1351b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1351b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1351bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1351bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1351c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1351c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1351c4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1351C4u;
    SET_GPR_U32(ctx, 31, 0x1351CCu);
    ctx->pc = 0x1351C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1351C4u;
    // 0x1351c8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1351C4u, 0x1351CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1351CCu;
label_1351cc:
    // 0x1351cc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1351CCu;
    SET_GPR_U32(ctx, 31, 0x1351D4u);
    ctx->pc = 0x1351D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1351CCu;
    // 0x1351d0: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1351CCu, 0x1351D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1351D4u;
label_1351d4:
    // 0x1351d4: 0x2e0f0018  sltiu       $t7, $s0, 0x18
    ctx->pc = 0x1351d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x1351d8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1351D8u;
    {
        const bool branch_taken_0x1351d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1351DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1351D8u;
        // 0x1351dc: 0x24530048  addiu       $s3, $v0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1351d8) {
            ctx->pc = 0x135208u;
            goto label_135208;
        }
    }
    ctx->pc = 0x1351E0u;
    // 0x1351e0: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x1351e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x1351e4: 0x107880  sll         $t7, $s0, 2
    ctx->pc = 0x1351e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1351e8: 0x25ced300  addiu       $t6, $t6, -0x2D00
    ctx->pc = 0x1351e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955776));
    // 0x1351ec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1351ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1351f0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1351f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1351f4: 0x1a00008  jr          $t5
    ctx->pc = 0x1351F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1351FCu: goto label_1351fc;
            case 0x135208u: goto label_135208;
            case 0x135234u: goto label_135234;
            case 0x135244u: goto label_135244;
            case 0x135254u: goto label_135254;
            case 0x135264u: goto label_135264;
            case 0x135274u: goto label_135274;
            case 0x135284u: goto label_135284;
            case 0x135294u: goto label_135294;
            case 0x1352A4u: goto label_1352a4;
            case 0x1352B4u: goto label_1352b4;
            case 0x1352C4u: goto label_1352c4;
            case 0x1352D4u: goto label_1352d4;
            case 0x1352E4u: goto label_1352e4;
            case 0x135308u: goto label_135308;
            case 0x135320u: goto label_135320;
            case 0x135338u: goto label_135338;
            case 0x135350u: goto label_135350;
            case 0x135368u: goto label_135368;
            case 0x135380u: goto label_135380;
            case 0x135398u: goto label_135398;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1351F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1351FCu;
label_1351fc:
    // 0x1351fc: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x1351FCu;
    SET_GPR_U32(ctx, 31, 0x135204u);
    ctx->pc = 0x135200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1351FCu;
    // 0x135200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x1351FCu, 0x135204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135204u;
label_135204:
    // 0x135204: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x135204u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_135208:
    // 0x135208: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x135208u;
    SET_GPR_U32(ctx, 31, 0x135210u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x135208u, 0x135210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135210u;
label_135210:
    // 0x135210: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x135210u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x135214: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x135214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135218: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x135218u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13521c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13521cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x135220: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x135220u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x135224: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x135224u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x135228: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x135228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13522c: 0x8041390  j           func_104E40
    ctx->pc = 0x13522Cu;
    ctx->pc = 0x135230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13522Cu;
    // 0x135230: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104E40u;
    sub_00104E40_0x104e40(rdram, ctx, runtime); return;
    ctx->pc = 0x135234u;
label_135234:
    // 0x135234: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135234u;
    SET_GPR_U32(ctx, 31, 0x13523Cu);
    ctx->pc = 0x135238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135234u;
    // 0x135238: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135234u, 0x13523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13523Cu;
label_13523c:
    // 0x13523c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x13523Cu;
    {
        const bool branch_taken_0x13523c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13523Cu;
        // 0x135240: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13523c) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x135244u;
label_135244:
    // 0x135244: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135244u;
    SET_GPR_U32(ctx, 31, 0x13524Cu);
    ctx->pc = 0x135248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135244u;
    // 0x135248: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135244u, 0x13524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13524Cu;
label_13524c:
    // 0x13524c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x13524Cu;
    {
        const bool branch_taken_0x13524c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13524Cu;
        // 0x135250: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13524c) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x135254u;
label_135254:
    // 0x135254: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x135254u;
    SET_GPR_U32(ctx, 31, 0x13525Cu);
    ctx->pc = 0x135258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135254u;
    // 0x135258: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x135254u, 0x13525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13525Cu;
label_13525c:
    // 0x13525c: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x13525Cu;
    {
        const bool branch_taken_0x13525c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13525Cu;
        // 0x135260: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13525c) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x135264u;
label_135264:
    // 0x135264: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135264u;
    SET_GPR_U32(ctx, 31, 0x13526Cu);
    ctx->pc = 0x135268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135264u;
    // 0x135268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135264u, 0x13526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13526Cu;
label_13526c:
    // 0x13526c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x13526Cu;
    {
        const bool branch_taken_0x13526c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13526Cu;
        // 0x135270: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13526c) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x135274u;
label_135274:
    // 0x135274: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135274u;
    SET_GPR_U32(ctx, 31, 0x13527Cu);
    ctx->pc = 0x135278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135274u;
    // 0x135278: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135274u, 0x13527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13527Cu;
label_13527c:
    // 0x13527c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x13527Cu;
    {
        const bool branch_taken_0x13527c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13527Cu;
        // 0x135280: 0xae620020  sw          $v0, 0x20($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13527c) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x135284u;
label_135284:
    // 0x135284: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x135284u;
    SET_GPR_U32(ctx, 31, 0x13528Cu);
    ctx->pc = 0x135288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135284u;
    // 0x135288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x135284u, 0x13528Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13528Cu;
label_13528c:
    // 0x13528c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x13528Cu;
    {
        const bool branch_taken_0x13528c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13528Cu;
        // 0x135290: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13528c) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x135294u;
label_135294:
    // 0x135294: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x135294u;
    SET_GPR_U32(ctx, 31, 0x13529Cu);
    ctx->pc = 0x135298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135294u;
    // 0x135298: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x135294u, 0x13529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13529Cu;
label_13529c:
    // 0x13529c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x13529Cu;
    {
        const bool branch_taken_0x13529c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1352A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13529Cu;
        // 0x1352a0: 0xae62002c  sw          $v0, 0x2C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13529c) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x1352A4u;
label_1352a4:
    // 0x1352a4: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x1352A4u;
    SET_GPR_U32(ctx, 31, 0x1352ACu);
    ctx->pc = 0x1352A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1352A4u;
    // 0x1352a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x1352A4u, 0x1352ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1352ACu;
label_1352ac:
    // 0x1352ac: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1352ACu;
    {
        const bool branch_taken_0x1352ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1352B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1352ACu;
        // 0x1352b0: 0xae620030  sw          $v0, 0x30($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1352ac) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x1352B4u;
label_1352b4:
    // 0x1352b4: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x1352B4u;
    SET_GPR_U32(ctx, 31, 0x1352BCu);
    ctx->pc = 0x1352B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1352B4u;
    // 0x1352b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x1352B4u, 0x1352BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1352BCu;
label_1352bc:
    // 0x1352bc: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1352BCu;
    {
        const bool branch_taken_0x1352bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1352C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1352BCu;
        // 0x1352c0: 0xae620024  sw          $v0, 0x24($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1352bc) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x1352C4u;
label_1352c4:
    // 0x1352c4: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x1352C4u;
    SET_GPR_U32(ctx, 31, 0x1352CCu);
    ctx->pc = 0x1352C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1352C4u;
    // 0x1352c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x1352C4u, 0x1352CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1352CCu;
label_1352cc:
    // 0x1352cc: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1352CCu;
    {
        const bool branch_taken_0x1352cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1352D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1352CCu;
        // 0x1352d0: 0xae62003c  sw          $v0, 0x3C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1352cc) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x1352D4u;
label_1352d4:
    // 0x1352d4: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x1352D4u;
    SET_GPR_U32(ctx, 31, 0x1352DCu);
    ctx->pc = 0x1352D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1352D4u;
    // 0x1352d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x1352D4u, 0x1352DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1352DCu;
label_1352dc:
    // 0x1352dc: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x1352DCu;
    {
        const bool branch_taken_0x1352dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1352E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1352DCu;
        // 0x1352e0: 0xae620040  sw          $v0, 0x40($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1352dc) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x1352E4u;
label_1352e4:
    // 0x1352e4: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x1352E4u;
    SET_GPR_U32(ctx, 31, 0x1352ECu);
    ctx->pc = 0x1352E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1352E4u;
    // 0x1352e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x1352E4u, 0x1352ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1352ECu;
label_1352ec:
    // 0x1352ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1352ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1352f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1352f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1352f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1352f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1352f8:
    // 0x1352f8: 0xc040a9a  jal         func_102A68
    ctx->pc = 0x1352F8u;
    SET_GPR_U32(ctx, 31, 0x135300u);
    ctx->pc = 0x102A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102A68u, 0x1352F8u, 0x135300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135300u;
label_135300:
    // 0x135300: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x135300u;
    {
        const bool branch_taken_0x135300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x135300) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x135308u;
label_135308:
    // 0x135308: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135308u;
    SET_GPR_U32(ctx, 31, 0x135310u);
    ctx->pc = 0x13530Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135308u;
    // 0x13530c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135308u, 0x135310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135310u;
label_135310:
    // 0x135310: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135314: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x135314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135318: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x135318u;
    {
        const bool branch_taken_0x135318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135318u;
        // 0x13531c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135318) {
            ctx->pc = 0x1352F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1352f8;
        }
    }
    ctx->pc = 0x135320u;
label_135320:
    // 0x135320: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135320u;
    SET_GPR_U32(ctx, 31, 0x135328u);
    ctx->pc = 0x135324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135320u;
    // 0x135324: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135320u, 0x135328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135328u;
label_135328:
    // 0x135328: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13532c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13532cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135330: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x135330u;
    {
        const bool branch_taken_0x135330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135330u;
        // 0x135334: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135330) {
            ctx->pc = 0x1352F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1352f8;
        }
    }
    ctx->pc = 0x135338u;
label_135338:
    // 0x135338: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135338u;
    SET_GPR_U32(ctx, 31, 0x135340u);
    ctx->pc = 0x13533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135338u;
    // 0x13533c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135338u, 0x135340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135340u;
label_135340:
    // 0x135340: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135344: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x135344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135348: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x135348u;
    {
        const bool branch_taken_0x135348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135348u;
        // 0x13534c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135348) {
            ctx->pc = 0x1352F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1352f8;
        }
    }
    ctx->pc = 0x135350u;
label_135350:
    // 0x135350: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135350u;
    SET_GPR_U32(ctx, 31, 0x135358u);
    ctx->pc = 0x135354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135350u;
    // 0x135354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135350u, 0x135358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135358u;
label_135358:
    // 0x135358: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13535c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13535cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135360: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x135360u;
    {
        const bool branch_taken_0x135360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135360u;
        // 0x135364: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135360) {
            ctx->pc = 0x1352F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1352f8;
        }
    }
    ctx->pc = 0x135368u;
label_135368:
    // 0x135368: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135368u;
    SET_GPR_U32(ctx, 31, 0x135370u);
    ctx->pc = 0x13536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135368u;
    // 0x13536c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135368u, 0x135370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135370u;
label_135370:
    // 0x135370: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135374: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x135374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135378: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x135378u;
    {
        const bool branch_taken_0x135378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135378u;
        // 0x13537c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135378) {
            ctx->pc = 0x1352F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1352f8;
        }
    }
    ctx->pc = 0x135380u;
label_135380:
    // 0x135380: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135380u;
    SET_GPR_U32(ctx, 31, 0x135388u);
    ctx->pc = 0x135384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135380u;
    // 0x135384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135380u, 0x135388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135388u;
label_135388:
    // 0x135388: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x135388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13538c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13538cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135390: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x135390u;
    {
        const bool branch_taken_0x135390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135390u;
        // 0x135394: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135390) {
            ctx->pc = 0x1352F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1352f8;
        }
    }
    ctx->pc = 0x135398u;
label_135398:
    // 0x135398: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x135398u;
    SET_GPR_U32(ctx, 31, 0x1353A0u);
    ctx->pc = 0x13539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135398u;
    // 0x13539c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x135398u, 0x1353A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1353A0u;
label_1353a0:
    // 0x1353a0: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x1353A0u;
    {
        const bool branch_taken_0x1353a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1353A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353A0u;
        // 0x1353a4: 0xae620044  sw          $v0, 0x44($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1353a0) {
            ctx->pc = 0x135208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135208;
        }
    }
    ctx->pc = 0x1353A8u;
}
