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

// Function: sub_001CD200
// Address: 0x1cd200 - 0x1cd2cc
void sub_001CD200_0x1cd200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD200_0x1cd200");
#endif

    switch (ctx->pc) {
        case 0x1cd200u: goto label_1cd200;
        case 0x1cd204u: goto label_1cd204;
        case 0x1cd208u: goto label_1cd208;
        case 0x1cd20cu: goto label_1cd20c;
        case 0x1cd210u: goto label_1cd210;
        case 0x1cd214u: goto label_1cd214;
        case 0x1cd218u: goto label_1cd218;
        case 0x1cd21cu: goto label_1cd21c;
        case 0x1cd220u: goto label_1cd220;
        case 0x1cd224u: goto label_1cd224;
        case 0x1cd228u: goto label_1cd228;
        case 0x1cd22cu: goto label_1cd22c;
        case 0x1cd230u: goto label_1cd230;
        case 0x1cd234u: goto label_1cd234;
        case 0x1cd238u: goto label_1cd238;
        case 0x1cd23cu: goto label_1cd23c;
        case 0x1cd240u: goto label_1cd240;
        case 0x1cd244u: goto label_1cd244;
        case 0x1cd248u: goto label_1cd248;
        case 0x1cd24cu: goto label_1cd24c;
        case 0x1cd250u: goto label_1cd250;
        case 0x1cd254u: goto label_1cd254;
        case 0x1cd258u: goto label_1cd258;
        case 0x1cd25cu: goto label_1cd25c;
        case 0x1cd260u: goto label_1cd260;
        case 0x1cd264u: goto label_1cd264;
        case 0x1cd268u: goto label_1cd268;
        case 0x1cd26cu: goto label_1cd26c;
        case 0x1cd270u: goto label_1cd270;
        case 0x1cd274u: goto label_1cd274;
        case 0x1cd278u: goto label_1cd278;
        case 0x1cd27cu: goto label_1cd27c;
        case 0x1cd280u: goto label_1cd280;
        case 0x1cd284u: goto label_1cd284;
        case 0x1cd288u: goto label_1cd288;
        case 0x1cd28cu: goto label_1cd28c;
        case 0x1cd290u: goto label_1cd290;
        case 0x1cd294u: goto label_1cd294;
        case 0x1cd298u: goto label_1cd298;
        case 0x1cd29cu: goto label_1cd29c;
        case 0x1cd2a0u: goto label_1cd2a0;
        case 0x1cd2a4u: goto label_1cd2a4;
        case 0x1cd2a8u: goto label_1cd2a8;
        case 0x1cd2acu: goto label_1cd2ac;
        case 0x1cd2b0u: goto label_1cd2b0;
        case 0x1cd2b4u: goto label_1cd2b4;
        case 0x1cd2b8u: goto label_1cd2b8;
        case 0x1cd2bcu: goto label_1cd2bc;
        case 0x1cd2c0u: goto label_1cd2c0;
        case 0x1cd2c4u: goto label_1cd2c4;
        case 0x1cd2c8u: goto label_1cd2c8;
        default: break;
    }

    ctx->pc = 0x1cd200u;

label_1cd200:
    // 0x1cd200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cd204:
    // 0x1cd204: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cd204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cd208:
    // 0x1cd208: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cd208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cd20c:
    // 0x1cd20c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd20cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cd210:
    // 0x1cd210: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd210u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cd214:
    // 0x1cd214: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cd218:
    // 0x1cd218: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cd218u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cd21c:
    // 0x1cd21c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd21cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd220:
    // 0x1cd220: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cd220u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd224:
    // 0x1cd224: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cd224u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd228:
    // 0x1cd228: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cd228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cd22c:
    // 0x1cd22c: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cd22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cd230:
    // 0x1cd230: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cd230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cd234:
    // 0x1cd234: 0xc073ab2  jal         func_1CEAC8
label_1cd238:
    if (ctx->pc == 0x1CD238u) {
        ctx->pc = 0x1CD23Cu;
        goto label_1cd23c;
    }
    ctx->pc = 0x1CD234u;
    SET_GPR_U32(ctx, 31, 0x1CD23Cu);
    ctx->pc = 0x1CEAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEAC8u, 0x1CD234u, 0x1CD23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD23Cu;
