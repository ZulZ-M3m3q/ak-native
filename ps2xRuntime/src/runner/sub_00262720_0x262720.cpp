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

// Function: sub_00262720
// Address: 0x262720 - 0x2627d0
void sub_00262720_0x262720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262720_0x262720");
#endif

    switch (ctx->pc) {
        case 0x262754u: goto label_262754;
        case 0x262778u: goto label_262778;
        case 0x262794u: goto label_262794;
        case 0x2627acu: goto label_2627ac;
        case 0x2627c0u: goto label_2627c0;
        case 0x2627c8u: goto label_2627c8;
        default: break;
    }

    ctx->pc = 0x262720u;

    // 0x262720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262724: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x262724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262728: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x262728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26272c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26272cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x262730: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x262730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x262734: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262738: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x262738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26273c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x26273cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262740: 0x8c84004c  lw          $a0, 0x4C($a0)
    ctx->pc = 0x262740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x262744: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x262744u;
    {
        const bool branch_taken_0x262744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x262748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262744u;
        // 0x262748: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262744) {
            ctx->pc = 0x262754u;
            goto label_262754;
        }
    }
    ctx->pc = 0x26274Cu;
    // 0x26274c: 0xc07c87a  jal         func_1F21E8
    ctx->pc = 0x26274Cu;
    SET_GPR_U32(ctx, 31, 0x262754u);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x26274Cu, 0x262754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262754u;
label_262754:
    // 0x262754: 0x304f00ff  andi        $t7, $v0, 0xFF
    ctx->pc = 0x262754u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x262758: 0x15e0000e  bnez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x262758u;
    {
        const bool branch_taken_0x262758 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x262758) {
            ctx->pc = 0x262794u;
            goto label_262794;
        }
    }
    ctx->pc = 0x262760u;
    // 0x262760: 0x1640000e  bnez        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x262760u;
    {
        const bool branch_taken_0x262760 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x262760) {
            ctx->pc = 0x26279Cu;
            goto label_26279c;
        }
    }
    ctx->pc = 0x262768u;
    // 0x262768: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x262768u;
    {
        const bool branch_taken_0x262768 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x262768) {
            ctx->pc = 0x262794u;
            goto label_262794;
        }
    }
    ctx->pc = 0x262770u;
    // 0x262770: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x262770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x262774: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x262774u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
label_262778:
    // 0x262778: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x262778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26277c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26277cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x262780: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x262780u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262784: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x262784u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262788: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x262788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26278c: 0x3e00008  jr          $ra
    ctx->pc = 0x26278Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26278Cu;
        // 0x262790: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26278Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262794u;
label_262794:
    // 0x262794: 0x5240fff8  beql        $s2, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x262794u;
    {
        const bool branch_taken_0x262794 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x262794) {
            ctx->pc = 0x262798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262794u;
            // 0x262798: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262778;
        }
    }
    ctx->pc = 0x26279Cu;
label_26279c:
    // 0x26279c: 0x5220fff6  beql        $s1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x26279Cu;
    {
        const bool branch_taken_0x26279c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x26279c) {
            ctx->pc = 0x2627A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26279Cu;
            // 0x2627a0: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262778;
        }
    }
    ctx->pc = 0x2627A4u;
    // 0x2627a4: 0xc098768  jal         func_261DA0
    ctx->pc = 0x2627A4u;
    SET_GPR_U32(ctx, 31, 0x2627ACu);
    ctx->pc = 0x2627A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2627A4u;
    // 0x2627a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261DA0u, 0x2627A4u, 0x2627ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2627ACu;
label_2627ac:
    // 0x2627ac: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x2627acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x2627b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2627b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2627b4: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x2627b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x2627b8: 0xc097f2c  jal         func_25FCB0
    ctx->pc = 0x2627B8u;
    SET_GPR_U32(ctx, 31, 0x2627C0u);
    ctx->pc = 0x2627BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2627B8u;
    // 0x2627bc: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FCB0u, 0x2627B8u, 0x2627C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2627C0u;
label_2627c0:
    // 0x2627c0: 0xc098782  jal         func_261E08
    ctx->pc = 0x2627C0u;
    SET_GPR_U32(ctx, 31, 0x2627C8u);
    ctx->pc = 0x2627C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2627C0u;
    // 0x2627c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261E08u, 0x2627C0u, 0x2627C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2627C8u;
label_2627c8:
    // 0x2627c8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2627C8u;
    {
        const bool branch_taken_0x2627c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2627CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2627C8u;
        // 0x2627cc: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2627c8) {
            ctx->pc = 0x262778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262778;
        }
    }
    ctx->pc = 0x2627D0u;
}
