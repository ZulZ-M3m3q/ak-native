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

// Function: sub_002313A8
// Address: 0x2313a8 - 0x2315c8
void sub_002313A8_0x2313a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002313A8_0x2313a8");
#endif

    switch (ctx->pc) {
        case 0x2313a8u: goto label_2313a8;
        case 0x2313acu: goto label_2313ac;
        case 0x2313b0u: goto label_2313b0;
        case 0x2313b4u: goto label_2313b4;
        case 0x2313b8u: goto label_2313b8;
        case 0x2313bcu: goto label_2313bc;
        case 0x2313c0u: goto label_2313c0;
        case 0x2313c4u: goto label_2313c4;
        case 0x2313c8u: goto label_2313c8;
        case 0x2313ccu: goto label_2313cc;
        case 0x2313d0u: goto label_2313d0;
        case 0x2313d4u: goto label_2313d4;
        case 0x2313d8u: goto label_2313d8;
        case 0x2313dcu: goto label_2313dc;
        case 0x2313e0u: goto label_2313e0;
        case 0x2313e4u: goto label_2313e4;
        case 0x2313e8u: goto label_2313e8;
        case 0x2313ecu: goto label_2313ec;
        case 0x2313f0u: goto label_2313f0;
        case 0x2313f4u: goto label_2313f4;
        case 0x2313f8u: goto label_2313f8;
        case 0x2313fcu: goto label_2313fc;
        case 0x231400u: goto label_231400;
        case 0x231404u: goto label_231404;
        case 0x231408u: goto label_231408;
        case 0x23140cu: goto label_23140c;
        case 0x231410u: goto label_231410;
        case 0x231414u: goto label_231414;
        case 0x231418u: goto label_231418;
        case 0x23141cu: goto label_23141c;
        case 0x231420u: goto label_231420;
        case 0x231424u: goto label_231424;
        case 0x231428u: goto label_231428;
        case 0x23142cu: goto label_23142c;
        case 0x231430u: goto label_231430;
        case 0x231434u: goto label_231434;
        case 0x231438u: goto label_231438;
        case 0x23143cu: goto label_23143c;
        case 0x231440u: goto label_231440;
        case 0x231444u: goto label_231444;
        case 0x231448u: goto label_231448;
        case 0x23144cu: goto label_23144c;
        case 0x231450u: goto label_231450;
        case 0x231454u: goto label_231454;
        case 0x231458u: goto label_231458;
        case 0x23145cu: goto label_23145c;
        case 0x231460u: goto label_231460;
        case 0x231464u: goto label_231464;
        case 0x231468u: goto label_231468;
        case 0x23146cu: goto label_23146c;
        case 0x231470u: goto label_231470;
        case 0x231474u: goto label_231474;
        case 0x231478u: goto label_231478;
        case 0x23147cu: goto label_23147c;
        case 0x231480u: goto label_231480;
        case 0x231484u: goto label_231484;
        case 0x231488u: goto label_231488;
        case 0x23148cu: goto label_23148c;
        case 0x231490u: goto label_231490;
        case 0x231494u: goto label_231494;
        case 0x231498u: goto label_231498;
        case 0x23149cu: goto label_23149c;
        case 0x2314a0u: goto label_2314a0;
        case 0x2314a4u: goto label_2314a4;
        case 0x2314a8u: goto label_2314a8;
        case 0x2314acu: goto label_2314ac;
        case 0x2314b0u: goto label_2314b0;
        case 0x2314b4u: goto label_2314b4;
        case 0x2314b8u: goto label_2314b8;
        case 0x2314bcu: goto label_2314bc;
        case 0x2314c0u: goto label_2314c0;
        case 0x2314c4u: goto label_2314c4;
        case 0x2314c8u: goto label_2314c8;
        case 0x2314ccu: goto label_2314cc;
        case 0x2314d0u: goto label_2314d0;
        case 0x2314d4u: goto label_2314d4;
        case 0x2314d8u: goto label_2314d8;
        case 0x2314dcu: goto label_2314dc;
        case 0x2314e0u: goto label_2314e0;
        case 0x2314e4u: goto label_2314e4;
        case 0x2314e8u: goto label_2314e8;
        case 0x2314ecu: goto label_2314ec;
        case 0x2314f0u: goto label_2314f0;
        case 0x2314f4u: goto label_2314f4;
        case 0x2314f8u: goto label_2314f8;
        case 0x2314fcu: goto label_2314fc;
        case 0x231500u: goto label_231500;
        case 0x231504u: goto label_231504;
        case 0x231508u: goto label_231508;
        case 0x23150cu: goto label_23150c;
        case 0x231510u: goto label_231510;
        case 0x231514u: goto label_231514;
        case 0x231518u: goto label_231518;
        case 0x23151cu: goto label_23151c;
        case 0x231520u: goto label_231520;
        case 0x231524u: goto label_231524;
        case 0x231528u: goto label_231528;
        case 0x23152cu: goto label_23152c;
        case 0x231530u: goto label_231530;
        case 0x231534u: goto label_231534;
        case 0x231538u: goto label_231538;
        case 0x23153cu: goto label_23153c;
        case 0x231540u: goto label_231540;
        case 0x231544u: goto label_231544;
        case 0x231548u: goto label_231548;
        case 0x23154cu: goto label_23154c;
        case 0x231550u: goto label_231550;
        case 0x231554u: goto label_231554;
        case 0x231558u: goto label_231558;
        case 0x23155cu: goto label_23155c;
        case 0x231560u: goto label_231560;
        case 0x231564u: goto label_231564;
        case 0x231568u: goto label_231568;
        case 0x23156cu: goto label_23156c;
        case 0x231570u: goto label_231570;
        case 0x231574u: goto label_231574;
        case 0x231578u: goto label_231578;
        case 0x23157cu: goto label_23157c;
        case 0x231580u: goto label_231580;
        case 0x231584u: goto label_231584;
        case 0x231588u: goto label_231588;
        case 0x23158cu: goto label_23158c;
        case 0x231590u: goto label_231590;
        case 0x231594u: goto label_231594;
        case 0x231598u: goto label_231598;
        case 0x23159cu: goto label_23159c;
        case 0x2315a0u: goto label_2315a0;
        case 0x2315a4u: goto label_2315a4;
        case 0x2315a8u: goto label_2315a8;
        case 0x2315acu: goto label_2315ac;
        case 0x2315b0u: goto label_2315b0;
        case 0x2315b4u: goto label_2315b4;
        case 0x2315b8u: goto label_2315b8;
        case 0x2315bcu: goto label_2315bc;
        case 0x2315c0u: goto label_2315c0;
        case 0x2315c4u: goto label_2315c4;
        default: break;
    }

    ctx->pc = 0x2313a8u;

