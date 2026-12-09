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

// Function: sub_001B87D8
// Address: 0x1b87d8 - 0x1b8868
void sub_001B87D8_0x1b87d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B87D8_0x1b87d8");
#endif

    switch (ctx->pc) {
        case 0x1b87f0u: goto label_1b87f0;
        case 0x1b8808u: goto label_1b8808;
        case 0x1b883cu: goto label_1b883c;
        case 0x1b8860u: goto label_1b8860;
        default: break;
    }

    ctx->pc = 0x1b87d8u;

    // 0x1b87d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b87d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b87dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b87dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b87e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b87e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b87e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b87e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b87e8: 0xc06cff8  jal         func_1B3FE0
    ctx->pc = 0x1B87E8u;
    SET_GPR_U32(ctx, 31, 0x1B87F0u);
    ctx->pc = 0x1B87ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B87E8u;
    // 0x1b87ec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3FE0u, 0x1B87E8u, 0x1B87F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B87F0u;
label_1b87f0:
    // 0x1b87f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b87f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b87f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b87f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b87f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b87f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b87fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b87fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8800: 0x80650fa  j           func_1943E8
    ctx->pc = 0x1B8800u;
    ctx->pc = 0x1B8804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8800u;
    // 0x1b8804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1943E8u;
    sub_001943E8_0x1943e8(rdram, ctx, runtime); return;
    ctx->pc = 0x1B8808u;
label_1b8808:
    // 0x1b8808: 0x948e0008  lhu         $t6, 0x8($a0)
    ctx->pc = 0x1b8808u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1b880c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b880cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8810: 0x51c20013  beql        $t6, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B8810u;
    {
        const bool branch_taken_0x1b8810 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8810) {
            ctx->pc = 0x1B8814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8810u;
            // 0x1b8814: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8860u;
            goto label_1b8860;
        }
    }
    ctx->pc = 0x1B8818u;
    // 0x1b8818: 0x51c00009  beql        $t6, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8818u;
    {
        const bool branch_taken_0x1b8818 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8818) {
            ctx->pc = 0x1B881Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8818u;
            // 0x1b881c: 0x2103c  dsll32      $v0, $v0, 0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8840u;
            goto label_1b8840;
        }
    }
    ctx->pc = 0x1B8820u;
    // 0x1b8820: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b8820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b8824: 0x51cf0006  beql        $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8824u;
    {
        const bool branch_taken_0x1b8824 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1b8824) {
            ctx->pc = 0x1B8828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8824u;
            // 0x1b8828: 0x2103c  dsll32      $v0, $v0, 0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8840u;
            goto label_1b8840;
        }
    }
    ctx->pc = 0x1B882Cu;
    // 0x1b882c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x1b882cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1b8830: 0x55cf0003  bnel        $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8830u;
    {
        const bool branch_taken_0x1b8830 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b8830) {
            ctx->pc = 0x1B8834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8830u;
            // 0x1b8834: 0x2103c  dsll32      $v0, $v0, 0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8840u;
            goto label_1b8840;
        }
    }
    ctx->pc = 0x1B8838u;
    // 0x1b8838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b8838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b883c:
    // 0x1b883c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b883cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1b8840:
    // 0x1b8840: 0xe74fc  dsll32      $t6, $t6, 19
    ctx->pc = 0x1b8840u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 19));
    // 0x1b8844: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1b8844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1b8848: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1b8848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b884c: 0x210bc  dsll32      $v0, $v0, 2
    ctx->pc = 0x1b884cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
    // 0x1b8850: 0xf7ffc  dsll32      $t7, $t7, 31
    ctx->pc = 0x1b8850u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 31));
    // 0x1b8854: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x1b8854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x1b8858: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8858u;
        // 0x1b885c: 0x4f1025  or          $v0, $v0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8860u;
label_1b8860:
    // 0x1b8860: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1B8860u;
    {
        const bool branch_taken_0x1b8860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8860u;
        // 0x1b8864: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8860) {
            ctx->pc = 0x1B883Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b883c;
        }
    }
    ctx->pc = 0x1B8868u;
}
