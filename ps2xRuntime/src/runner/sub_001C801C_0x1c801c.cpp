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

// Function: sub_001C801C
// Address: 0x1c801c - 0x1c8118
void sub_001C801C_0x1c801c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C801C_0x1c801c");
#endif

    switch (ctx->pc) {
        case 0x1c805cu: goto label_1c805c;
        case 0x1c8080u: goto label_1c8080;
        case 0x1c809cu: goto label_1c809c;
        case 0x1c80b8u: goto label_1c80b8;
        case 0x1c80dcu: goto label_1c80dc;
        case 0x1c80e8u: goto label_1c80e8;
        case 0x1c80f4u: goto label_1c80f4;
        default: break;
    }

    ctx->pc = 0x1c801cu;

    // 0x1c801c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c801cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c8020: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c8020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c8024: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c8024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c8028: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8028u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c802c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c802cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c8030: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8030u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c8034: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c8034u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c8038: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c8038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c803c: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c803cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c8040: 0x27cf000c  addiu       $t7, $fp, 0xC
    ctx->pc = 0x1c8040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x1c8044: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c8044u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c8048: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c8048u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c804c: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c804cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c8050: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c8050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8054: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C8054u;
    SET_GPR_U32(ctx, 31, 0x1C805Cu);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C8054u, 0x1C805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C805Cu;
label_1c805c:
    // 0x1c805c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c805cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8060: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c8060u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c8064: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c8064u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c8068: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C8068u;
    {
        const bool branch_taken_0x1c8068 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c8068) {
            ctx->pc = 0x1C809Cu;
            goto label_1c809c;
        }
    }
    ctx->pc = 0x1C8070u;
    // 0x1c8070: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c8070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c8074: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c8074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c8078: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C8078u;
    SET_GPR_U32(ctx, 31, 0x1C8080u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C8078u, 0x1C8080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8080u;
label_1c8080:
    // 0x1c8080: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8080u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c8084: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c8084u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c8088: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c8088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c808c: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c808cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c8090: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c8090u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c8094: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1C8094u;
    {
        const bool branch_taken_0x1c8094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8094) {
            ctx->pc = 0x1C80FCu;
            goto label_1c80fc;
        }
    }
    ctx->pc = 0x1C809Cu;
label_1c809c:
    // 0x1c809c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c809cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c80a0: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c80a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c80a4: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1c80a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1c80a8: 0x24c68704  addiu       $a2, $a2, -0x78FC
    ctx->pc = 0x1c80a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936324));
    // 0x1c80ac: 0x8fc70010  lw          $a3, 0x10($fp)
    ctx->pc = 0x1c80acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c80b0: 0xc072046  jal         func_1C8118
    ctx->pc = 0x1C80B0u;
    SET_GPR_U32(ctx, 31, 0x1C80B8u);
    ctx->pc = 0x1C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C8118u, 0x1C80B0u, 0x1C80B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80B8u;
label_1c80b8:
    // 0x1c80b8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c80b8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c80bc: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c80bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c80c0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c80c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c80c4: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C80C4u;
    {
        const bool branch_taken_0x1c80c4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c80c4) {
            ctx->pc = 0x1C80DCu;
            goto label_1c80dc;
        }
    }
    ctx->pc = 0x1C80CCu;
    // 0x1c80cc: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c80ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c80d0: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c80d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c80d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C80D4u;
    {
        const bool branch_taken_0x1c80d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c80d4) {
            ctx->pc = 0x1C80FCu;
            goto label_1c80fc;
        }
    }
    ctx->pc = 0x1C80DCu;
label_1c80dc:
    // 0x1c80dc: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c80dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c80e0: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C80E0u;
    SET_GPR_U32(ctx, 31, 0x1C80E8u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C80E0u, 0x1C80E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80E8u;
label_1c80e8:
    // 0x1c80e8: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1c80e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c80ec: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C80ECu;
    SET_GPR_U32(ctx, 31, 0x1C80F4u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C80ECu, 0x1C80F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C80F4u;
label_1c80f4:
    // 0x1c80f4: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c80f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c80f8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c80f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c80fc:
    // 0x1c80fc: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c80fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c8100: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8100u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8104: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c8104u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c8108: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c8108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c810c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c810cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c8110: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8118u;
}
