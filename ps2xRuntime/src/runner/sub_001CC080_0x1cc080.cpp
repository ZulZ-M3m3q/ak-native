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

// Function: sub_001CC080
// Address: 0x1cc080 - 0x1cc14c
void sub_001CC080_0x1cc080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC080_0x1cc080");
#endif

    switch (ctx->pc) {
        case 0x1cc080u: goto label_1cc080;
        case 0x1cc084u: goto label_1cc084;
        case 0x1cc088u: goto label_1cc088;
        case 0x1cc08cu: goto label_1cc08c;
        case 0x1cc090u: goto label_1cc090;
        case 0x1cc094u: goto label_1cc094;
        case 0x1cc098u: goto label_1cc098;
        case 0x1cc09cu: goto label_1cc09c;
        case 0x1cc0a0u: goto label_1cc0a0;
        case 0x1cc0a4u: goto label_1cc0a4;
        case 0x1cc0a8u: goto label_1cc0a8;
        case 0x1cc0acu: goto label_1cc0ac;
        case 0x1cc0b0u: goto label_1cc0b0;
        case 0x1cc0b4u: goto label_1cc0b4;
        case 0x1cc0b8u: goto label_1cc0b8;
        case 0x1cc0bcu: goto label_1cc0bc;
        case 0x1cc0c0u: goto label_1cc0c0;
        case 0x1cc0c4u: goto label_1cc0c4;
        case 0x1cc0c8u: goto label_1cc0c8;
        case 0x1cc0ccu: goto label_1cc0cc;
        case 0x1cc0d0u: goto label_1cc0d0;
        case 0x1cc0d4u: goto label_1cc0d4;
        case 0x1cc0d8u: goto label_1cc0d8;
        case 0x1cc0dcu: goto label_1cc0dc;
        case 0x1cc0e0u: goto label_1cc0e0;
        case 0x1cc0e4u: goto label_1cc0e4;
        case 0x1cc0e8u: goto label_1cc0e8;
        case 0x1cc0ecu: goto label_1cc0ec;
        case 0x1cc0f0u: goto label_1cc0f0;
        case 0x1cc0f4u: goto label_1cc0f4;
        case 0x1cc0f8u: goto label_1cc0f8;
        case 0x1cc0fcu: goto label_1cc0fc;
        case 0x1cc100u: goto label_1cc100;
        case 0x1cc104u: goto label_1cc104;
        case 0x1cc108u: goto label_1cc108;
        case 0x1cc10cu: goto label_1cc10c;
        case 0x1cc110u: goto label_1cc110;
        case 0x1cc114u: goto label_1cc114;
        case 0x1cc118u: goto label_1cc118;
        case 0x1cc11cu: goto label_1cc11c;
        case 0x1cc120u: goto label_1cc120;
        case 0x1cc124u: goto label_1cc124;
        case 0x1cc128u: goto label_1cc128;
        case 0x1cc12cu: goto label_1cc12c;
        case 0x1cc130u: goto label_1cc130;
        case 0x1cc134u: goto label_1cc134;
        case 0x1cc138u: goto label_1cc138;
        case 0x1cc13cu: goto label_1cc13c;
        case 0x1cc140u: goto label_1cc140;
        case 0x1cc144u: goto label_1cc144;
        case 0x1cc148u: goto label_1cc148;
        default: break;
    }

    ctx->pc = 0x1cc080u;

label_1cc080:
    // 0x1cc080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cc084:
    // 0x1cc084: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cc084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cc088:
    // 0x1cc088: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cc088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cc08c:
    // 0x1cc08c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cc08cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cc090:
    // 0x1cc090: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cc090u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cc094:
    // 0x1cc094: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cc094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cc098:
    // 0x1cc098: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cc098u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cc09c:
    // 0x1cc09c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc09cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc0a0:
    // 0x1cc0a0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc0a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc0a4:
    // 0x1cc0a4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc0a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc0a8:
    // 0x1cc0a8: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cc0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cc0ac:
    // 0x1cc0ac: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cc0acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cc0b0:
    // 0x1cc0b0: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cc0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cc0b4:
    // 0x1cc0b4: 0xc0713c3  jal         func_1C4F0C
