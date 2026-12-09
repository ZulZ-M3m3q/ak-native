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

// Function: sub_001CD144
// Address: 0x1cd144 - 0x1cd200
void sub_001CD144_0x1cd144(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD144_0x1cd144");
#endif

    switch (ctx->pc) {
        case 0x1cd144u: goto label_1cd144;
        case 0x1cd148u: goto label_1cd148;
        case 0x1cd14cu: goto label_1cd14c;
        case 0x1cd150u: goto label_1cd150;
        case 0x1cd154u: goto label_1cd154;
        case 0x1cd158u: goto label_1cd158;
        case 0x1cd15cu: goto label_1cd15c;
        case 0x1cd160u: goto label_1cd160;
        case 0x1cd164u: goto label_1cd164;
        case 0x1cd168u: goto label_1cd168;
        case 0x1cd16cu: goto label_1cd16c;
        case 0x1cd170u: goto label_1cd170;
        case 0x1cd174u: goto label_1cd174;
        case 0x1cd178u: goto label_1cd178;
        case 0x1cd17cu: goto label_1cd17c;
        case 0x1cd180u: goto label_1cd180;
        case 0x1cd184u: goto label_1cd184;
        case 0x1cd188u: goto label_1cd188;
        case 0x1cd18cu: goto label_1cd18c;
        case 0x1cd190u: goto label_1cd190;
        case 0x1cd194u: goto label_1cd194;
        case 0x1cd198u: goto label_1cd198;
        case 0x1cd19cu: goto label_1cd19c;
        case 0x1cd1a0u: goto label_1cd1a0;
        case 0x1cd1a4u: goto label_1cd1a4;
        case 0x1cd1a8u: goto label_1cd1a8;
        case 0x1cd1acu: goto label_1cd1ac;
        case 0x1cd1b0u: goto label_1cd1b0;
        case 0x1cd1b4u: goto label_1cd1b4;
        case 0x1cd1b8u: goto label_1cd1b8;
        case 0x1cd1bcu: goto label_1cd1bc;
        case 0x1cd1c0u: goto label_1cd1c0;
        case 0x1cd1c4u: goto label_1cd1c4;
        case 0x1cd1c8u: goto label_1cd1c8;
        case 0x1cd1ccu: goto label_1cd1cc;
        case 0x1cd1d0u: goto label_1cd1d0;
        case 0x1cd1d4u: goto label_1cd1d4;
        case 0x1cd1d8u: goto label_1cd1d8;
        case 0x1cd1dcu: goto label_1cd1dc;
        case 0x1cd1e0u: goto label_1cd1e0;
        case 0x1cd1e4u: goto label_1cd1e4;
        case 0x1cd1e8u: goto label_1cd1e8;
        case 0x1cd1ecu: goto label_1cd1ec;
        case 0x1cd1f0u: goto label_1cd1f0;
        case 0x1cd1f4u: goto label_1cd1f4;
        case 0x1cd1f8u: goto label_1cd1f8;
        case 0x1cd1fcu: goto label_1cd1fc;
        default: break;
    }

    ctx->pc = 0x1cd144u;

label_1cd144:
    // 0x1cd144: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cd144u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cd148:
    // 0x1cd148: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x1cd148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_1cd14c:
    // 0x1cd14c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1cd14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1cd150:
    // 0x1cd150: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cd150u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1cd154:
    // 0x1cd154: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cd154u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1cd158:
    // 0x1cd158: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cd158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1cd15c:
    // 0x1cd15c: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1cd15cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1cd160:
    // 0x1cd160: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd164:
    // 0x1cd164: 0x8de40014  lw          $a0, 0x14($t7)
    ctx->pc = 0x1cd164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1cd168:
    // 0x1cd168: 0xc073a83  jal         func_1CEA0C
label_1cd16c:
    if (ctx->pc == 0x1CD16Cu) {
        ctx->pc = 0x1CD170u;
        goto label_1cd170;
    }
    ctx->pc = 0x1CD168u;
    SET_GPR_U32(ctx, 31, 0x1CD170u);
    ctx->pc = 0x1CEA0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEA0Cu, 0x1CD168u, 0x1CD170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD170u;
label_1cd170:
    // 0x1cd170: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd170u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd174:
    // 0x1cd174: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1cd174u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1cd178:
    // 0x1cd178: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd17c:
    // 0x1cd17c: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cd17cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cd180:
    // 0x1cd180: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_1cd184:
    if (ctx->pc == 0x1CD184u) {
        ctx->pc = 0x1CD188u;
        goto label_1cd188;
    }
    ctx->pc = 0x1CD180u;
    {
        const bool branch_taken_0x1cd180 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd180) {
            ctx->pc = 0x1CD1E0u;
            goto label_1cd1e0;
        }
    }
    ctx->pc = 0x1CD188u;
