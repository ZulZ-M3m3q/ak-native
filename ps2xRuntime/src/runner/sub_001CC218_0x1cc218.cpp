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

// Function: sub_001CC218
// Address: 0x1cc218 - 0x1cc2d4
void sub_001CC218_0x1cc218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC218_0x1cc218");
#endif

    switch (ctx->pc) {
        case 0x1cc218u: goto label_1cc218;
        case 0x1cc21cu: goto label_1cc21c;
        case 0x1cc220u: goto label_1cc220;
        case 0x1cc224u: goto label_1cc224;
        case 0x1cc228u: goto label_1cc228;
        case 0x1cc22cu: goto label_1cc22c;
        case 0x1cc230u: goto label_1cc230;
        case 0x1cc234u: goto label_1cc234;
        case 0x1cc238u: goto label_1cc238;
        case 0x1cc23cu: goto label_1cc23c;
        case 0x1cc240u: goto label_1cc240;
        case 0x1cc244u: goto label_1cc244;
        case 0x1cc248u: goto label_1cc248;
        case 0x1cc24cu: goto label_1cc24c;
        case 0x1cc250u: goto label_1cc250;
        case 0x1cc254u: goto label_1cc254;
        case 0x1cc258u: goto label_1cc258;
        case 0x1cc25cu: goto label_1cc25c;
        case 0x1cc260u: goto label_1cc260;
        case 0x1cc264u: goto label_1cc264;
        case 0x1cc268u: goto label_1cc268;
        case 0x1cc26cu: goto label_1cc26c;
        case 0x1cc270u: goto label_1cc270;
        case 0x1cc274u: goto label_1cc274;
        case 0x1cc278u: goto label_1cc278;
        case 0x1cc27cu: goto label_1cc27c;
        case 0x1cc280u: goto label_1cc280;
        case 0x1cc284u: goto label_1cc284;
        case 0x1cc288u: goto label_1cc288;
        case 0x1cc28cu: goto label_1cc28c;
        case 0x1cc290u: goto label_1cc290;
        case 0x1cc294u: goto label_1cc294;
        case 0x1cc298u: goto label_1cc298;
        case 0x1cc29cu: goto label_1cc29c;
        case 0x1cc2a0u: goto label_1cc2a0;
        case 0x1cc2a4u: goto label_1cc2a4;
        case 0x1cc2a8u: goto label_1cc2a8;
        case 0x1cc2acu: goto label_1cc2ac;
        case 0x1cc2b0u: goto label_1cc2b0;
        case 0x1cc2b4u: goto label_1cc2b4;
        case 0x1cc2b8u: goto label_1cc2b8;
        case 0x1cc2bcu: goto label_1cc2bc;
        case 0x1cc2c0u: goto label_1cc2c0;
        case 0x1cc2c4u: goto label_1cc2c4;
        case 0x1cc2c8u: goto label_1cc2c8;
        case 0x1cc2ccu: goto label_1cc2cc;
        case 0x1cc2d0u: goto label_1cc2d0;
        default: break;
    }

    ctx->pc = 0x1cc218u;

label_1cc218:
    // 0x1cc218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc21c:
    // 0x1cc21c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc220:
    // 0x1cc220: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc224:
    // 0x1cc224: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc224u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc228:
    // 0x1cc228: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc228u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc22c:
    // 0x1cc22c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc22cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc230:
    // 0x1cc230: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc230u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc234:
    // 0x1cc234: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc238:
    // 0x1cc238: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc23c:
    // 0x1cc23c: 0xc07140c  jal         func_1C5030
label_1cc240:
    if (ctx->pc == 0x1CC240u) {
        ctx->pc = 0x1CC244u;
        goto label_1cc244;
    }
    ctx->pc = 0x1CC23Cu;
    SET_GPR_U32(ctx, 31, 0x1CC244u);
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x1CC23Cu, 0x1CC244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC244u;
label_1cc244:
    // 0x1cc244: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc244u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc248:
    // 0x1cc248: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc248u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc24c:
    // 0x1cc24c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc24cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc250:
    // 0x1cc250: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc250u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc254:
    // 0x1cc254: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc258:
    if (ctx->pc == 0x1CC258u) {
        ctx->pc = 0x1CC25Cu;
        goto label_1cc25c;
    }
    ctx->pc = 0x1CC254u;
    {
        const bool branch_taken_0x1cc254 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc254) {
            ctx->pc = 0x1CC2B4u;
            goto label_1cc2b4;
        }
    }
    ctx->pc = 0x1CC25Cu;
label_1cc25c:
    // 0x1cc25c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc25cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc260:
    // 0x1cc260: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc260u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc264:
    // 0x1cc264: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc264u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc268:
    // 0x1cc268: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cc268u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cc26c:
    // 0x1cc26c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc270:
    // 0x1cc270: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc274:
    // 0x1cc274: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc278:
    // 0x1cc278: 0x1e0f809  jalr        $t7
label_1cc27c:
    if (ctx->pc == 0x1CC27Cu) {
        ctx->pc = 0x1CC280u;
        goto label_1cc280;
    }
    ctx->pc = 0x1CC278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC280u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC278u, 0x1CC280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC280u;
label_1cc280:
    // 0x1cc280: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc280u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc284:
    // 0x1cc284: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc284u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc288:
    // 0x1cc288: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc28c:
    // 0x1cc28c: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc290:
    if (ctx->pc == 0x1CC290u) {
        ctx->pc = 0x1CC294u;
        goto label_1cc294;
    }
    ctx->pc = 0x1CC28Cu;
    {
        const bool branch_taken_0x1cc28c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc28c) {
            ctx->pc = 0x1CC2B4u;
            goto label_1cc2b4;
        }
    }
    ctx->pc = 0x1CC294u;
label_1cc294:
    // 0x1cc294: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc298:
    // 0x1cc298: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc29c:
    // 0x1cc29c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc2a0:
    if (ctx->pc == 0x1CC2A0u) {
        ctx->pc = 0x1CC2A4u;
        goto label_1cc2a4;
    }
    ctx->pc = 0x1CC29Cu;
    {
        const bool branch_taken_0x1cc29c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc29c) {
            ctx->pc = 0x1CC2B4u;
            goto label_1cc2b4;
        }
    }
    ctx->pc = 0x1CC2A4u;
label_1cc2a4:
    // 0x1cc2a4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc2a8:
    // 0x1cc2a8: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc2ac:
    // 0x1cc2ac: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc2b0:
    if (ctx->pc == 0x1CC2B0u) {
        ctx->pc = 0x1CC2B4u;
        goto label_1cc2b4;
    }
    ctx->pc = 0x1CC2ACu;
    {
        const bool branch_taken_0x1cc2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc2ac) {
            ctx->pc = 0x1CC2B8u;
            goto label_1cc2b8;
        }
    }
    ctx->pc = 0x1CC2B4u;
label_1cc2b4:
    // 0x1cc2b4: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc2b8:
    // 0x1cc2b8: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc2bc:
    // 0x1cc2bc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc2bcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc2c0:
    // 0x1cc2c0: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc2c0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc2c4:
    // 0x1cc2c4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc2c8:
    // 0x1cc2c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc2cc:
    // 0x1cc2cc: 0x3e00008  jr          $ra
label_1cc2d0:
    if (ctx->pc == 0x1CC2D0u) {
        ctx->pc = 0x1CC2D4u;
        goto label_fallthrough_0x1cc2cc;
    }
    ctx->pc = 0x1CC2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc2cc:
    ctx->pc = 0x1CC2D4u;
}
