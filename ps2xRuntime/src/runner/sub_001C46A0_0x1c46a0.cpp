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

// Function: sub_001C46A0
// Address: 0x1c46a0 - 0x1c47b0
void sub_001C46A0_0x1c46a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C46A0_0x1c46a0");
#endif

    switch (ctx->pc) {
        case 0x1c46ccu: goto label_1c46cc;
        case 0x1c46e0u: goto label_1c46e0;
        case 0x1c46f0u: goto label_1c46f0;
        case 0x1c4724u: goto label_1c4724;
        case 0x1c4740u: goto label_1c4740;
        case 0x1c4768u: goto label_1c4768;
        case 0x1c4780u: goto label_1c4780;
        case 0x1c4790u: goto label_1c4790;
        default: break;
    }

    ctx->pc = 0x1c46a0u;

    // 0x1c46a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c46a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c46a4: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c46a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c46a8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c46a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c46ac: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c46acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c46b0: 0xafc40010  sw          $a0, 0x10($fp)
    ctx->pc = 0x1c46b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 4));
    // 0x1c46b4: 0xafc50014  sw          $a1, 0x14($fp)
    ctx->pc = 0x1c46b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 5));
    // 0x1c46b8: 0xafc60018  sw          $a2, 0x18($fp)
    ctx->pc = 0x1c46b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 6));
    // 0x1c46bc: 0xafc7001c  sw          $a3, 0x1C($fp)
    ctx->pc = 0x1c46bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 7));
    // 0x1c46c0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c46c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c46c4: 0x25ef1200  addiu       $t7, $t7, 0x1200
    ctx->pc = 0x1c46c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4608));
    // 0x1c46c8: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1c46c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
label_1c46cc:
    // 0x1c46cc: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c46ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c46d0: 0x25ef0064  addiu       $t7, $t7, 0x64
    ctx->pc = 0x1c46d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 100));
    // 0x1c46d4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c46d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c46d8: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1C46D8u;
    SET_GPR_U32(ctx, 31, 0x1C46E0u);
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1C46D8u, 0x1C46E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C46E0u;
label_1c46e0:
    // 0x1c46e0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c46e0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c46e4: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1C46E4u;
    {
        const bool branch_taken_0x1c46e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c46e4) {
            ctx->pc = 0x1C46CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c46cc;
        }
    }
    ctx->pc = 0x1C46ECu;
    // 0x1c46ec: 0x0  nop
    ctx->pc = 0x1c46ecu;
    // NOP
label_1c46f0:
    // 0x1c46f0: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1c46f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1c46f4: 0x25ef0064  addiu       $t7, $t7, 0x64
    ctx->pc = 0x1c46f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 100));
    // 0x1c46f8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c46f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c46fc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c46fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4700: 0x8fc50010  lw          $a1, 0x10($fp)
    ctx->pc = 0x1c4700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c4704: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c4704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4708: 0x8fc70014  lw          $a3, 0x14($fp)
    ctx->pc = 0x1c4708u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c470c: 0x8fc80018  lw          $t0, 0x18($fp)
    ctx->pc = 0x1c470cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c4710: 0x8fc90014  lw          $t1, 0x14($fp)
    ctx->pc = 0x1c4710u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c4714: 0x8fca001c  lw          $t2, 0x1C($fp)
    ctx->pc = 0x1c4714u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c4718: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1c4718u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c471c: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1C471Cu;
    SET_GPR_U32(ctx, 31, 0x1C4724u);
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1C471Cu, 0x1C4724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4724u;
label_1c4724:
    // 0x1c4724: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4724u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4728: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c4728u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1c472c: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c472cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c4730: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C4730u;
    {
        const bool branch_taken_0x1c4730 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4730) {
            ctx->pc = 0x1C4740u;
            goto label_1c4740;
        }
    }
    ctx->pc = 0x1C4738u;
    // 0x1c4738: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1C4738u;
    {
        const bool branch_taken_0x1c4738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4738) {
            ctx->pc = 0x1C4790u;
            goto label_1c4790;
        }
    }
    ctx->pc = 0x1C4740u;
label_1c4740:
    // 0x1c4740: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c4740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c4744: 0x11e0ffea  beqz        $t7, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1C4744u;
    {
        const bool branch_taken_0x1c4744 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4744) {
            ctx->pc = 0x1C46F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c46f0;
        }
    }
    ctx->pc = 0x1C474Cu;
    // 0x1c474c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c474cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c4750: 0x2484ebd0  addiu       $a0, $a0, -0x1430
    ctx->pc = 0x1c4750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962128));
    // 0x1c4754: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1c4754u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1c4758: 0x24a5ebe0  addiu       $a1, $a1, -0x1420
    ctx->pc = 0x1c4758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962144));
    // 0x1c475c: 0x240600c7  addiu       $a2, $zero, 0xC7
    ctx->pc = 0x1c475cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    // 0x1c4760: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C4760u;
    SET_GPR_U32(ctx, 31, 0x1C4768u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C4760u, 0x1C4768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4768u;
label_1c4768:
    // 0x1c4768: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c4768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c476c: 0x2484ebf0  addiu       $a0, $a0, -0x1410
    ctx->pc = 0x1c476cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962160));
    // 0x1c4770: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1c4770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1c4774: 0x24a5ec08  addiu       $a1, $a1, -0x13F8
    ctx->pc = 0x1c4774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962184));
    // 0x1c4778: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C4778u;
    SET_GPR_U32(ctx, 31, 0x1C4780u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C4778u, 0x1C4780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4780u;
label_1c4780:
    // 0x1c4780: 0x0  nop
    ctx->pc = 0x1c4780u;
    // NOP
    // 0x1c4784: 0xd  break       0
    ctx->pc = 0x1c4784u;
    runtime->handleBreak(rdram, ctx);
    // 0x1c4788: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1C4788u;
    {
        const bool branch_taken_0x1c4788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4788) {
            ctx->pc = 0x1C46F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c46f0;
        }
    }
    ctx->pc = 0x1C4790u;
label_1c4790:
    // 0x1c4790: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c4790u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c4794: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c4794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4798: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4798u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c479c: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c479cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c47a0: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c47a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c47a4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c47a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c47a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C47A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C47A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C47B0u;
}
