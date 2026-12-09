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

// Function: sub_00203540
// Address: 0x203540 - 0x2035f8
void sub_00203540_0x203540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203540_0x203540");
#endif

    switch (ctx->pc) {
        case 0x203560u: goto label_203560;
        case 0x203578u: goto label_203578;
        case 0x203588u: goto label_203588;
        case 0x2035b0u: goto label_2035b0;
        case 0x2035b4u: goto label_2035b4;
        case 0x2035c0u: goto label_2035c0;
        case 0x2035f0u: goto label_2035f0;
        default: break;
    }

    ctx->pc = 0x203540u;

    // 0x203540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x203540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x203544: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x203544u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x203548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x203548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20354c: 0x8de64058  lw          $a2, 0x4058($t7)
    ctx->pc = 0x20354cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x344058u));
    // 0x203550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203554: 0x24c6005c  addiu       $a2, $a2, 0x5C
    ctx->pc = 0x203554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 92));
    // 0x203558: 0x8080d58  j           func_203560
    ctx->pc = 0x203558u;
    ctx->pc = 0x20355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203558u;
    // 0x20355c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203560u;
    goto label_203560;
    ctx->pc = 0x203560u;
label_203560:
    // 0x203560: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x203560u;
    {
        const bool branch_taken_0x203560 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x203560) {
            ctx->pc = 0x203564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203560u;
            // 0x203564: 0x808d0000  lb          $t5, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203578u;
            goto label_203578;
        }
    }
    ctx->pc = 0x203568u;
    // 0x203568: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x203568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20356c: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x20356Cu;
    {
        const bool branch_taken_0x20356c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x203570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20356Cu;
        // 0x203570: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20356c) {
            ctx->pc = 0x2035F0u;
            goto label_2035f0;
        }
    }
    ctx->pc = 0x203574u;
    // 0x203574: 0x808d0000  lb          $t5, 0x0($a0)
    ctx->pc = 0x203574u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_203578:
    // 0x203578: 0x24ae0001  addiu       $t6, $a1, 0x1
    ctx->pc = 0x203578u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x20357c: 0x80af0000  lb          $t7, 0x0($a1)
    ctx->pc = 0x20357cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x203580: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x203580u;
    {
        const bool branch_taken_0x203580 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203580u;
        // 0x203584: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203580) {
            ctx->pc = 0x20359Cu;
            goto label_20359c;
        }
    }
    ctx->pc = 0x203588u;
label_203588:
    // 0x203588: 0x51affffb  beql        $t5, $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x203588u;
    {
        const bool branch_taken_0x203588 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x203588) {
            ctx->pc = 0x20358Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203588u;
            // 0x20358c: 0x808d0000  lb          $t5, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203578;
        }
    }
    ctx->pc = 0x203590u;
    // 0x203590: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x203590u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x203594: 0x15e0fffc  bnez        $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x203594u;
    {
        const bool branch_taken_0x203594 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x203598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203594u;
        // 0x203598: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203594) {
            ctx->pc = 0x203588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203588;
        }
    }
    ctx->pc = 0x20359Cu;
label_20359c:
    // 0x20359c: 0x55a00004  bnel        $t5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x20359Cu;
    {
        const bool branch_taken_0x20359c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x20359c) {
            ctx->pc = 0x2035A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20359Cu;
            // 0x2035a0: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2035B0u;
            goto label_2035b0;
        }
    }
    ctx->pc = 0x2035A4u;
    // 0x2035a4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2035a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2035a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2035A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2035ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035A8u;
        // 0x2035ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2035A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2035B0u;
label_2035b0:
    // 0x2035b0: 0x808d0000  lb          $t5, 0x0($a0)
    ctx->pc = 0x2035b0u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_2035b4:
    // 0x2035b4: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x2035b4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2035b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2035b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2035bc: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x2035bcu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_2035c0:
    // 0x2035c0: 0x15ed0007  bne         $t7, $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x2035C0u;
    {
        const bool branch_taken_0x2035c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x2035C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035C0u;
        // 0x2035c4: 0x25ce0001  addiu       $t6, $t6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2035c0) {
            ctx->pc = 0x2035E0u;
            goto label_2035e0;
        }
    }
    ctx->pc = 0x2035C8u;
    // 0x2035c8: 0x55e00002  bnel        $t7, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2035C8u;
    {
        const bool branch_taken_0x2035c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2035c8) {
            ctx->pc = 0x2035CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2035C8u;
            // 0x2035cc: 0xa080ffff  sb          $zero, -0x1($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 4294967295), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2035D4u;
            goto label_2035d4;
        }
    }
    ctx->pc = 0x2035D0u;
    // 0x2035d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2035d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2035d4:
    // 0x2035d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2035D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2035D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035D4u;
        // 0x2035d8: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2035D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2035DCu;
    // 0x2035dc: 0x0  nop
    ctx->pc = 0x2035dcu;
    // NOP
label_2035e0:
    // 0x2035e0: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2035E0u;
    {
        const bool branch_taken_0x2035e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2035e0) {
            ctx->pc = 0x2035E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2035E0u;
            // 0x2035e4: 0x81cf0000  lb          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2035C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2035c0;
        }
    }
    ctx->pc = 0x2035E8u;
    // 0x2035e8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x2035E8u;
    {
        const bool branch_taken_0x2035e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2035ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2035E8u;
        // 0x2035ec: 0x808d0000  lb          $t5, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2035e8) {
            ctx->pc = 0x2035B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2035b4;
        }
    }
    ctx->pc = 0x2035F0u;
label_2035f0:
    // 0x2035f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2035F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2035F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2035F8u;
}
