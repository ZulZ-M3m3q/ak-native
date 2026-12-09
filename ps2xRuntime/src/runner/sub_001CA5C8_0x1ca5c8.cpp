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

// Function: sub_001CA5C8
// Address: 0x1ca5c8 - 0x1ca6cc
void sub_001CA5C8_0x1ca5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA5C8_0x1ca5c8");
#endif

    switch (ctx->pc) {
        case 0x1ca5fcu: goto label_1ca5fc;
        case 0x1ca634u: goto label_1ca634;
        case 0x1ca6a8u: goto label_1ca6a8;
        default: break;
    }

    ctx->pc = 0x1ca5c8u;

    // 0x1ca5c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ca5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ca5cc: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1ca5ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1ca5d0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ca5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ca5d4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ca5d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca5d8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ca5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ca5dc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ca5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ca5e0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1ca5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1ca5e4: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1ca5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1ca5e8: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1ca5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1ca5ec: 0xafc90014  sw          $t1, 0x14($fp)
    ctx->pc = 0x1ca5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 9));
    // 0x1ca5f0: 0xafca0018  sw          $t2, 0x18($fp)
    ctx->pc = 0x1ca5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 10));
    // 0x1ca5f4: 0xc0727fe  jal         func_1C9FF8
    ctx->pc = 0x1CA5F4u;
    SET_GPR_U32(ctx, 31, 0x1CA5FCu);
    ctx->pc = 0x1C9FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9FF8u, 0x1CA5F4u, 0x1CA5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA5FCu;
label_1ca5fc:
    // 0x1ca5fc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca5fcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca600: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca600u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1ca604: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1ca604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1ca608: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1ca608u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1ca60c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1ca60cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca610: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA610u;
    {
        const bool branch_taken_0x1ca610 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ca610) {
            ctx->pc = 0x1CA634u;
            goto label_1ca634;
        }
    }
    ctx->pc = 0x1CA618u;
    // 0x1ca618: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1ca618u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1ca61c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ca61cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1ca620: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1ca620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1ca624: 0x35effffb  ori         $t7, $t7, 0xFFFB
    ctx->pc = 0x1ca624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65531);
    // 0x1ca628: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ca628u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1ca62c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1CA62Cu;
    {
        const bool branch_taken_0x1ca62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ca62c) {
            ctx->pc = 0x1CA6B0u;
            goto label_1ca6b0;
        }
    }
    ctx->pc = 0x1CA634u;
label_1ca634:
    // 0x1ca634: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1ca634u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca638: 0x3c0f001d  lui         $t7, 0x1D
    ctx->pc = 0x1ca638u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29 << 16));
    // 0x1ca63c: 0x25efbdec  addiu       $t7, $t7, -0x4214
    ctx->pc = 0x1ca63cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294950380));
    // 0x1ca640: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1ca640u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1ca644: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1ca644u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca648: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ca648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ca64c: 0xadcf0014  sw          $t7, 0x14($t6)
    ctx->pc = 0x1ca64cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 15));
    // 0x1ca650: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1ca650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca654: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1ca654u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ca658: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1ca658u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
    // 0x1ca65c: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1ca65cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca660: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1ca660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1ca664: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1ca664u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
    // 0x1ca668: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1ca668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca66c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1ca66cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca670: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x1ca670u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x1ca674: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1ca674u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca678: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1ca678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1ca67c: 0xadcf0024  sw          $t7, 0x24($t6)
    ctx->pc = 0x1ca67cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 36), GPR_U32(ctx, 15));
    // 0x1ca680: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1ca680u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca684: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1ca684u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1ca688: 0xadcf0028  sw          $t7, 0x28($t6)
    ctx->pc = 0x1ca688u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 40), GPR_U32(ctx, 15));
    // 0x1ca68c: 0x8fce0020  lw          $t6, 0x20($fp)
    ctx->pc = 0x1ca68cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1ca690: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1ca690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1ca694: 0xadcf002c  sw          $t7, 0x2C($t6)
    ctx->pc = 0x1ca694u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 44), GPR_U32(ctx, 15));
    // 0x1ca698: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x1ca698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1ca69c: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1ca69cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1ca6a0: 0xc07282c  jal         func_1CA0B0
    ctx->pc = 0x1CA6A0u;
    SET_GPR_U32(ctx, 31, 0x1CA6A8u);
    ctx->pc = 0x1CA0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA0B0u, 0x1CA6A0u, 0x1CA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA6A8u;
label_1ca6a8:
    // 0x1ca6a8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1ca6a8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6ac: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1ca6acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1ca6b0:
    // 0x1ca6b0: 0x8fc20024  lw          $v0, 0x24($fp)
    ctx->pc = 0x1ca6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1ca6b4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ca6b4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6b8: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1ca6b8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca6bc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1ca6bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ca6c0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1ca6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ca6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA6CCu;
}
