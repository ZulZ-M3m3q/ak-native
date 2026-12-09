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

// Function: sub_00104390
// Address: 0x104390 - 0x104420
void sub_00104390_0x104390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104390_0x104390");
#endif

    switch (ctx->pc) {
        case 0x1043b0u: goto label_1043b0;
        case 0x1043e0u: goto label_1043e0;
        case 0x1043e4u: goto label_1043e4;
        case 0x1043f0u: goto label_1043f0;
        default: break;
    }

    ctx->pc = 0x104390u;

    // 0x104390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x104390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x104394: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x104394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x104398: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10439c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10439cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1043a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1043a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1043a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1043a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1043a8: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1043A8u;
    SET_GPR_U32(ctx, 31, 0x1043B0u);
    ctx->pc = 0x1043ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1043A8u;
    // 0x1043ac: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1043A8u, 0x1043B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1043B0u;
label_1043b0:
    // 0x1043b0: 0x260ffffb  addiu       $t7, $s0, -0x5
    ctx->pc = 0x1043b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
    // 0x1043b4: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x1043b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1043b8: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1043B8u;
    {
        const bool branch_taken_0x1043b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1043BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1043B8u;
        // 0x1043bc: 0x260ffff8  addiu       $t7, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1043b8) {
            ctx->pc = 0x1043F0u;
            goto label_1043f0;
        }
    }
    ctx->pc = 0x1043C0u;
    // 0x1043c0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1043C0u;
    {
        const bool branch_taken_0x1043c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1043C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1043C0u;
        // 0x1043c4: 0x2def0003  sltiu       $t7, $t7, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1043c0) {
            ctx->pc = 0x1043F4u;
            goto label_1043f4;
        }
    }
    ctx->pc = 0x1043C8u;
    // 0x1043c8: 0x8e2f0078  lw          $t7, 0x78($s1)
    ctx->pc = 0x1043c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x1043cc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1043CCu;
    {
        const bool branch_taken_0x1043cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1043D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1043CCu;
        // 0x1043d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1043cc) {
            ctx->pc = 0x1043DCu;
            goto label_1043dc;
        }
    }
    ctx->pc = 0x1043D4u;
    // 0x1043d4: 0x8e2f007c  lw          $t7, 0x7C($s1)
    ctx->pc = 0x1043d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x1043d8: 0xf102b  sltu        $v0, $zero, $t7
    ctx->pc = 0x1043d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1043dc:
    // 0x1043dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1043dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1043e0:
    // 0x1043e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1043e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1043e4:
    // 0x1043e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1043e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1043e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1043E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1043ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1043E8u;
        // 0x1043ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1043E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1043F0u;
label_1043f0:
    // 0x1043f0: 0x2def0003  sltiu       $t7, $t7, 0x3
    ctx->pc = 0x1043f0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_1043f4:
    // 0x1043f4: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1043F4u;
    {
        const bool branch_taken_0x1043f4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1043F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1043F4u;
        // 0x1043f8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1043f4) {
            ctx->pc = 0x1043E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1043e0;
        }
    }
    ctx->pc = 0x1043FCu;
    // 0x1043fc: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1043FCu;
    {
        const bool branch_taken_0x1043fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1043fc) {
            ctx->pc = 0x104400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1043FCu;
            // 0x104400: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
            SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1043E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1043e4;
        }
    }
    ctx->pc = 0x104404u;
    // 0x104404: 0x8e2f0078  lw          $t7, 0x78($s1)
    ctx->pc = 0x104404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x104408: 0x11e0fff5  beqz        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x104408u;
    {
        const bool branch_taken_0x104408 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104408u;
        // 0x10440c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104408) {
            ctx->pc = 0x1043E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1043e0;
        }
    }
    ctx->pc = 0x104410u;
    // 0x104410: 0x8e2f007c  lw          $t7, 0x7C($s1)
    ctx->pc = 0x104410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x104414: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x104414u;
    {
        const bool branch_taken_0x104414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104414u;
        // 0x104418: 0x2de20064  sltiu       $v0, $t7, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x104414) {
            ctx->pc = 0x1043E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1043e0;
        }
    }
    ctx->pc = 0x10441Cu;
    // 0x10441c: 0x0  nop
    ctx->pc = 0x10441cu;
    // NOP
    ctx->pc = 0x104420u;
}
