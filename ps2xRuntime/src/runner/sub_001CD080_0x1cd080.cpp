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

// Function: sub_001CD080
// Address: 0x1cd080 - 0x1cd144
void sub_001CD080_0x1cd080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD080_0x1cd080");
#endif

    switch (ctx->pc) {
        case 0x1cd080u: goto label_1cd080;
        case 0x1cd084u: goto label_1cd084;
        case 0x1cd088u: goto label_1cd088;
        case 0x1cd08cu: goto label_1cd08c;
        case 0x1cd090u: goto label_1cd090;
        case 0x1cd094u: goto label_1cd094;
        case 0x1cd098u: goto label_1cd098;
        case 0x1cd09cu: goto label_1cd09c;
        case 0x1cd0a0u: goto label_1cd0a0;
        case 0x1cd0a4u: goto label_1cd0a4;
        case 0x1cd0a8u: goto label_1cd0a8;
        case 0x1cd0acu: goto label_1cd0ac;
        case 0x1cd0b0u: goto label_1cd0b0;
        case 0x1cd0b4u: goto label_1cd0b4;
        case 0x1cd0b8u: goto label_1cd0b8;
        case 0x1cd0bcu: goto label_1cd0bc;
        case 0x1cd0c0u: goto label_1cd0c0;
        case 0x1cd0c4u: goto label_1cd0c4;
        case 0x1cd0c8u: goto label_1cd0c8;
        case 0x1cd0ccu: goto label_1cd0cc;
        case 0x1cd0d0u: goto label_1cd0d0;
        case 0x1cd0d4u: goto label_1cd0d4;
        case 0x1cd0d8u: goto label_1cd0d8;
        case 0x1cd0dcu: goto label_1cd0dc;
        case 0x1cd0e0u: goto label_1cd0e0;
        case 0x1cd0e4u: goto label_1cd0e4;
        case 0x1cd0e8u: goto label_1cd0e8;
        case 0x1cd0ecu: goto label_1cd0ec;
        case 0x1cd0f0u: goto label_1cd0f0;
        case 0x1cd0f4u: goto label_1cd0f4;
        case 0x1cd0f8u: goto label_1cd0f8;
        case 0x1cd0fcu: goto label_1cd0fc;
        case 0x1cd100u: goto label_1cd100;
        case 0x1cd104u: goto label_1cd104;
        case 0x1cd108u: goto label_1cd108;
        case 0x1cd10cu: goto label_1cd10c;
        case 0x1cd110u: goto label_1cd110;
        case 0x1cd114u: goto label_1cd114;
        case 0x1cd118u: goto label_1cd118;
        case 0x1cd11cu: goto label_1cd11c;
        case 0x1cd120u: goto label_1cd120;
        case 0x1cd124u: goto label_1cd124;
        case 0x1cd128u: goto label_1cd128;
        case 0x1cd12cu: goto label_1cd12c;
        case 0x1cd130u: goto label_1cd130;
        case 0x1cd134u: goto label_1cd134;
        case 0x1cd138u: goto label_1cd138;
        case 0x1cd13cu: goto label_1cd13c;
        case 0x1cd140u: goto label_1cd140;
        default: break;
    }

    ctx->pc = 0x1cd080u;

label_1cd080:
    // 0x1cd080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cd084:
    // 0x1cd084: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cd084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cd088:
    // 0x1cd088: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cd088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cd08c:
    // 0x1cd08c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd08cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cd090:
    // 0x1cd090: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd090u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cd094:
    // 0x1cd094: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cd098:
    // 0x1cd098: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cd098u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cd09c:
    // 0x1cd09c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd09cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd0a0:
    // 0x1cd0a0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cd0a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd0a4:
    // 0x1cd0a4: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cd0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cd0a8:
    // 0x1cd0a8: 0x8dc50018  lw          $a1, 0x18($t6)
    ctx->pc = 0x1cd0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_1cd0ac:
    // 0x1cd0ac: 0xc073a4a  jal         func_1CE928
label_1cd0b0:
    if (ctx->pc == 0x1CD0B0u) {
        ctx->pc = 0x1CD0B4u;
        goto label_1cd0b4;
    }
    ctx->pc = 0x1CD0ACu;
    SET_GPR_U32(ctx, 31, 0x1CD0B4u);
    ctx->pc = 0x1CE928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE928u, 0x1CD0ACu, 0x1CD0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD0B4u;
