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

// Function: sub_001702D8
// Address: 0x1702d8 - 0x170480
void sub_001702D8_0x1702d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001702D8_0x1702d8");
#endif

    switch (ctx->pc) {
        case 0x1702d8u: goto label_1702d8;
        case 0x1702dcu: goto label_1702dc;
        case 0x1702e0u: goto label_1702e0;
        case 0x1702e4u: goto label_1702e4;
        case 0x1702e8u: goto label_1702e8;
        case 0x1702ecu: goto label_1702ec;
        case 0x1702f0u: goto label_1702f0;
        case 0x1702f4u: goto label_1702f4;
        case 0x1702f8u: goto label_1702f8;
        case 0x1702fcu: goto label_1702fc;
        case 0x170300u: goto label_170300;
        case 0x170304u: goto label_170304;
        case 0x170308u: goto label_170308;
        case 0x17030cu: goto label_17030c;
        case 0x170310u: goto label_170310;
        case 0x170314u: goto label_170314;
        case 0x170318u: goto label_170318;
        case 0x17031cu: goto label_17031c;
        case 0x170320u: goto label_170320;
        case 0x170324u: goto label_170324;
        case 0x170328u: goto label_170328;
        case 0x17032cu: goto label_17032c;
        case 0x170330u: goto label_170330;
        case 0x170334u: goto label_170334;
        case 0x170338u: goto label_170338;
        case 0x17033cu: goto label_17033c;
        case 0x170340u: goto label_170340;
        case 0x170344u: goto label_170344;
        case 0x170348u: goto label_170348;
        case 0x17034cu: goto label_17034c;
        case 0x170350u: goto label_170350;
        case 0x170354u: goto label_170354;
        case 0x170358u: goto label_170358;
        case 0x17035cu: goto label_17035c;
        case 0x170360u: goto label_170360;
        case 0x170364u: goto label_170364;
        case 0x170368u: goto label_170368;
        case 0x17036cu: goto label_17036c;
        case 0x170370u: goto label_170370;
        case 0x170374u: goto label_170374;
        case 0x170378u: goto label_170378;
        case 0x17037cu: goto label_17037c;
        case 0x170380u: goto label_170380;
        case 0x170384u: goto label_170384;
        case 0x170388u: goto label_170388;
        case 0x17038cu: goto label_17038c;
        case 0x170390u: goto label_170390;
        case 0x170394u: goto label_170394;
        case 0x170398u: goto label_170398;
        case 0x17039cu: goto label_17039c;
        case 0x1703a0u: goto label_1703a0;
        case 0x1703a4u: goto label_1703a4;
        case 0x1703a8u: goto label_1703a8;
        case 0x1703acu: goto label_1703ac;
        case 0x1703b0u: goto label_1703b0;
        case 0x1703b4u: goto label_1703b4;
        case 0x1703b8u: goto label_1703b8;
        case 0x1703bcu: goto label_1703bc;
        case 0x1703c0u: goto label_1703c0;
        case 0x1703c4u: goto label_1703c4;
        case 0x1703c8u: goto label_1703c8;
        case 0x1703ccu: goto label_1703cc;
        case 0x1703d0u: goto label_1703d0;
        case 0x1703d4u: goto label_1703d4;
        case 0x1703d8u: goto label_1703d8;
        case 0x1703dcu: goto label_1703dc;
        case 0x1703e0u: goto label_1703e0;
        case 0x1703e4u: goto label_1703e4;
        case 0x1703e8u: goto label_1703e8;
        case 0x1703ecu: goto label_1703ec;
        case 0x1703f0u: goto label_1703f0;
        case 0x1703f4u: goto label_1703f4;
        case 0x1703f8u: goto label_1703f8;
        case 0x1703fcu: goto label_1703fc;
        case 0x170400u: goto label_170400;
        case 0x170404u: goto label_170404;
        case 0x170408u: goto label_170408;
        case 0x17040cu: goto label_17040c;
        case 0x170410u: goto label_170410;
        case 0x170414u: goto label_170414;
        case 0x170418u: goto label_170418;
        case 0x17041cu: goto label_17041c;
        case 0x170420u: goto label_170420;
        case 0x170424u: goto label_170424;
        case 0x170428u: goto label_170428;
        case 0x17042cu: goto label_17042c;
        case 0x170430u: goto label_170430;
        case 0x170434u: goto label_170434;
        case 0x170438u: goto label_170438;
        case 0x17043cu: goto label_17043c;
        case 0x170440u: goto label_170440;
        case 0x170444u: goto label_170444;
        case 0x170448u: goto label_170448;
        case 0x17044cu: goto label_17044c;
        case 0x170450u: goto label_170450;
        case 0x170454u: goto label_170454;
        case 0x170458u: goto label_170458;
        case 0x17045cu: goto label_17045c;
        case 0x170460u: goto label_170460;
        case 0x170464u: goto label_170464;
        case 0x170468u: goto label_170468;
        case 0x17046cu: goto label_17046c;
        case 0x170470u: goto label_170470;
        case 0x170474u: goto label_170474;
        case 0x170478u: goto label_170478;
        case 0x17047cu: goto label_17047c;
        default: break;
    }

    ctx->pc = 0x1702d8u;

