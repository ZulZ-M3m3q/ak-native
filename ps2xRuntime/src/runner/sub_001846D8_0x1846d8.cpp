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

// Function: sub_001846D8
// Address: 0x1846d8 - 0x1847c8
void sub_001846D8_0x1846d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001846D8_0x1846d8");
#endif

    switch (ctx->pc) {
        case 0x184710u: goto label_184710;
        default: break;
    }

    ctx->pc = 0x1846d8u;

    // 0x1846d8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1846d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1846dc: 0x2c8f0031  sltiu       $t7, $a0, 0x31
    ctx->pc = 0x1846dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)49) ? 1 : 0);
    // 0x1846e0: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1846E0u;
    {
        const bool branch_taken_0x1846e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1846E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1846E0u;
        // 0x1846e4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1846e0) {
            ctx->pc = 0x18475Cu;
            goto label_18475c;
        }
    }
    ctx->pc = 0x1846E8u;
    // 0x1846e8: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1846E8u;
    {
        const bool branch_taken_0x1846e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1846ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1846E8u;
        // 0x1846ec: 0x8f8e9aa8  lw          $t6, -0x6558($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1846e8) {
            ctx->pc = 0x18475Cu;
            goto label_18475c;
        }
    }
    ctx->pc = 0x1846F0u;
    // 0x1846f0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1846f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1846f4: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x1846f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x1846f8: 0x240c002f  addiu       $t4, $zero, 0x2F
    ctx->pc = 0x1846f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1846fc: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x1846fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x184700: 0x25eb13d5  addiu       $t3, $t7, 0x13D5
    ctx->pc = 0x184700u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 5077));
    // 0x184704: 0xaf8e9aa8  sw          $t6, -0x6558($gp)
    ctx->pc = 0x184704u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941352), GPR_U32(ctx, 14));
    // 0x184708: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x184708u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18470c: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x18470cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_184710:
    // 0x184710: 0xdf8f9ab0  ld          $t7, -0x6550($gp)
    ctx->pc = 0x184710u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x184714: 0x1896814  dsllv       $t5, $t1, $t4
    ctx->pc = 0x184714u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) << (GPR_U32(ctx, 12) & 0x3F));
    // 0x184718: 0xd7027  nor         $t6, $zero, $t5
    ctx->pc = 0x184718u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
    // 0x18471c: 0x1ee7024  and         $t6, $t7, $t6
    ctx->pc = 0x18471cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x184720: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x184720u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x184724: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x184724u;
    {
        const bool branch_taken_0x184724 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184724u;
        // 0x184728: 0x144782b  sltu        $t7, $t2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184724) {
            ctx->pc = 0x184744u;
            goto label_184744;
        }
    }
    ctx->pc = 0x18472Cu;
    // 0x18472c: 0xff8e9ab0  sd          $t6, -0x6550($gp)
    ctx->pc = 0x18472cu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294941360), GPR_U64(ctx, 14));
    // 0x184730: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x184730u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x184734: 0xa1680000  sb          $t0, 0x0($t3)
    ctx->pc = 0x184734u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x184738: 0xacac0000  sw          $t4, 0x0($a1)
    ctx->pc = 0x184738u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
    // 0x18473c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x18473cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x184740: 0x144782b  sltu        $t7, $t2, $a0
    ctx->pc = 0x184740u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_184744:
    // 0x184744: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x184744u;
    {
        const bool branch_taken_0x184744 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x184744) {
            ctx->pc = 0x184748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184744u;
            // 0x184748: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18475Cu;
            goto label_18475c;
        }
    }
    ctx->pc = 0x18474Cu;
    // 0x18474c: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x18474cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x184750: 0x581ffef  bgez        $t4, . + 4 + (-0x11 << 2)
    ctx->pc = 0x184750u;
    {
        const bool branch_taken_0x184750 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x184754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184750u;
        // 0x184754: 0x256bff94  addiu       $t3, $t3, -0x6C (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184750) {
            ctx->pc = 0x184710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184710;
        }
    }
    ctx->pc = 0x184758u;
    // 0x184758: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x184758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18475c:
    // 0x18475c: 0x3e00008  jr          $ra
    ctx->pc = 0x18475Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18475Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184764u;
    // 0x184764: 0x0  nop
    ctx->pc = 0x184764u;
    // NOP
    // 0x184768: 0xdf8e9ab0  ld          $t6, -0x6550($gp)
    ctx->pc = 0x184768u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x18476c: 0x8e7817  dsrav       $t7, $t6, $a0
    ctx->pc = 0x18476cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 14) >> (GPR_U32(ctx, 4) & 0x3F));
    // 0x184770: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x184770u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x184774: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x184774u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x184778: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x184778u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x18477c: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x18477Cu;
    {
        const bool branch_taken_0x18477c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x184780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18477Cu;
        // 0x184780: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18477c) {
            ctx->pc = 0x1847BCu;
            goto label_1847bc;
        }
    }
    ctx->pc = 0x184784u;
    // 0x184784: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x184784u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184788: 0x240c006c  addiu       $t4, $zero, 0x6C
    ctx->pc = 0x184788u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x18478c: 0x8d6814  dsllv       $t5, $t5, $a0
    ctx->pc = 0x18478cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (GPR_U32(ctx, 4) & 0x3F));
    // 0x184790: 0x8c6018  mult        $t4, $a0, $t4
    ctx->pc = 0x184790u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x184794: 0x1cd6825  or          $t5, $t6, $t5
    ctx->pc = 0x184794u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x184798: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184798u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18479c: 0x8f8e9aa8  lw          $t6, -0x6558($gp)
    ctx->pc = 0x18479cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941352)));
    // 0x1847a0: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x1847a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x1847a4: 0xff8d9ab0  sd          $t5, -0x6550($gp)
    ctx->pc = 0x1847a4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 4294941360), GPR_U64(ctx, 13));
    // 0x1847a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1847a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1847ac: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1847acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1847b0: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1847b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1847b4: 0xaf8e9aa8  sw          $t6, -0x6558($gp)
    ctx->pc = 0x1847b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941352), GPR_U32(ctx, 14));
    // 0x1847b8: 0xa1800001  sb          $zero, 0x1($t4)
    ctx->pc = 0x1847b8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 0));
label_1847bc:
    // 0x1847bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1847BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1847BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1847C4u;
    // 0x1847c4: 0x0  nop
    ctx->pc = 0x1847c4u;
    // NOP
    ctx->pc = 0x1847c8u;
}