label_2313a8:
    // 0x2313a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2313a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2313ac:
    // 0x2313ac: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x2313acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_2313b0:
    // 0x2313b0: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2313b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_2313b4:
    // 0x2313b4: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2313b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_2313b8:
    // 0x2313b8: 0x24930138  addiu       $s3, $a0, 0x138
    ctx->pc = 0x2313b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_2313bc:
    // 0x2313bc: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2313bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_2313c0:
    // 0x2313c0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2313c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2313c4:
    // 0x2313c4: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x2313c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_2313c8:
    // 0x2313c8: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x2313c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
label_2313cc:
    // 0x2313cc: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2313ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_2313d0:
    // 0x2313d0: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x2313d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_2313d4:
    // 0x2313d4: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x2313d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_2313d8:
    // 0x2313d8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2313dc:
    if (ctx->pc == 0x2313DCu) {
        ctx->pc = 0x2313DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2313D8u;
        // 0x2313dc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2313E0u;
        goto label_2313e0;
    }
    ctx->pc = 0x2313D8u;
    {
        const bool branch_taken_0x2313d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2313DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2313D8u;
        // 0x2313dc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2313d8) {
            ctx->pc = 0x2313F0u;
            goto label_2313f0;
        }
    }
    ctx->pc = 0x2313E0u;