label_1cd23c:
    // 0x1cd23c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd23cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd240:
    // 0x1cd240: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cd240u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cd244:
    // 0x1cd244: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd248:
    // 0x1cd248: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cd248u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cd24c:
    // 0x1cd24c: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cd250:
    if (ctx->pc == 0x1CD250u) {
        ctx->pc = 0x1CD254u;
        goto label_1cd254;
    }
    ctx->pc = 0x1CD24Cu;
    {
        const bool branch_taken_0x1cd24c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd24c) {
            ctx->pc = 0x1CD2ACu;
            goto label_1cd2ac;
        }
    }
    ctx->pc = 0x1CD254u;
label_1cd254:
    // 0x1cd254: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd254u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd258:
    // 0x1cd258: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cd258u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd25c:
    // 0x1cd25c: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cd25cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd260:
    // 0x1cd260: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cd260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cd264:
    // 0x1cd264: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cd264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cd268:
    // 0x1cd268: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cd268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cd26c:
    // 0x1cd26c: 0x8da60024  lw          $a2, 0x24($t5)
    ctx->pc = 0x1cd26cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_1cd270:
    // 0x1cd270: 0x1e0f809  jalr        $t7
label_1cd274:
    if (ctx->pc == 0x1CD274u) {
        ctx->pc = 0x1CD278u;
        goto label_1cd278;
    }
    ctx->pc = 0x1CD270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CD278u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD270u, 0x1CD278u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD278u;
label_1cd278:
    // 0x1cd278: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd278u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd27c:
    // 0x1cd27c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cd27cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cd280:
    // 0x1cd280: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cd280u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cd284:
    // 0x1cd284: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cd288:
    if (ctx->pc == 0x1CD288u) {
        ctx->pc = 0x1CD28Cu;
        goto label_1cd28c;
    }
    ctx->pc = 0x1CD284u;
    {
        const bool branch_taken_0x1cd284 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cd284) {
            ctx->pc = 0x1CD2ACu;
            goto label_1cd2ac;
        }
    }
    ctx->pc = 0x1CD28Cu;
label_1cd28c:
    // 0x1cd28c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cd28cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cd290:
    // 0x1cd290: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cd290u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd294:
    // 0x1cd294: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cd298:
    if (ctx->pc == 0x1CD298u) {
        ctx->pc = 0x1CD29Cu;
        goto label_1cd29c;
    }
    ctx->pc = 0x1CD294u;
    {
        const bool branch_taken_0x1cd294 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cd294) {
            ctx->pc = 0x1CD2ACu;
            goto label_1cd2ac;
        }
    }
    ctx->pc = 0x1CD29Cu;
label_1cd29c:
    // 0x1cd29c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cd29cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cd2a0:
    // 0x1cd2a0: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cd2a4:
    // 0x1cd2a4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cd2a8:
    if (ctx->pc == 0x1CD2A8u) {
        ctx->pc = 0x1CD2ACu;
        goto label_1cd2ac;
    }
    ctx->pc = 0x1CD2A4u;
    {
        const bool branch_taken_0x1cd2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd2a4) {
            ctx->pc = 0x1CD2B0u;
            goto label_1cd2b0;
        }
    }
    ctx->pc = 0x1CD2ACu;
label_1cd2ac:
    // 0x1cd2ac: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cd2acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cd2b0:
    // 0x1cd2b0: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cd2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cd2b4:
    // 0x1cd2b4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd2b4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cd2b8:
    // 0x1cd2b8: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cd2b8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cd2bc:
    // 0x1cd2bc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cd2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cd2c0:
    // 0x1cd2c0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cd2c4:
    // 0x1cd2c4: 0x3e00008  jr          $ra
label_1cd2c8:
    if (ctx->pc == 0x1CD2C8u) {
        ctx->pc = 0x1CD2CCu;
        goto label_fallthrough_0x1cd2c4;
    }
    ctx->pc = 0x1CD2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cd2c4:
    ctx->pc = 0x1CD2CCu;
}
