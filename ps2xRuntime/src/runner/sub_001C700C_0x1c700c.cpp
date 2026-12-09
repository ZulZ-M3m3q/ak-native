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

// Function: sub_001C700C
// Address: 0x1c700c - 0x1c7118
void sub_001C700C_0x1c700c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C700C_0x1c700c");
#endif

    switch (ctx->pc) {
        case 0x1c7058u: goto label_1c7058;
        case 0x1c707cu: goto label_1c707c;
        case 0x1c7098u: goto label_1c7098;
        case 0x1c70b8u: goto label_1c70b8;
        case 0x1c70dcu: goto label_1c70dc;
        case 0x1c70e8u: goto label_1c70e8;
        case 0x1c70f4u: goto label_1c70f4;
        default: break;
    }

    ctx->pc = 0x1c700cu;

    // 0x1c700c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c700cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c7010: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c7010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c7014: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c7014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c7018: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c7018u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c701c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c701cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c7020: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c7020u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7024: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7024u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7028: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c7028u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c702c: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c702cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
    // 0x1c7030: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c7030u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c7034: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c7034u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7038: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c7038u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c703c: 0x27cf0018  addiu       $t7, $fp, 0x18
    ctx->pc = 0x1c703cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
    // 0x1c7040: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c7040u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c7044: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c7044u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c7048: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c7048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c704c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c704cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7050: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C7050u;
    SET_GPR_U32(ctx, 31, 0x1C7058u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C7050u, 0x1C7058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7058u;
label_1c7058:
    // 0x1c7058: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7058u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c705c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c705cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c7060: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c7060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c7064: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C7064u;
    {
        const bool branch_taken_0x1c7064 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c7064) {
            ctx->pc = 0x1C7098u;
            goto label_1c7098;
        }
    }
    ctx->pc = 0x1C706Cu;
    // 0x1c706c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c706cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c7070: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c7070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c7074: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C7074u;
    SET_GPR_U32(ctx, 31, 0x1C707Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C7074u, 0x1C707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C707Cu;
label_1c707c:
    // 0x1c707c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c707cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c7080: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7080u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c7084: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c7084u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c7088: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c7088u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c708c: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c708cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c7090: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C7090u;
    {
        const bool branch_taken_0x1c7090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7090) {
            ctx->pc = 0x1C70FCu;
            goto label_1c70fc;
        }
    }
    ctx->pc = 0x1C7098u;
label_1c7098:
    // 0x1c7098: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c7098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c709c: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1c709cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c70a0: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c70a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c70a4: 0x3c07001d  lui         $a3, 0x1D
    ctx->pc = 0x1c70a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29 << 16));
    // 0x1c70a8: 0x24e78704  addiu       $a3, $a3, -0x78FC
    ctx->pc = 0x1c70a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936324));
    // 0x1c70ac: 0x8fc8001c  lw          $t0, 0x1C($fp)
    ctx->pc = 0x1c70acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c70b0: 0xc071c46  jal         func_1C7118
    ctx->pc = 0x1C70B0u;
    SET_GPR_U32(ctx, 31, 0x1C70B8u);
    ctx->pc = 0x1C7118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7118u, 0x1C70B0u, 0x1C70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C70B8u;
label_1c70b8:
    // 0x1c70b8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c70b8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c70bc: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c70bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c70c0: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c70c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c70c4: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C70C4u;
    {
        const bool branch_taken_0x1c70c4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c70c4) {
            ctx->pc = 0x1C70DCu;
            goto label_1c70dc;
        }
    }
    ctx->pc = 0x1C70CCu;
    // 0x1c70cc: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c70ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c70d0: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c70d0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c70d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C70D4u;
    {
        const bool branch_taken_0x1c70d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c70d4) {
            ctx->pc = 0x1C70FCu;
            goto label_1c70fc;
        }
    }
    ctx->pc = 0x1C70DCu;
label_1c70dc:
    // 0x1c70dc: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x1c70dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c70e0: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C70E0u;
    SET_GPR_U32(ctx, 31, 0x1C70E8u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C70E0u, 0x1C70E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C70E8u;
label_1c70e8:
    // 0x1c70e8: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x1c70e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c70ec: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C70ECu;
    SET_GPR_U32(ctx, 31, 0x1C70F4u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C70ECu, 0x1C70F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C70F4u;
label_1c70f4:
    // 0x1c70f4: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c70f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c70f8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c70f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c70fc:
    // 0x1c70fc: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c70fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c7100: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c7100u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7104: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c7104u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7108: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c7108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c710c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c710cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c7110: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7118u;
}
