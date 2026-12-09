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

// Function: sub_001C757C
// Address: 0x1c757c - 0x1c7680
void sub_001C757C_0x1c757c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C757C_0x1c757c");
#endif

    switch (ctx->pc) {
        case 0x1c75c4u: goto label_1c75c4;
        case 0x1c75e8u: goto label_1c75e8;
        case 0x1c7604u: goto label_1c7604;
        case 0x1c7620u: goto label_1c7620;
        case 0x1c7644u: goto label_1c7644;
        case 0x1c7650u: goto label_1c7650;
        case 0x1c765cu: goto label_1c765c;
        default: break;
    }

    ctx->pc = 0x1c757cu;

    // 0x1c757c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c757cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c7580: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c7580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c7584: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c7584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c7588: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c7588u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c758c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c758cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c7590: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c7590u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c7594: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c7594u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c7598: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c7598u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c759c: 0xafc00028  sw          $zero, 0x28($fp)
    ctx->pc = 0x1c759cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 0));
    // 0x1c75a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c75a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c75a4: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c75a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x1c75a8: 0x27cf0014  addiu       $t7, $fp, 0x14
    ctx->pc = 0x1c75a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 20));
    // 0x1c75ac: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x1c75acu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x1c75b0: 0xafc00030  sw          $zero, 0x30($fp)
    ctx->pc = 0x1c75b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 0));
    // 0x1c75b4: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c75b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1c75b8: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c75b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c75bc: 0xc082908  jal         func_20A420
    ctx->pc = 0x1C75BCu;
    SET_GPR_U32(ctx, 31, 0x1C75C4u);
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1C75BCu, 0x1C75C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C75C4u;
label_1c75c4:
    // 0x1c75c4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c75c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c75c8: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c75c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c75cc: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c75ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c75d0: 0x1de0000c  bgtz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C75D0u;
    {
        const bool branch_taken_0x1c75d0 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x1c75d0) {
            ctx->pc = 0x1C7604u;
            goto label_1c7604;
        }
    }
    ctx->pc = 0x1C75D8u;
    // 0x1c75d8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c75d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c75dc: 0x2484ec48  addiu       $a0, $a0, -0x13B8
    ctx->pc = 0x1c75dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962248));
    // 0x1c75e0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C75E0u;
    SET_GPR_U32(ctx, 31, 0x1C75E8u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C75E0u, 0x1C75E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C75E8u;
label_1c75e8:
    // 0x1c75e8: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c75e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
    // 0x1c75ec: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c75ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c75f0: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c75f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c75f4: 0x35efff00  ori         $t7, $t7, 0xFF00
    ctx->pc = 0x1c75f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65280);
    // 0x1c75f8: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c75f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c75fc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1C75FCu;
    {
        const bool branch_taken_0x1c75fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c75fc) {
            ctx->pc = 0x1C7664u;
            goto label_1c7664;
        }
    }
    ctx->pc = 0x1C7604u;
label_1c7604:
    // 0x1c7604: 0x8fc40008  lw          $a0, 0x8($fp)
    ctx->pc = 0x1c7604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c7608: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1c7608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c760c: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1c760cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1c7610: 0x24c68704  addiu       $a2, $a2, -0x78FC
    ctx->pc = 0x1c7610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936324));
    // 0x1c7614: 0x8fc70018  lw          $a3, 0x18($fp)
    ctx->pc = 0x1c7614u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7618: 0xc071da0  jal         func_1C7680
    ctx->pc = 0x1C7618u;
    SET_GPR_U32(ctx, 31, 0x1C7620u);
    ctx->pc = 0x1C7680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7680u, 0x1C7618u, 0x1C7620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7620u;
label_1c7620:
    // 0x1c7620: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c7620u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7624: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c7624u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c7628: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c762c: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C762Cu;
    {
        const bool branch_taken_0x1c762c = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c762c) {
            ctx->pc = 0x1C7644u;
            goto label_1c7644;
        }
    }
    ctx->pc = 0x1C7634u;
    // 0x1c7634: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c7634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c7638: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7638u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
    // 0x1c763c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C763Cu;
    {
        const bool branch_taken_0x1c763c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c763c) {
            ctx->pc = 0x1C7664u;
            goto label_1c7664;
        }
    }
    ctx->pc = 0x1C7644u;
label_1c7644:
    // 0x1c7644: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x1c7644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7648: 0xc082918  jal         func_20A460
    ctx->pc = 0x1C7648u;
    SET_GPR_U32(ctx, 31, 0x1C7650u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1C7648u, 0x1C7650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7650u;
label_1c7650:
    // 0x1c7650: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x1c7650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c7654: 0xc08290c  jal         func_20A430
    ctx->pc = 0x1C7654u;
    SET_GPR_U32(ctx, 31, 0x1C765Cu);
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x1C7654u, 0x1C765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C765Cu;
label_1c765c:
    // 0x1c765c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c765cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c7660: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c7660u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c7664:
    // 0x1c7664: 0x8fc20040  lw          $v0, 0x40($fp)
    ctx->pc = 0x1c7664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
    // 0x1c7668: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c7668u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c766c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c766cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7670: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c7670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c7674: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c7674u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c7678: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7680u;
}
