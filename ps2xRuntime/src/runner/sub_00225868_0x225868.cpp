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

// Function: sub_00225868
// Address: 0x225868 - 0x225924
void sub_00225868_0x225868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225868_0x225868");
#endif

    switch (ctx->pc) {
        case 0x225898u: goto label_225898;
        case 0x2258acu: goto label_2258ac;
        case 0x2258d4u: goto label_2258d4;
        case 0x2258e8u: goto label_2258e8;
        default: break;
    }

    ctx->pc = 0x225868u;

    // 0x225868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x225868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22586c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x22586cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x225870: 0xffbe0018  sd          $fp, 0x18($sp)
    ctx->pc = 0x225870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 30));
    // 0x225874: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x225874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x225878: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x225878u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22587c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x22587cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x225880: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x225880u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225884: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x225884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x225888: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x225888u;
    {
        const bool branch_taken_0x225888 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x225888) {
            ctx->pc = 0x2258ACu;
            goto label_2258ac;
        }
    }
    ctx->pc = 0x225890u;
    // 0x225890: 0xc05793e  jal         func_15E4F8
    ctx->pc = 0x225890u;
    SET_GPR_U32(ctx, 31, 0x225898u);
    ctx->pc = 0x15E4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E4F8u, 0x225890u, 0x225898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225898u;
label_225898:
    // 0x225898: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x225898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x22589c: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x22589cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x2258a0: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x2258a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x2258a4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2258A4u;
    {
        const bool branch_taken_0x2258a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2258A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2258A4u;
        // 0x2258a8: 0xafc00004  sw          $zero, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2258a4) {
            ctx->pc = 0x225908u;
            goto label_225908;
        }
    }
    ctx->pc = 0x2258ACu;
label_2258ac:
    // 0x2258ac: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x2258acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2258b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2258b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2258b4: 0x8def0054  lw          $t7, 0x54($t7)
    ctx->pc = 0x2258b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    // 0x2258b8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x2258b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x2258bc: 0xadcf0054  sw          $t7, 0x54($t6)
    ctx->pc = 0x2258bcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 84), GPR_U32(ctx, 15));
    // 0x2258c0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2258c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2258c4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x2258c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x2258c8: 0x24848778  addiu       $a0, $a0, -0x7888
    ctx->pc = 0x2258c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936440));
    // 0x2258cc: 0xc057407  jal         func_15D01C
    ctx->pc = 0x2258CCu;
    SET_GPR_U32(ctx, 31, 0x2258D4u);
    ctx->pc = 0x2258D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2258CCu;
    // 0x2258d0: 0x8de50054  lw          $a1, 0x54($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x2258CCu, 0x2258D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2258D4u;
label_2258d4:
    // 0x2258d4: 0x8fd00000  lw          $s0, 0x0($fp)
    ctx->pc = 0x2258d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2258d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2258d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2258dc: 0x91ef000c  lbu         $t7, 0xC($t7)
    ctx->pc = 0x2258dcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x2258e0: 0xc057733  jal         func_15DCCC
    ctx->pc = 0x2258E0u;
    SET_GPR_U32(ctx, 31, 0x2258E8u);
    ctx->pc = 0x2258E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2258E0u;
    // 0x2258e4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DCCCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DCCCu, 0x2258E0u, 0x2258E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2258E8u;
label_2258e8:
    // 0x2258e8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x2258e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2258ec: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x2258ecu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2258f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2258f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2258f4: 0xe6000058  swc1        $f0, 0x58($s0)
    ctx->pc = 0x2258f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 88), bits); }
    // 0x2258f8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2258f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2258fc: 0xa1e0005c  sb          $zero, 0x5C($t7)
    ctx->pc = 0x2258fcu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 92), (uint8_t)GPR_U32(ctx, 0));
    // 0x225900: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x225900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225904: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x225904u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_225908:
    // 0x225908: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x225908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x22590c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x22590cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225910: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x225910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225914: 0xdfbe0018  ld          $fp, 0x18($sp)
    ctx->pc = 0x225914u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x225918: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x225918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22591c: 0x3e00008  jr          $ra
    ctx->pc = 0x22591Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22591Cu;
        // 0x225920: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22591Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225924u;
}