label_2313e0:
    // 0x2313e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2313e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2313e4:
    // 0x2313e4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2313e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2313e8:
    // 0x2313e8: 0x1e0f809  jalr        $t7
label_2313ec:
    if (ctx->pc == 0x2313ECu) {
        ctx->pc = 0x2313F0u;
        goto label_2313f0;
    }
    ctx->pc = 0x2313E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2313F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2313E8u, 0x2313F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2313F0u;
label_2313f0:
    // 0x2313f0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2313f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2313f4:
    // 0x2313f4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x2313f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2313f8:
    // 0x2313f8: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x2313f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2313fc:
    // 0x2313fc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x2313fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231400:
    // 0x231400: 0xc08eed0  jal         func_23BB40
label_231404:
    if (ctx->pc == 0x231404u) {
        ctx->pc = 0x231404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231400u;
        // 0x231404: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231408u;
        goto label_231408;
    }
    ctx->pc = 0x231400u;
    SET_GPR_U32(ctx, 31, 0x231408u);
    ctx->pc = 0x231404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231400u;
    // 0x231404: 0xae640008  sw          $a0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231400u, 0x231408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231408u;
label_231408:
    // 0x231408: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23140c:
    // 0x23140c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23140cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231410:
    // 0x231410: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x231410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_231414:
    // 0x231414: 0x40f809  jalr        $v0
label_231418:
    if (ctx->pc == 0x231418u) {
        ctx->pc = 0x23141Cu;
        goto label_23141c;
    }
    ctx->pc = 0x231414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23141Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231414u, 0x23141Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23141Cu;
label_23141c:
    // 0x23141c: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x23141cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
label_231420:
    // 0x231420: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x231420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_231424:
    // 0x231424: 0xc089a4c  jal         func_226930
label_231428:
    if (ctx->pc == 0x231428u) {
        ctx->pc = 0x231428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231424u;
        // 0x231428: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23142Cu;
        goto label_23142c;
    }
    ctx->pc = 0x231424u;
    SET_GPR_U32(ctx, 31, 0x23142Cu);
    ctx->pc = 0x231428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231424u;
    // 0x231428: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x231424u, 0x23142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23142Cu;
label_23142c:
    // 0x23142c: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x23142cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_231430:
    // 0x231430: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x231430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_231434:
    // 0x231434: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x231434u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_231438:
    // 0x231438: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x231438u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_23143c:
    // 0x23143c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x23143cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_231440:
    // 0x231440: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x231440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_231444:
    // 0x231444: 0xc08d2a2  jal         func_234A88
label_231448:
    if (ctx->pc == 0x231448u) {
        ctx->pc = 0x231448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231444u;
        // 0x231448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23144Cu;
        goto label_23144c;
    }
    ctx->pc = 0x231444u;
    SET_GPR_U32(ctx, 31, 0x23144Cu);
    ctx->pc = 0x231448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231444u;
    // 0x231448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x231444u, 0x23144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23144Cu;
label_23144c:
    // 0x23144c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x23144cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_231450:
    // 0x231450: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x231450u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
label_231454:
    // 0x231454: 0xa24f000c  sb          $t7, 0xC($s2)
    ctx->pc = 0x231454u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 15));
label_231458:
    // 0x231458: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x231458u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_23145c:
    // 0x23145c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x23145cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_231460:
    // 0x231460: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x231460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_231464:
    // 0x231464: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x231464u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_231468:
    // 0x231468: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x231468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23146c:
    // 0x23146c: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x23146cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_231470:
    // 0x231470: 0xae2e0018  sw          $t6, 0x18($s1)
    ctx->pc = 0x231470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 14));
label_231474:
    // 0x231474: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x231474u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_231478:
    // 0x231478: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x231478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_23147c:
    // 0x23147c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x23147cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_231480:
    // 0x231480: 0xc08d516  jal         func_235458