label_1702d8:
    // 0x1702d8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1702d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_1702dc:
    // 0x1702dc: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x1702dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
label_1702e0:
    // 0x1702e0: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x1702e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
label_1702e4:
    // 0x1702e4: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x1702e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
label_1702e8:
    // 0x1702e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1702e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1702ec:
    // 0x1702ec: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x1702ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
label_1702f0:
    // 0x1702f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1702f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1702f4:
    // 0x1702f4: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x1702f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
label_1702f8:
    // 0x1702f8: 0xffb500d8  sd          $s5, 0xD8($sp)
    ctx->pc = 0x1702f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 21));
label_1702fc:
    // 0x1702fc: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x1702fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_170300:
    // 0x170300: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x170300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170304:
    // 0x170304: 0x8dcf00ec  lw          $t7, 0xEC($t6)
    ctx->pc = 0x170304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 236)));
label_170308:
    // 0x170308: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
label_17030c:
    if (ctx->pc == 0x17030Cu) {
        ctx->pc = 0x17030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170308u;
        // 0x17030c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170310u;
        goto label_170310;
    }
    ctx->pc = 0x170308u;
    {
        const bool branch_taken_0x170308 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170308u;
        // 0x17030c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170308) {
            ctx->pc = 0x170408u;
            goto label_170408;
        }
    }
    ctx->pc = 0x170310u;
label_170310:
    // 0x170310: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x170310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_170314:
    // 0x170314: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x170314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_170318:
    // 0x170318: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x170318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17031c:
    // 0x17031c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x17031cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_170320:
    // 0x170320: 0x40f809  jalr        $v0
label_170324:
    if (ctx->pc == 0x170324u) {
        ctx->pc = 0x170324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170320u;
        // 0x170324: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170328u;
        goto label_170328;
    }
    ctx->pc = 0x170320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x170328u);
        ctx->pc = 0x170324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170320u;
        // 0x170324: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170320u, 0x170328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170328u;
label_170328:
    // 0x170328: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_17032c:
    if (ctx->pc == 0x17032Cu) {
        ctx->pc = 0x17032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170328u;
        // 0x17032c: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170330u;
        goto label_170330;
    }
    ctx->pc = 0x170328u;
    {
        const bool branch_taken_0x170328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170328u;
        // 0x17032c: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170328) {
            ctx->pc = 0x17034Cu;
            goto label_17034c;
        }
    }
    ctx->pc = 0x170330u;
label_170330:
    // 0x170330: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x170330u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
label_170334:
    // 0x170334: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x170334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_170338:
    // 0x170338: 0x24a5bd78  addiu       $a1, $a1, -0x4288
    ctx->pc = 0x170338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950264));
label_17033c:
    // 0x17033c: 0x24c66968  addiu       $a2, $a2, 0x6968
    ctx->pc = 0x17033cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26984));
label_170340:
    // 0x170340: 0xc07b2c6  jal         func_1ECB18
label_170344:
    if (ctx->pc == 0x170344u) {
        ctx->pc = 0x170344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170340u;
        // 0x170344: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170348u;
        goto label_170348;
    }
    ctx->pc = 0x170340u;
    SET_GPR_U32(ctx, 31, 0x170348u);
    ctx->pc = 0x170344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170340u;
    // 0x170344: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x170340u, 0x170348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170348u;