label_1cd0b4:
    // 0x1cd0b4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd0b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd0b8:
    // 0x1cd0b8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cd0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cd0bc:
    // 0x1cd0bc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd0c0:
    // 0x1cd0c0: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cd0c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cd0c4:
    // 0x1cd0c4: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cd0c8:
    if (ctx->pc == 0x1CD0C8u) {
        ctx->pc = 0x1CD0CCu;
        goto label_1cd0cc;
    }
    ctx->pc = 0x1CD0C4u;
    {
        const bool branch_taken_0x1cd0c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd0c4) {
            ctx->pc = 0x1CD124u;
            goto label_1cd124;
        }
    }
    ctx->pc = 0x1CD0CCu;
label_1cd0cc:
    // 0x1cd0cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd0d0:
    // 0x1cd0d0: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cd0d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd0d4:
    // 0x1cd0d4: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cd0d4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd0d8:
    // 0x1cd0d8: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1cd0d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1cd0dc:
    // 0x1cd0dc: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cd0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cd0e0:
    // 0x1cd0e0: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cd0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cd0e4:
    // 0x1cd0e4: 0x8da60020  lw          $a2, 0x20($t5)
    ctx->pc = 0x1cd0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_1cd0e8:
    // 0x1cd0e8: 0x1e0f809  jalr        $t7
label_1cd0ec:
    if (ctx->pc == 0x1CD0ECu) {
        ctx->pc = 0x1CD0F0u;
        goto label_1cd0f0;
    }
    ctx->pc = 0x1CD0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CD0F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD0E8u, 0x1CD0F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD0F0u;
label_1cd0f0:
    // 0x1cd0f0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd0f0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd0f4:
    // 0x1cd0f4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cd0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cd0f8:
    // 0x1cd0f8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cd0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cd0fc:
    // 0x1cd0fc: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cd100:
    if (ctx->pc == 0x1CD100u) {
        ctx->pc = 0x1CD104u;
        goto label_1cd104;
    }
    ctx->pc = 0x1CD0FCu;
    {
        const bool branch_taken_0x1cd0fc = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cd0fc) {
            ctx->pc = 0x1CD124u;
            goto label_1cd124;
        }
    }
    ctx->pc = 0x1CD104u;
label_1cd104:
    // 0x1cd104: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cd104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cd108:
    // 0x1cd108: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cd108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd10c:
    // 0x1cd10c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cd110:
    if (ctx->pc == 0x1CD110u) {
        ctx->pc = 0x1CD114u;
        goto label_1cd114;
    }
    ctx->pc = 0x1CD10Cu;
    {
        const bool branch_taken_0x1cd10c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cd10c) {
            ctx->pc = 0x1CD124u;
            goto label_1cd124;
        }
    }
    ctx->pc = 0x1CD114u;
label_1cd114:
    // 0x1cd114: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cd114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cd118:
    // 0x1cd118: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd118u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cd11c:
    // 0x1cd11c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cd120:
    if (ctx->pc == 0x1CD120u) {
        ctx->pc = 0x1CD124u;
        goto label_1cd124;
    }
    ctx->pc = 0x1CD11Cu;
    {
        const bool branch_taken_0x1cd11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd11c) {
            ctx->pc = 0x1CD128u;
            goto label_1cd128;
        }
    }
    ctx->pc = 0x1CD124u;
label_1cd124:
    // 0x1cd124: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cd124u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cd128:
    // 0x1cd128: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cd128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cd12c:
    // 0x1cd12c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd12cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cd130:
    // 0x1cd130: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cd130u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cd134:
    // 0x1cd134: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cd134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cd138:
    // 0x1cd138: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cd13c:
    // 0x1cd13c: 0x3e00008  jr          $ra
label_1cd140:
    if (ctx->pc == 0x1CD140u) {
        ctx->pc = 0x1CD144u;
        goto label_fallthrough_0x1cd13c;
    }
    ctx->pc = 0x1CD13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cd13c:
    ctx->pc = 0x1CD144u;
}
