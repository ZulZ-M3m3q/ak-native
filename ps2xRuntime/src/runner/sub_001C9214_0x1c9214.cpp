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

// Function: sub_001C9214
// Address: 0x1c9214 - 0x1c9334
void sub_001C9214_0x1c9214(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9214_0x1c9214");
#endif

    switch (ctx->pc) {
        case 0x1c9214u: goto label_1c9214;
        case 0x1c9218u: goto label_1c9218;
        case 0x1c921cu: goto label_1c921c;
        case 0x1c9220u: goto label_1c9220;
        case 0x1c9224u: goto label_1c9224;
        case 0x1c9228u: goto label_1c9228;
        case 0x1c922cu: goto label_1c922c;
        case 0x1c9230u: goto label_1c9230;
        case 0x1c9234u: goto label_1c9234;
        case 0x1c9238u: goto label_1c9238;
        case 0x1c923cu: goto label_1c923c;
        case 0x1c9240u: goto label_1c9240;
        case 0x1c9244u: goto label_1c9244;
        case 0x1c9248u: goto label_1c9248;
        case 0x1c924cu: goto label_1c924c;
        case 0x1c9250u: goto label_1c9250;
        case 0x1c9254u: goto label_1c9254;
        case 0x1c9258u: goto label_1c9258;
        case 0x1c925cu: goto label_1c925c;
        case 0x1c9260u: goto label_1c9260;
        case 0x1c9264u: goto label_1c9264;
        case 0x1c9268u: goto label_1c9268;
        case 0x1c926cu: goto label_1c926c;
        case 0x1c9270u: goto label_1c9270;
        case 0x1c9274u: goto label_1c9274;
        case 0x1c9278u: goto label_1c9278;
        case 0x1c927cu: goto label_1c927c;
        case 0x1c9280u: goto label_1c9280;
        case 0x1c9284u: goto label_1c9284;
        case 0x1c9288u: goto label_1c9288;
        case 0x1c928cu: goto label_1c928c;
        case 0x1c9290u: goto label_1c9290;
        case 0x1c9294u: goto label_1c9294;
        case 0x1c9298u: goto label_1c9298;
        case 0x1c929cu: goto label_1c929c;
        case 0x1c92a0u: goto label_1c92a0;
        case 0x1c92a4u: goto label_1c92a4;
        case 0x1c92a8u: goto label_1c92a8;
        case 0x1c92acu: goto label_1c92ac;
        case 0x1c92b0u: goto label_1c92b0;
        case 0x1c92b4u: goto label_1c92b4;
        case 0x1c92b8u: goto label_1c92b8;
        case 0x1c92bcu: goto label_1c92bc;
        case 0x1c92c0u: goto label_1c92c0;
        case 0x1c92c4u: goto label_1c92c4;
        case 0x1c92c8u: goto label_1c92c8;
        case 0x1c92ccu: goto label_1c92cc;
        case 0x1c92d0u: goto label_1c92d0;
        case 0x1c92d4u: goto label_1c92d4;
        case 0x1c92d8u: goto label_1c92d8;
        case 0x1c92dcu: goto label_1c92dc;
        case 0x1c92e0u: goto label_1c92e0;
        case 0x1c92e4u: goto label_1c92e4;
        case 0x1c92e8u: goto label_1c92e8;
        case 0x1c92ecu: goto label_1c92ec;
        case 0x1c92f0u: goto label_1c92f0;
        case 0x1c92f4u: goto label_1c92f4;
        case 0x1c92f8u: goto label_1c92f8;
        case 0x1c92fcu: goto label_1c92fc;
        case 0x1c9300u: goto label_1c9300;
        case 0x1c9304u: goto label_1c9304;
        case 0x1c9308u: goto label_1c9308;
        case 0x1c930cu: goto label_1c930c;
        case 0x1c9310u: goto label_1c9310;
        case 0x1c9314u: goto label_1c9314;
        case 0x1c9318u: goto label_1c9318;
        case 0x1c931cu: goto label_1c931c;
        case 0x1c9320u: goto label_1c9320;
        case 0x1c9324u: goto label_1c9324;
        case 0x1c9328u: goto label_1c9328;
        case 0x1c932cu: goto label_1c932c;
        case 0x1c9330u: goto label_1c9330;
        default: break;
    }

    ctx->pc = 0x1c9214u;

label_1c9214:
    // 0x1c9214: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c9214u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c9218:
    // 0x1c9218: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1c9218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1c921c:
    // 0x1c921c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c921cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1c9220:
    // 0x1c9220: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9220u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c9224:
    // 0x1c9224: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c9224u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c9228:
    // 0x1c9228: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c9228u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c922c:
    // 0x1c922c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c922cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c9230:
    // 0x1c9230: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c9230u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
label_1c9234:
    // 0x1c9234: 0xc072574  jal         func_1C95D0
label_1c9238:
    if (ctx->pc == 0x1C9238u) {
        ctx->pc = 0x1C923Cu;
        goto label_1c923c;
    }
    ctx->pc = 0x1C9234u;
    SET_GPR_U32(ctx, 31, 0x1C923Cu);
    ctx->pc = 0x1C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C95D0u, 0x1C9234u, 0x1C923Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C923Cu;
label_1c923c:
    // 0x1c923c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c923cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c9240:
    // 0x1c9240: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c9240u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c9244:
    // 0x1c9244: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c9244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c9248:
    // 0x1c9248: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1c924c:
    if (ctx->pc == 0x1C924Cu) {
        ctx->pc = 0x1C9250u;
        goto label_1c9250;
    }
    ctx->pc = 0x1C9248u;
    {
        const bool branch_taken_0x1c9248 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c9248) {
            ctx->pc = 0x1C9260u;
            goto label_1c9260;
        }
    }
    ctx->pc = 0x1C9250u;