label_170348:
    // 0x170348: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x170348u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17034c:
    // 0x17034c: 0x1280002e  beqz        $s4, . + 4 + (0x2E << 2)
label_170350:
    if (ctx->pc == 0x170350u) {
        ctx->pc = 0x170350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17034Cu;
        // 0x170350: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170354u;
        goto label_170354;
    }
    ctx->pc = 0x17034Cu;
    {
        const bool branch_taken_0x17034c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x170350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17034Cu;
        // 0x170350: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17034c) {
            ctx->pc = 0x170408u;
            goto label_170408;
        }
    }
    ctx->pc = 0x170354u;
label_170354:
    // 0x170354: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x170354u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_170358:
    // 0x170358: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x170358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_17035c:
    // 0x17035c: 0xc05af28  jal         func_16BCA0
label_170360:
    if (ctx->pc == 0x170360u) {
        ctx->pc = 0x170360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17035Cu;
        // 0x170360: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170364u;
        goto label_170364;
    }
    ctx->pc = 0x17035Cu;
    SET_GPR_U32(ctx, 31, 0x170364u);
    ctx->pc = 0x170360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17035Cu;
    // 0x170360: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x17035Cu, 0x170364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170364u;
label_170364:
    // 0x170364: 0x804f0000  lb          $t7, 0x0($v0)
    ctx->pc = 0x170364u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_170368:
    // 0x170368: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
label_17036c:
    if (ctx->pc == 0x17036Cu) {
        ctx->pc = 0x17036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170368u;
        // 0x17036c: 0x211880a  movz        $s1, $s0, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170370u;
        goto label_170370;
    }
    ctx->pc = 0x170368u;
    {
        const bool branch_taken_0x170368 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x17036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170368u;
        // 0x17036c: 0x211880a  movz        $s1, $s0, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170368) {
            ctx->pc = 0x170408u;
            goto label_170408;
        }
    }
    ctx->pc = 0x170370u;
label_170370:
    // 0x170370: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x170370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
label_170374:
    // 0x170374: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x170374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_170378:
    // 0x170378: 0xc05b9e0  jal         func_16E780
label_17037c:
    if (ctx->pc == 0x17037Cu) {
        ctx->pc = 0x17037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170378u;
        // 0x17037c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170380u;
        goto label_170380;
    }
    ctx->pc = 0x170378u;
    SET_GPR_U32(ctx, 31, 0x170380u);
    ctx->pc = 0x17037Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170378u;
    // 0x17037c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E780u, 0x170378u, 0x170380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170380u;
label_170380:
    // 0x170380: 0x26500110  addiu       $s0, $s2, 0x110
    ctx->pc = 0x170380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 272));
label_170384:
    // 0x170384: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x170384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_170388:
    // 0x170388: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x170388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_17038c:
    // 0x17038c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x17038cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_170390:
    // 0x170390: 0xc0794ba  jal         func_1E52E8
label_170394:
    if (ctx->pc == 0x170394u) {
        ctx->pc = 0x170394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170390u;
        // 0x170394: 0x27b50040  addiu       $s5, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170398u;
        goto label_170398;
    }
    ctx->pc = 0x170390u;
    SET_GPR_U32(ctx, 31, 0x170398u);
    ctx->pc = 0x170394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170390u;
    // 0x170394: 0x27b50040  addiu       $s5, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x170390u, 0x170398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170398u;
label_170398:
    // 0x170398: 0x26500150  addiu       $s0, $s2, 0x150
    ctx->pc = 0x170398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
label_17039c:
    // 0x17039c: 0x8e4e0020  lw          $t6, 0x20($s2)
    ctx->pc = 0x17039cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1703a0:
    // 0x1703a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1703a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1703a4:
    // 0x1703a4: 0x8e6f0010  lw          $t7, 0x10($s3)
    ctx->pc = 0x1703a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1703a8:
    // 0x1703a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1703a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1703ac:
    // 0x1703ac: 0x8dc60008  lw          $a2, 0x8($t6)
    ctx->pc = 0x1703acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_1703b0:
    // 0x1703b0: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x1703b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1703b4:
    // 0x1703b4: 0xc0794ba  jal         func_1E52E8