label_1cc0b8:
    if (ctx->pc == 0x1CC0B8u) {
        ctx->pc = 0x1CC0BCu;
        goto label_1cc0bc;
    }
    ctx->pc = 0x1CC0B4u;
    SET_GPR_U32(ctx, 31, 0x1CC0BCu);
    ctx->pc = 0x1C4F0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F0Cu, 0x1CC0B4u, 0x1CC0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC0BCu;
label_1cc0bc:
    // 0x1cc0bc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc0bcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc0c0:
    // 0x1cc0c0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cc0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cc0c4:
    // 0x1cc0c4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc0c8:
    // 0x1cc0c8: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc0cc:
    // 0x1cc0cc: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cc0d0:
    if (ctx->pc == 0x1CC0D0u) {
        ctx->pc = 0x1CC0D4u;
        goto label_1cc0d4;
    }
    ctx->pc = 0x1CC0CCu;
    {
        const bool branch_taken_0x1cc0cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc0cc) {
            ctx->pc = 0x1CC12Cu;
            goto label_1cc12c;
        }
    }
    ctx->pc = 0x1CC0D4u;
label_1cc0d4:
    // 0x1cc0d4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cc0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc0d8:
    // 0x1cc0d8: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cc0d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc0dc:
    // 0x1cc0dc: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cc0dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cc0e0:
    // 0x1cc0e0: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x1cc0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1cc0e4:
    // 0x1cc0e4: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cc0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cc0e8:
    // 0x1cc0e8: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cc0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc0ec:
    // 0x1cc0ec: 0x8da60024  lw          $a2, 0x24($t5)
    ctx->pc = 0x1cc0ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
label_1cc0f0:
    // 0x1cc0f0: 0x1e0f809  jalr        $t7
label_1cc0f4:
    if (ctx->pc == 0x1CC0F4u) {
        ctx->pc = 0x1CC0F8u;
        goto label_1cc0f8;
    }
    ctx->pc = 0x1CC0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CC0F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC0F0u, 0x1CC0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CC0F8u;
label_1cc0f8:
    // 0x1cc0f8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cc0f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc0fc:
    // 0x1cc0fc: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cc0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cc100:
    // 0x1cc100: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cc100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cc104:
    // 0x1cc104: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cc108:
    if (ctx->pc == 0x1CC108u) {
        ctx->pc = 0x1CC10Cu;
        goto label_1cc10c;
    }
    ctx->pc = 0x1CC104u;
    {
        const bool branch_taken_0x1cc104 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cc104) {
            ctx->pc = 0x1CC12Cu;
            goto label_1cc12c;
        }
    }
    ctx->pc = 0x1CC10Cu;
label_1cc10c:
    // 0x1cc10c: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cc10cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cc110:
    // 0x1cc110: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cc110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cc114:
    // 0x1cc114: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cc118:
    if (ctx->pc == 0x1CC118u) {
        ctx->pc = 0x1CC11Cu;
        goto label_1cc11c;
    }
    ctx->pc = 0x1CC114u;
    {
        const bool branch_taken_0x1cc114 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cc114) {
            ctx->pc = 0x1CC12Cu;
            goto label_1cc12c;
        }
    }
    ctx->pc = 0x1CC11Cu;
label_1cc11c:
    // 0x1cc11c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cc11cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cc120:
    // 0x1cc120: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cc120u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cc124:
    // 0x1cc124: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cc128:
    if (ctx->pc == 0x1CC128u) {
        ctx->pc = 0x1CC12Cu;
        goto label_1cc12c;
    }
    ctx->pc = 0x1CC124u;
    {
        const bool branch_taken_0x1cc124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc124) {
            ctx->pc = 0x1CC130u;
            goto label_1cc130;
        }
    }
    ctx->pc = 0x1CC12Cu;
label_1cc12c:
    // 0x1cc12c: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cc12cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cc130:
    // 0x1cc130: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cc130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cc134:
    // 0x1cc134: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cc134u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cc138:
    // 0x1cc138: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cc138u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cc13c:
    // 0x1cc13c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cc13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cc140:
    // 0x1cc140: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cc144:
    // 0x1cc144: 0x3e00008  jr          $ra
label_1cc148:
    if (ctx->pc == 0x1CC148u) {
        ctx->pc = 0x1CC14Cu;
        goto label_fallthrough_0x1cc144;
    }
    ctx->pc = 0x1CC144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cc144:
    ctx->pc = 0x1CC14Cu;
}