label_1c9250:
    // 0x1c9250: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c9250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c9254:
    // 0x1c9254: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c9254u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c9258:
    // 0x1c9258: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1c925c:
    if (ctx->pc == 0x1C925Cu) {
        ctx->pc = 0x1C9260u;
        goto label_1c9260;
    }
    ctx->pc = 0x1C9258u;
    {
        const bool branch_taken_0x1c9258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9258) {
            ctx->pc = 0x1C9318u;
            goto label_1c9318;
        }
    }
    ctx->pc = 0x1C9260u;
label_1c9260:
    // 0x1c9260: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c9260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c9264:
    // 0x1c9264: 0xc0725f0  jal         func_1C97C0
label_1c9268:
    if (ctx->pc == 0x1C9268u) {
        ctx->pc = 0x1C926Cu;
        goto label_1c926c;
    }
    ctx->pc = 0x1C9264u;
    SET_GPR_U32(ctx, 31, 0x1C926Cu);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C9264u, 0x1C926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C926Cu;
label_1c926c:
    // 0x1c926c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c926cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c9270:
    // 0x1c9270: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c9270u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c9274:
    // 0x1c9274: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c9274u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c9278:
    // 0x1c9278: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c927c:
    if (ctx->pc == 0x1C927Cu) {
        ctx->pc = 0x1C9280u;
        goto label_1c9280;
    }
    ctx->pc = 0x1C9278u;
    {
        const bool branch_taken_0x1c9278 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9278) {
            ctx->pc = 0x1C929Cu;
            goto label_1c929c;
        }
    }
    ctx->pc = 0x1C9280u;
label_1c9280:
    // 0x1c9280: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c9280u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c9284:
    // 0x1c9284: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c9284u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c9288:
    // 0x1c9288: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c9288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c928c:
    // 0x1c928c: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c928cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c9290:
    // 0x1c9290: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c9290u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c9294:
    // 0x1c9294: 0x10000020  b           . + 4 + (0x20 << 2)
label_1c9298:
    if (ctx->pc == 0x1C9298u) {
        ctx->pc = 0x1C929Cu;
        goto label_1c929c;
    }
    ctx->pc = 0x1C9294u;
    {
        const bool branch_taken_0x1c9294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9294) {
            ctx->pc = 0x1C9318u;
            goto label_1c9318;
        }
    }
    ctx->pc = 0x1C929Cu;