label_1cd188:
    // 0x1cd188: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1cd188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd18c:
    // 0x1cd18c: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1cd18cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd190:
    // 0x1cd190: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x1cd190u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1cd194:
    // 0x1cd194: 0x8def0018  lw          $t7, 0x18($t7)
    ctx->pc = 0x1cd194u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1cd198:
    // 0x1cd198: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1cd198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_1cd19c:
    // 0x1cd19c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1cd19cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cd1a0:
    // 0x1cd1a0: 0x8da6001c  lw          $a2, 0x1C($t5)
    ctx->pc = 0x1cd1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_1cd1a4:
    // 0x1cd1a4: 0x1e0f809  jalr        $t7
label_1cd1a8:
    if (ctx->pc == 0x1CD1A8u) {
        ctx->pc = 0x1CD1ACu;
        goto label_1cd1ac;
    }
    ctx->pc = 0x1CD1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1CD1ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD1A4u, 0x1CD1ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD1ACu;
label_1cd1ac:
    // 0x1cd1ac: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1cd1acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd1b0:
    // 0x1cd1b0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1cd1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1cd1b4:
    // 0x1cd1b4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1cd1b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1cd1b8:
    // 0x1cd1b8: 0x5e10009  bgez        $t7, . + 4 + (0x9 << 2)
label_1cd1bc:
    if (ctx->pc == 0x1CD1BCu) {
        ctx->pc = 0x1CD1C0u;
        goto label_1cd1c0;
    }
    ctx->pc = 0x1CD1B8u;
    {
        const bool branch_taken_0x1cd1b8 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1cd1b8) {
            ctx->pc = 0x1CD1E0u;
            goto label_1cd1e0;
        }
    }
    ctx->pc = 0x1CD1C0u;
label_1cd1c0:
    // 0x1cd1c0: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1cd1c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1cd1c4:
    // 0x1cd1c4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1cd1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd1c8:
    // 0x1cd1c8: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_1cd1cc:
    if (ctx->pc == 0x1CD1CCu) {
        ctx->pc = 0x1CD1D0u;
        goto label_1cd1d0;
    }
    ctx->pc = 0x1CD1C8u;
    {
        const bool branch_taken_0x1cd1c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1cd1c8) {
            ctx->pc = 0x1CD1E0u;
            goto label_1cd1e0;
        }
    }
    ctx->pc = 0x1CD1D0u;
label_1cd1d0:
    // 0x1cd1d0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1cd1d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1cd1d4:
    // 0x1cd1d4: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1cd1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
label_1cd1d8:
    // 0x1cd1d8: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cd1dc:
    if (ctx->pc == 0x1CD1DCu) {
        ctx->pc = 0x1CD1E0u;
        goto label_1cd1e0;
    }
    ctx->pc = 0x1CD1D8u;
    {
        const bool branch_taken_0x1cd1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd1d8) {
            ctx->pc = 0x1CD1E4u;
            goto label_1cd1e4;
        }
    }
    ctx->pc = 0x1CD1E0u;
label_1cd1e0:
    // 0x1cd1e0: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x1cd1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_1cd1e4:
    // 0x1cd1e4: 0x8fc20010  lw          $v0, 0x10($fp)
    ctx->pc = 0x1cd1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1cd1e8:
    // 0x1cd1e8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cd1e8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1cd1ec:
    // 0x1cd1ec: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x1cd1ecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1cd1f0:
    // 0x1cd1f0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1cd1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1cd1f4:
    // 0x1cd1f4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cd1f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1cd1f8:
    // 0x1cd1f8: 0x3e00008  jr          $ra
label_1cd1fc:
    if (ctx->pc == 0x1CD1FCu) {
        ctx->pc = 0x1CD200u;
        goto label_fallthrough_0x1cd1f8;
    }
    ctx->pc = 0x1CD1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1cd1f8:
    ctx->pc = 0x1CD200u;
}