label_231484:
    if (ctx->pc == 0x231484u) {
        ctx->pc = 0x231484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231480u;
        // 0x231484: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231488u;
        goto label_231488;
    }
    ctx->pc = 0x231480u;
    SET_GPR_U32(ctx, 31, 0x231488u);
    ctx->pc = 0x231484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231480u;
    // 0x231484: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x231480u, 0x231488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231488u;
label_231488:
    // 0x231488: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_23148c:
    if (ctx->pc == 0x23148Cu) {
        ctx->pc = 0x23148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231488u;
        // 0x23148c: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231490u;
        goto label_231490;
    }
    ctx->pc = 0x231488u;
    {
        const bool branch_taken_0x231488 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x23148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231488u;
        // 0x23148c: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231488) {
            ctx->pc = 0x2314A0u;
            goto label_2314a0;
        }
    }
    ctx->pc = 0x231490u;
label_231490:
    // 0x231490: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x231490u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_231494:
    // 0x231494: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x231494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_231498:
    // 0x231498: 0x1e0f809  jalr        $t7
label_23149c:
    if (ctx->pc == 0x23149Cu) {
        ctx->pc = 0x23149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231498u;
        // 0x23149c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2314A0u;
        goto label_2314a0;
    }
    ctx->pc = 0x231498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2314A0u);
        ctx->pc = 0x23149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231498u;
        // 0x23149c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231498u, 0x2314A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2314A0u;
label_2314a0:
    // 0x2314a0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2314a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2314a4:
    // 0x2314a4: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x2314a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_2314a8:
    // 0x2314a8: 0x508f0041  beql        $a0, $t7, . + 4 + (0x41 << 2)
label_2314ac:
    if (ctx->pc == 0x2314ACu) {
        ctx->pc = 0x2314ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2314A8u;
        // 0x2314ac: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2314B0u;
        goto label_2314b0;
    }
    ctx->pc = 0x2314A8u;
    {
        const bool branch_taken_0x2314a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x2314a8) {
            ctx->pc = 0x2314ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2314A8u;
            // 0x2314ac: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2315B0u;
            goto label_2315b0;
        }
    }
    ctx->pc = 0x2314B0u;
label_2314b0:
    // 0x2314b0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2314b4:
    if (ctx->pc == 0x2314B4u) {
        ctx->pc = 0x2314B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2314B0u;
        // 0x2314b4: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2314B8u;
        goto label_2314b8;
    }
    ctx->pc = 0x2314B0u;
    {
        const bool branch_taken_0x2314b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2314B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2314B0u;
        // 0x2314b4: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2314b0) {
            ctx->pc = 0x2314C8u;
            goto label_2314c8;
        }
    }
    ctx->pc = 0x2314B8u;
label_2314b8:
    // 0x2314b8: 0xc089e34  jal         func_2278D0
label_2314bc:
    if (ctx->pc == 0x2314BCu) {
        ctx->pc = 0x2314BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2314B8u;
        // 0x2314bc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2314C0u;
        goto label_2314c0;
    }
    ctx->pc = 0x2314B8u;
    SET_GPR_U32(ctx, 31, 0x2314C0u);
    ctx->pc = 0x2314BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2314B8u;
    // 0x2314bc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2314B8u, 0x2314C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2314C0u;
label_2314c0:
    // 0x2314c0: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x2314c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2314c4:
    // 0x2314c4: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x2314c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_2314c8:
    // 0x2314c8: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x2314c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_2314cc:
    // 0x2314cc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2314ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2314d0:
    // 0x2314d0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2314d4:
    if (ctx->pc == 0x2314D4u) {
        ctx->pc = 0x2314D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2314D0u;
        // 0x2314d4: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2314D8u;
        goto label_2314d8;
    }
    ctx->pc = 0x2314D0u;
    {
        const bool branch_taken_0x2314d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2314d0) {
            ctx->pc = 0x2314D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2314D0u;
            // 0x2314d4: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231528u;
            goto label_231528;
        }
    }
    ctx->pc = 0x2314D8u;