label_1c929c:
    // 0x1c929c: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c929cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c92a0:
    // 0x1c92a0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c92a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c92a4:
    // 0x1c92a4: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c92a4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c92a8:
    // 0x1c92a8: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c92a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c92ac:
    // 0x1c92ac: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c92acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c92b0:
    // 0x1c92b0: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c92b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c92b4:
    // 0x1c92b4: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c92b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
label_1c92b8:
    // 0x1c92b8: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c92b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c92bc:
    // 0x1c92bc: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1c92bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1c92c0:
    // 0x1c92c0: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x1c92c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1c92c4:
    // 0x1c92c4: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x1c92c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c92c8:
    // 0x1c92c8: 0x8fc50008  lw          $a1, 0x8($fp)
    ctx->pc = 0x1c92c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c92cc:
    // 0x1c92cc: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x1c92ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c92d0:
    // 0x1c92d0: 0x1e0f809  jalr        $t7
label_1c92d4:
    if (ctx->pc == 0x1C92D4u) {
        ctx->pc = 0x1C92D8u;
        goto label_1c92d8;
    }
    ctx->pc = 0x1C92D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C92D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C92D0u, 0x1C92D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C92D8u;
label_1c92d8:
    // 0x1c92d8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c92d8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c92dc:
    // 0x1c92dc: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c92dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1c92e0:
    // 0x1c92e0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c92e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c92e4:
    // 0x1c92e4: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1c92e8:
    if (ctx->pc == 0x1C92E8u) {
        ctx->pc = 0x1C92ECu;
        goto label_1c92ec;
    }
    ctx->pc = 0x1C92E4u;
    {
        const bool branch_taken_0x1c92e4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c92e4) {
            ctx->pc = 0x1C930Cu;
            goto label_1c930c;
        }
    }
    ctx->pc = 0x1C92ECu;
label_1c92ec:
    // 0x1c92ec: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c92ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c92f0:
    // 0x1c92f0: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c92f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c92f4:
    // 0x1c92f4: 0xc0725bc  jal         func_1C96F0
label_1c92f8:
    if (ctx->pc == 0x1C92F8u) {
        ctx->pc = 0x1C92FCu;
        goto label_1c92fc;
    }
    ctx->pc = 0x1C92F4u;
    SET_GPR_U32(ctx, 31, 0x1C92FCu);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C92F4u, 0x1C92FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C92FCu;
label_1c92fc:
    // 0x1c92fc: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c92fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c9300:
    // 0x1c9300: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c9300u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c9304:
    // 0x1c9304: 0x10000004  b           . + 4 + (0x4 << 2)
label_1c9308:
    if (ctx->pc == 0x1C9308u) {
        ctx->pc = 0x1C930Cu;
        goto label_1c930c;
    }
    ctx->pc = 0x1C9304u;
    {
        const bool branch_taken_0x1c9304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9304) {
            ctx->pc = 0x1C9318u;
            goto label_1c9318;
        }
    }
    ctx->pc = 0x1C930Cu;
label_1c930c:
    // 0x1c930c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c930cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c9310:
    // 0x1c9310: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c9310u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c9314:
    // 0x1c9314: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c9314u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c9318:
    // 0x1c9318: 0x8fc2001c  lw          $v0, 0x1C($fp)
    ctx->pc = 0x1c9318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c931c:
    // 0x1c931c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c931cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c9320:
    // 0x1c9320: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1c9320u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1c9324:
    // 0x1c9324: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c9324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1c9328:
    // 0x1c9328: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c9328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c932c:
    // 0x1c932c: 0x3e00008  jr          $ra
label_1c9330:
    if (ctx->pc == 0x1C9330u) {
        ctx->pc = 0x1C9334u;
        goto label_fallthrough_0x1c932c;
    }
    ctx->pc = 0x1C932Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C932Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c932c:
    ctx->pc = 0x1C9334u;
}
