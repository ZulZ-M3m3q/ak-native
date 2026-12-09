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

// Function: sub_001C6924
// Address: 0x1c6924 - 0x1c6a28
void sub_001C6924_0x1c6924(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6924_0x1c6924");
#endif

    switch (ctx->pc) {
        case 0x1c6968u: goto label_1c6968;
        case 0x1c698cu: goto label_1c698c;
        case 0x1c69a8u: goto label_1c69a8;
        case 0x1c69c8u: goto label_1c69c8;
        case 0x1c69ecu: goto label_1c69ec;
        case 0x1c69f8u: goto label_1c69f8;
        case 0x1c6a04u: goto label_1c6a04;
        default: break;
    }

    ctx->pc = 0x1c6924u;

    // 0x1c6924: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c6924u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c6928: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c6928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c692c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c692cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c6930: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c6930u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6934: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c6934u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c6938: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c6938u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c693c: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c693cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c6940: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c6940u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c6944: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c6944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6948: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c6948u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c694c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x1c694cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x1c6950: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c6950u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c6954: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c6954u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c6958: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c6958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c695c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c695cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6960: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C6960u;
    SET_GPR_U32(ctx, 31, 0x1C6968u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C6960u, 0x1C6968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6968u;
label_1c6968:
    // 0x1c6968: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c6968u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c696c: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c696cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
    // 0x1c6970: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c6970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c6974: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6974u;
    {
        const bool branch_taken_0x1c6974 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c6974) {
            ctx->pc = 0x1C69A8u;
            goto label_1c69a8;
        }
    }
    ctx->pc = 0x1C697Cu;
    // 0x1c697c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c697cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c6980: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c6980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c6984: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C6984u;
    SET_GPR_U32(ctx, 31, 0x1C698Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C6984u, 0x1C698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C698Cu;
label_1c698c:
    // 0x1c698c: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c698cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c6990: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c6990u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c6994: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c6994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c6998: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c6998u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c699c: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c699cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c69a0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C69A0u;
    {
        const bool branch_taken_0x1c69a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c69a0) {
            ctx->pc = 0x1C6A0Cu;
            goto label_1c6a0c;
        }
    }
    ctx->pc = 0x1C69A8u;
label_1c69a8:
    // 0x1c69a8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c69a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c69ac: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1c69acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c69b0: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1c69b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c69b4: 0x3c07001d  lui         $a3, 0x1D
    ctx->pc = 0x1c69b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)29 << 16));
    // 0x1c69b8: 0x24e78704  addiu       $a3, $a3, -0x78FC
    ctx->pc = 0x1c69b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936324));
    // 0x1c69bc: 0x8fc80014  lw          $t0, 0x14($fp)
    ctx->pc = 0x1c69bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c69c0: 0xc071a8a  jal         func_1C6A28
    ctx->pc = 0x1C69C0u;
    SET_GPR_U32(ctx, 31, 0x1C69C8u);
    ctx->pc = 0x1C6A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6A28u, 0x1C69C0u, 0x1C69C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C69C8u;
label_1c69c8:
    // 0x1c69c8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c69c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c69cc: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1c69ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1c69d0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c69d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c69d4: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C69D4u;
    {
        const bool branch_taken_0x1c69d4 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c69d4) {
            ctx->pc = 0x1C69ECu;
            goto label_1c69ec;
        }
    }
    ctx->pc = 0x1C69DCu;
    // 0x1c69dc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c69dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c69e0: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c69e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c69e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C69E4u;
    {
        const bool branch_taken_0x1c69e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c69e4) {
            ctx->pc = 0x1C6A0Cu;
            goto label_1c6a0c;
        }
    }
    ctx->pc = 0x1C69ECu;
label_1c69ec:
    // 0x1c69ec: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c69ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c69f0: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C69F0u;
    SET_GPR_U32(ctx, 31, 0x1C69F8u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C69F0u, 0x1C69F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C69F8u;
label_1c69f8:
    // 0x1c69f8: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x1c69f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c69fc: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C69FCu;
    SET_GPR_U32(ctx, 31, 0x1C6A04u);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C69FCu, 0x1C6A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6A04u;
label_1c6a04:
    // 0x1c6a04: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c6a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c6a08: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c6a08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c6a0c:
    // 0x1c6a0c: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c6a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c6a10: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c6a10u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6a14: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c6a14u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c6a18: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c6a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c6a1c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c6a1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c6a20: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6A28u;
}
