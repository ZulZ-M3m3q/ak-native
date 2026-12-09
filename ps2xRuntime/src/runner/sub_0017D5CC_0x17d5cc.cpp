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

// Function: sub_0017D5CC
// Address: 0x17d5cc - 0x17d6b8
void sub_0017D5CC_0x17d5cc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D5CC_0x17d5cc");
#endif

    switch (ctx->pc) {
        case 0x17d5f0u: goto label_17d5f0;
        case 0x17d60cu: goto label_17d60c;
        case 0x17d61cu: goto label_17d61c;
        case 0x17d640u: goto label_17d640;
        case 0x17d65cu: goto label_17d65c;
        case 0x17d674u: goto label_17d674;
        case 0x17d690u: goto label_17d690;
        case 0x17d6a0u: goto label_17d6a0;
        default: break;
    }

    ctx->pc = 0x17d5ccu;

    // 0x17d5cc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17d5ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17d5d0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17d5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17d5d4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17d5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17d5d8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17d5d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d5dc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17d5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17d5e0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d5e4: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17d5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17d5e8: 0xc082918  jal         func_20A460
    ctx->pc = 0x17D5E8u;
    SET_GPR_U32(ctx, 31, 0x17D5F0u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17D5E8u, 0x17D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D5F0u;
label_17d5f0:
    // 0x17d5f0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d5f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d5f4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d5f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d5f8: 0xadcf0080  sw          $t7, 0x80($t6)
    ctx->pc = 0x17d5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 128), GPR_U32(ctx, 15));
    // 0x17d5fc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d600: 0x8de44190  lw          $a0, 0x4190($t7)
    ctx->pc = 0x17d600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16784)));
    // 0x17d604: 0xc082910  jal         func_20A440
    ctx->pc = 0x17D604u;
    SET_GPR_U32(ctx, 31, 0x17D60Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17D604u, 0x17D60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D60Cu;
label_17d60c:
    // 0x17d60c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d60cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d610: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17d610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17d614: 0xc082918  jal         func_20A460
    ctx->pc = 0x17D614u;
    SET_GPR_U32(ctx, 31, 0x17D61Cu);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x17D614u, 0x17D61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D61Cu;
label_17d61c:
    // 0x17d61c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d61cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d620: 0x8dee43cc  lw          $t6, 0x43CC($t7)
    ctx->pc = 0x17d620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17d624: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d628: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x17D628u;
    {
        const bool branch_taken_0x17d628 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x17d628) {
            ctx->pc = 0x17D64Cu;
            goto label_17d64c;
        }
    }
    ctx->pc = 0x17D630u;
    // 0x17d630: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d630u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d634: 0x8de443cc  lw          $a0, 0x43CC($t7)
    ctx->pc = 0x17d634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17356)));
    // 0x17d638: 0xc060968  jal         func_1825A0
    ctx->pc = 0x17D638u;
    SET_GPR_U32(ctx, 31, 0x17D640u);
    ctx->pc = 0x1825A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1825A0u, 0x17D638u, 0x17D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D640u;
label_17d640:
    // 0x17d640: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d644: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17d644u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17d648: 0xadcf43cc  sw          $t7, 0x43CC($t6)
    ctx->pc = 0x17d648u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17356), GPR_U32(ctx, 15));
label_17d64c:
    // 0x17d64c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d650: 0x8de443c8  lw          $a0, 0x43C8($t7)
    ctx->pc = 0x17d650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 17352)));
    // 0x17d654: 0xc082910  jal         func_20A440
    ctx->pc = 0x17D654u;
    SET_GPR_U32(ctx, 31, 0x17D65Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17D654u, 0x17D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D65Cu;
label_17d65c:
    // 0x17d65c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d65cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d660: 0x8def41a0  lw          $t7, 0x41A0($t7)
    ctx->pc = 0x17d660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16800)));
    // 0x17d664: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D664u;
    {
        const bool branch_taken_0x17d664 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d664) {
            ctx->pc = 0x17D674u;
            goto label_17d674;
        }
    }
    ctx->pc = 0x17D66Cu;
    // 0x17d66c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x17D66Cu;
    {
        const bool branch_taken_0x17d66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d66c) {
            ctx->pc = 0x17D6A0u;
            goto label_17d6a0;
        }
    }
    ctx->pc = 0x17D674u;
label_17d674:
    // 0x17d674: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17d674u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d678: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17d678u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d67c: 0xadcf41a0  sw          $t7, 0x41A0($t6)
    ctx->pc = 0x17d67cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16800), GPR_U32(ctx, 15));
    // 0x17d680: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d684: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17d684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
    // 0x17d688: 0xc08291c  jal         func_20A470
    ctx->pc = 0x17D688u;
    SET_GPR_U32(ctx, 31, 0x17D690u);
    ctx->pc = 0x20A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A470u, 0x17D688u, 0x17D690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D690u;
label_17d690:
    // 0x17d690: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17d690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17d694: 0x8de44194  lw          $a0, 0x4194($t7)
    ctx->pc = 0x17d694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16788)));
    // 0x17d698: 0xc082910  jal         func_20A440
    ctx->pc = 0x17D698u;
    SET_GPR_U32(ctx, 31, 0x17D6A0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x17D698u, 0x17D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D6A0u;
label_17d6a0:
    // 0x17d6a0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17d6a0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d6a4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17d6a4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d6a8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17d6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17d6ac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17d6acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17d6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x17D6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D6B8u;
}
