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

// Function: sub_001456C8
// Address: 0x1456c8 - 0x145750
void sub_001456C8_0x1456c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001456C8_0x1456c8");
#endif

    switch (ctx->pc) {
        case 0x1456e4u: goto label_1456e4;
        case 0x1456f8u: goto label_1456f8;
        case 0x145710u: goto label_145710;
        case 0x145720u: goto label_145720;
        case 0x145744u: goto label_145744;
        default: break;
    }

    ctx->pc = 0x1456c8u;

    // 0x1456c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1456c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1456cc: 0x8f848e70  lw          $a0, -0x7190($gp)
    ctx->pc = 0x1456ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938224)));
    // 0x1456d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1456d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1456d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1456d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1456d8: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1456D8u;
    {
        const bool branch_taken_0x1456d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1456DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1456D8u;
        // 0x1456dc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1456d8) {
            ctx->pc = 0x14572Cu;
            goto label_14572c;
        }
    }
    ctx->pc = 0x1456E0u;
    // 0x1456e0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1456e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1456e4:
    // 0x1456e4: 0x920f011c  lbu         $t7, 0x11C($s0)
    ctx->pc = 0x1456e4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1456e8: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1456E8u;
    {
        const bool branch_taken_0x1456e8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1456ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1456E8u;
        // 0x1456ec: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1456e8) {
            ctx->pc = 0x145720u;
            goto label_145720;
        }
    }
    ctx->pc = 0x1456F0u;
    // 0x1456f0: 0xc051808  jal         func_146020
    ctx->pc = 0x1456F0u;
    SET_GPR_U32(ctx, 31, 0x1456F8u);
    ctx->pc = 0x1456F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1456F0u;
    // 0x1456f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146020u, 0x1456F0u, 0x1456F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1456F8u;
label_1456f8:
    // 0x1456f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1456f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1456fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1456fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145700: 0xa20f011c  sb          $t7, 0x11C($s0)
    ctx->pc = 0x145700u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 284), (uint8_t)GPR_U32(ctx, 15));
    // 0x145704: 0x8f8f8e74  lw          $t7, -0x718C($gp)
    ctx->pc = 0x145704u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938228)));
    // 0x145708: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x145708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x14570c: 0xaf8f8e74  sw          $t7, -0x718C($gp)
    ctx->pc = 0x14570cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938228), GPR_U32(ctx, 15));
label_145710:
    // 0x145710: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x145710u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145714: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x145714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x145718: 0x3e00008  jr          $ra
    ctx->pc = 0x145718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145718u;
        // 0x14571c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145720u;
label_145720:
    // 0x145720: 0x29cf0500  slti        $t7, $t6, 0x500
    ctx->pc = 0x145720u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)1280) ? 1 : 0);
    // 0x145724: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x145724u;
    {
        const bool branch_taken_0x145724 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x145728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145724u;
        // 0x145728: 0x26100120  addiu       $s0, $s0, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145724) {
            ctx->pc = 0x1456E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1456e4;
        }
    }
    ctx->pc = 0x14572Cu;
label_14572c:
    // 0x14572c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14572cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x145730: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x145730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x145734: 0x248405a0  addiu       $a0, $a0, 0x5A0
    ctx->pc = 0x145734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1440));
    // 0x145738: 0x24a505e0  addiu       $a1, $a1, 0x5E0
    ctx->pc = 0x145738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1504));
    // 0x14573c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x14573Cu;
    SET_GPR_U32(ctx, 31, 0x145744u);
    ctx->pc = 0x145740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14573Cu;
    // 0x145740: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x14573Cu, 0x145744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145744u;
label_145744:
    // 0x145744: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x145744u;
    {
        const bool branch_taken_0x145744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145744u;
        // 0x145748: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145744) {
            ctx->pc = 0x145710u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145710;
        }
    }
    ctx->pc = 0x14574Cu;
    // 0x14574c: 0x0  nop
    ctx->pc = 0x14574cu;
    // NOP
    ctx->pc = 0x145750u;
}