label_2314d8:
    // 0x2314d8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2314d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2314dc:
    // 0x2314dc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2314dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2314e0:
    // 0x2314e0: 0x1e0f809  jalr        $t7
label_2314e4:
    if (ctx->pc == 0x2314E4u) {
        ctx->pc = 0x2314E8u;
        goto label_2314e8;
    }
    ctx->pc = 0x2314E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2314E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2314E0u, 0x2314E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2314E8u;
label_2314e8:
    // 0x2314e8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2314e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2314ec:
    // 0x2314ec: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2314ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2314f0:
    // 0x2314f0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2314f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2314f4:
    // 0x2314f4: 0x40f809  jalr        $v0
label_2314f8:
    if (ctx->pc == 0x2314F8u) {
        ctx->pc = 0x2314FCu;
        goto label_2314fc;
    }
    ctx->pc = 0x2314F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2314FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2314F4u, 0x2314FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2314FCu;
label_2314fc:
    // 0x2314fc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_231500:
    if (ctx->pc == 0x231500u) {
        ctx->pc = 0x231500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2314FCu;
        // 0x231500: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231504u;
        goto label_231504;
    }
    ctx->pc = 0x2314FCu;
    {
        const bool branch_taken_0x2314fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2314fc) {
            ctx->pc = 0x231500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2314FCu;
            // 0x231500: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231524u;
            goto label_231524;
        }
    }
    ctx->pc = 0x231504u;
label_231504:
    // 0x231504: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x231504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_231508:
    // 0x231508: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23150c:
    if (ctx->pc == 0x23150Cu) {
        ctx->pc = 0x23150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231508u;
        // 0x23150c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231510u;
        goto label_231510;
    }
    ctx->pc = 0x231508u;
    {
        const bool branch_taken_0x231508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231508) {
            ctx->pc = 0x23150Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231508u;
            // 0x23150c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231524u;
            goto label_231524;
        }
    }
    ctx->pc = 0x231510u;
label_231510:
    // 0x231510: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231514:
    // 0x231514: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x231514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231518:
    // 0x231518: 0x1e0f809  jalr        $t7
label_23151c:
    if (ctx->pc == 0x23151Cu) {
        ctx->pc = 0x231520u;
        goto label_231520;
    }
    ctx->pc = 0x231518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231520u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231518u, 0x231520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231520u;
label_231520:
    // 0x231520: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x231520u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_231524:
    // 0x231524: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x231524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_231528:
    // 0x231528: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x231528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_23152c:
    // 0x23152c: 0xc089f48  jal         func_227D20
label_231530:
    if (ctx->pc == 0x231530u) {
        ctx->pc = 0x231530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23152Cu;
        // 0x231530: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231534u;
        goto label_231534;
    }
    ctx->pc = 0x23152Cu;
    SET_GPR_U32(ctx, 31, 0x231534u);
    ctx->pc = 0x231530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23152Cu;
    // 0x231530: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x23152Cu, 0x231534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231534u;
label_231534:
    // 0x231534: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231534u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231538:
    // 0x231538: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_23153c:
    if (ctx->pc == 0x23153Cu) {
        ctx->pc = 0x23153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231538u;
        // 0x23153c: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231540u;
        goto label_231540;
    }
    ctx->pc = 0x231538u;
    {
        const bool branch_taken_0x231538 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231538u;
        // 0x23153c: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231538) {
            ctx->pc = 0x231590u;
            goto label_231590;
        }
    }
    ctx->pc = 0x231540u;
label_231540:
    // 0x231540: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231540u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231544:
    // 0x231544: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x231544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_231548:
    // 0x231548: 0x1e0f809  jalr        $t7
label_23154c:
    if (ctx->pc == 0x23154Cu) {
        ctx->pc = 0x231550u;
        goto label_231550;
    }
    ctx->pc = 0x231548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231550u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231548u, 0x231550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231550u;