label_1703b8:
    if (ctx->pc == 0x1703B8u) {
        ctx->pc = 0x1703B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703B4u;
        // 0x1703b8: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1703BCu;
        goto label_1703bc;
    }
    ctx->pc = 0x1703B4u;
    SET_GPR_U32(ctx, 31, 0x1703BCu);
    ctx->pc = 0x1703B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1703B4u;
    // 0x1703b8: 0xcf3021  addu        $a2, $a2, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E52E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E52E8u, 0x1703B4u, 0x1703BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1703BCu;
label_1703bc:
    // 0x1703bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1703bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1703c0:
    // 0x1703c0: 0xc05ba2e  jal         func_16E8B8
label_1703c4:
    if (ctx->pc == 0x1703C4u) {
        ctx->pc = 0x1703C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703C0u;
        // 0x1703c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1703C8u;
        goto label_1703c8;
    }
    ctx->pc = 0x1703C0u;
    SET_GPR_U32(ctx, 31, 0x1703C8u);
    ctx->pc = 0x1703C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1703C0u;
    // 0x1703c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E8B8u, 0x1703C0u, 0x1703C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1703C8u;
label_1703c8:
    // 0x1703c8: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1703c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_1703cc:
    // 0x1703cc: 0x25ef3230  addiu       $t7, $t7, 0x3230
    ctx->pc = 0x1703ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12848));
label_1703d0:
    // 0x1703d0: 0x160f0016  bne         $s0, $t7, . + 4 + (0x16 << 2)
label_1703d4:
    if (ctx->pc == 0x1703D4u) {
        ctx->pc = 0x1703D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703D0u;
        // 0x1703d4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1703D8u;
        goto label_1703d8;
    }
    ctx->pc = 0x1703D0u;
    {
        const bool branch_taken_0x1703d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1703D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1703D0u;
        // 0x1703d4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1703d0) {
            ctx->pc = 0x17042Cu;
            goto label_17042c;
        }
    }
    ctx->pc = 0x1703D8u;
label_1703d8:
    // 0x1703d8: 0x784f0000  lq          $t7, 0x0($v0)
    ctx->pc = 0x1703d8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_1703dc:
    // 0x1703dc: 0x7faf0080  sq          $t7, 0x80($sp)
    ctx->pc = 0x1703dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 15));
label_1703e0:
    // 0x1703e0: 0x784e0010  lq          $t6, 0x10($v0)
    ctx->pc = 0x1703e0u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_1703e4:
    // 0x1703e4: 0x7fae0090  sq          $t6, 0x90($sp)
    ctx->pc = 0x1703e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 14));
label_1703e8:
    // 0x1703e8: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x1703e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_1703ec:
    // 0x1703ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1703ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1703f0:
    // 0x1703f0: 0x8de400ec  lw          $a0, 0xEC($t7)
    ctx->pc = 0x1703f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 236)));
label_1703f4:
    // 0x1703f4: 0x8de500e0  lw          $a1, 0xE0($t7)
    ctx->pc = 0x1703f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 224)));
label_1703f8:
    // 0x1703f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1703f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1703fc:
    // 0x1703fc: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x1703fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_170400:
    // 0x170400: 0x1e0f809  jalr        $t7
label_170404:
    if (ctx->pc == 0x170404u) {
        ctx->pc = 0x170404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170400u;
        // 0x170404: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170408u;
        goto label_170408;
    }
    ctx->pc = 0x170400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x170408u);
        ctx->pc = 0x170404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170400u;
        // 0x170404: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170400u, 0x170408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170408u;
label_170408:
    // 0x170408: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x170408u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_17040c:
    // 0x17040c: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x17040cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_170410:
    // 0x170410: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x170410u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_170414:
    // 0x170414: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x170414u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_170418:
    // 0x170418: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x170418u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_17041c:
    // 0x17041c: 0xdfb500d8  ld          $s5, 0xD8($sp)
    ctx->pc = 0x17041cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_170420:
    // 0x170420: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x170420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_170424:
    // 0x170424: 0x3e00008  jr          $ra