label_231550:
    // 0x231550: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231554:
    // 0x231554: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231558:
    // 0x231558: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x231558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23155c:
    // 0x23155c: 0x40f809  jalr        $v0
label_231560:
    if (ctx->pc == 0x231560u) {
        ctx->pc = 0x231564u;
        goto label_231564;
    }
    ctx->pc = 0x23155Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231564u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23155Cu, 0x231564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231564u;
label_231564:
    // 0x231564: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_231568:
    if (ctx->pc == 0x231568u) {
        ctx->pc = 0x231568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231564u;
        // 0x231568: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23156Cu;
        goto label_23156c;
    }
    ctx->pc = 0x231564u;
    {
        const bool branch_taken_0x231564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231564) {
            ctx->pc = 0x231568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231564u;
            // 0x231568: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23158Cu;
            goto label_23158c;
        }
    }
    ctx->pc = 0x23156Cu;
label_23156c:
    // 0x23156c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23156cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231570:
    // 0x231570: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_231574:
    if (ctx->pc == 0x231574u) {
        ctx->pc = 0x231574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231570u;
        // 0x231574: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231578u;
        goto label_231578;
    }
    ctx->pc = 0x231570u;
    {
        const bool branch_taken_0x231570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x231570) {
            ctx->pc = 0x231574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x231570u;
            // 0x231574: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23158Cu;
            goto label_23158c;
        }
    }
    ctx->pc = 0x231578u;
label_231578:
    // 0x231578: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x231578u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23157c:
    // 0x23157c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23157cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_231580:
    // 0x231580: 0x1e0f809  jalr        $t7
label_231584:
    if (ctx->pc == 0x231584u) {
        ctx->pc = 0x231588u;
        goto label_231588;
    }
    ctx->pc = 0x231580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231588u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231580u, 0x231588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231588u;
label_231588:
    // 0x231588: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x231588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23158c:
    // 0x23158c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x23158cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_231590:
    // 0x231590: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x231590u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_231594:
    // 0x231594: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x231594u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_231598:
    // 0x231598: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x231598u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_23159c:
    // 0x23159c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x23159cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2315a0:
    // 0x2315a0: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x2315a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_2315a4:
    // 0x2315a4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2315a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_2315a8:
    // 0x2315a8: 0x3e00008  jr          $ra
label_2315ac:
    if (ctx->pc == 0x2315ACu) {
        ctx->pc = 0x2315ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315A8u;
        // 0x2315ac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2315B0u;
        goto label_2315b0;
    }
    ctx->pc = 0x2315A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2315ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315A8u;
        // 0x2315ac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2315A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2315B0u;
label_2315b0:
    // 0x2315b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2315b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2315b4:
    // 0x2315b4: 0xc08d52c  jal         func_2354B0
label_2315b8:
    if (ctx->pc == 0x2315B8u) {
        ctx->pc = 0x2315B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315B4u;
        // 0x2315b8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2315BCu;
        goto label_2315bc;
    }
    ctx->pc = 0x2315B4u;
    SET_GPR_U32(ctx, 31, 0x2315BCu);
    ctx->pc = 0x2315B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2315B4u;
    // 0x2315b8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x2315B4u, 0x2315BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2315BCu;
label_2315bc:
    // 0x2315bc: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_2315c0:
    if (ctx->pc == 0x2315C0u) {
        ctx->pc = 0x2315C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315BCu;
        // 0x2315c0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2315C4u;
        goto label_2315c4;
    }
    ctx->pc = 0x2315BCu;
    {
        const bool branch_taken_0x2315bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2315C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315BCu;
        // 0x2315c0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2315bc) {
            ctx->pc = 0x2314D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2314d0;
        }
    }
    ctx->pc = 0x2315C4u;
label_2315c4:
    // 0x2315c4: 0x0  nop
    ctx->pc = 0x2315c4u;
    // NOP
    ctx->pc = 0x2315c8u;
}