label_170428:
    if (ctx->pc == 0x170428u) {
        ctx->pc = 0x170428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170424u;
        // 0x170428: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17042Cu;
        goto label_17042c;
    }
    ctx->pc = 0x170424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170424u;
        // 0x170428: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17042Cu;
label_17042c:
    // 0x17042c: 0x144f0006  bne         $v0, $t7, . + 4 + (0x6 << 2)
label_170430:
    if (ctx->pc == 0x170430u) {
        ctx->pc = 0x170430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17042Cu;
        // 0x170430: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170434u;
        goto label_170434;
    }
    ctx->pc = 0x17042Cu;
    {
        const bool branch_taken_0x17042c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x170430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17042Cu;
        // 0x170430: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17042c) {
            ctx->pc = 0x170448u;
            goto label_170448;
        }
    }
    ctx->pc = 0x170434u;
label_170434:
    // 0x170434: 0x7a0f0010  lq          $t7, 0x10($s0)
    ctx->pc = 0x170434u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_170438:
    // 0x170438: 0x7a4e0150  lq          $t6, 0x150($s2)
    ctx->pc = 0x170438u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 18), 336)));
label_17043c:
    // 0x17043c: 0x7faf0090  sq          $t7, 0x90($sp)
    ctx->pc = 0x17043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 15));
label_170440:
    // 0x170440: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_170444:
    if (ctx->pc == 0x170444u) {
        ctx->pc = 0x170444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170440u;
        // 0x170444: 0x7fae0080  sq          $t6, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170448u;
        goto label_170448;
    }
    ctx->pc = 0x170440u;
    {
        const bool branch_taken_0x170440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170440u;
        // 0x170444: 0x7fae0080  sq          $t6, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170440) {
            ctx->pc = 0x1703E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1703e8;
        }
    }
    ctx->pc = 0x170448u;
label_170448:
    // 0x170448: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x170448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17044c:
    // 0x17044c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17044cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_170450:
    // 0x170450: 0xc079542  jal         func_1E5508
label_170454:
    if (ctx->pc == 0x170454u) {
        ctx->pc = 0x170454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170450u;
        // 0x170454: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170458u;
        goto label_170458;
    }
    ctx->pc = 0x170450u;
    SET_GPR_U32(ctx, 31, 0x170458u);
    ctx->pc = 0x170454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170450u;
    // 0x170454: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x170450u, 0x170458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170458u;
label_170458:
    // 0x170458: 0x26450160  addiu       $a1, $s2, 0x160
    ctx->pc = 0x170458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 352));
label_17045c:
    // 0x17045c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17045cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_170460:
    // 0x170460: 0xc079542  jal         func_1E5508
label_170464:
    if (ctx->pc == 0x170464u) {
        ctx->pc = 0x170464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170460u;
        // 0x170464: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170468u;
        goto label_170468;
    }
    ctx->pc = 0x170460u;
    SET_GPR_U32(ctx, 31, 0x170468u);
    ctx->pc = 0x170464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170460u;
    // 0x170464: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5508u, 0x170460u, 0x170468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170468u;
label_170468:
    // 0x170468: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x170468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_17046c:
    // 0x17046c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17046cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_170470:
    // 0x170470: 0xc079536  jal         func_1E54D8
label_170474:
    if (ctx->pc == 0x170474u) {
        ctx->pc = 0x170474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170470u;
        // 0x170474: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170478u;
        goto label_170478;
    }
    ctx->pc = 0x170470u;
    SET_GPR_U32(ctx, 31, 0x170478u);
    ctx->pc = 0x170474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170470u;
    // 0x170474: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E54D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E54D8u, 0x170470u, 0x170478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170478u;
label_170478:
    // 0x170478: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_17047c:
    if (ctx->pc == 0x17047Cu) {
        ctx->pc = 0x17047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170478u;
        // 0x17047c: 0x8e4f000c  lw          $t7, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170480u;
        goto label_fallthrough_0x170478;
    }
    ctx->pc = 0x170478u;
    {
        const bool branch_taken_0x170478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170478u;
        // 0x17047c: 0x8e4f000c  lw          $t7, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170478) {
            ctx->pc = 0x1703ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1703ec;
        }
    }
label_fallthrough_0x170478:
    ctx->pc = 0x170480u;
}
