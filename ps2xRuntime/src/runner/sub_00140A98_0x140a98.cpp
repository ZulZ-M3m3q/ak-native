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

// Function: sub_00140A98
// Address: 0x140a98 - 0x140af8
void sub_00140A98_0x140a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140A98_0x140a98");
#endif

    switch (ctx->pc) {
        case 0x140a98u: goto label_140a98;
        case 0x140a9cu: goto label_140a9c;
        case 0x140aa0u: goto label_140aa0;
        case 0x140aa4u: goto label_140aa4;
        case 0x140aa8u: goto label_140aa8;
        case 0x140aacu: goto label_140aac;
        case 0x140ab0u: goto label_140ab0;
        case 0x140ab4u: goto label_140ab4;
        case 0x140ab8u: goto label_140ab8;
        case 0x140abcu: goto label_140abc;
        case 0x140ac0u: goto label_140ac0;
        case 0x140ac4u: goto label_140ac4;
        case 0x140ac8u: goto label_140ac8;
        case 0x140accu: goto label_140acc;
        case 0x140ad0u: goto label_140ad0;
        case 0x140ad4u: goto label_140ad4;
        case 0x140ad8u: goto label_140ad8;
        case 0x140adcu: goto label_140adc;
        case 0x140ae0u: goto label_140ae0;
        case 0x140ae4u: goto label_140ae4;
        case 0x140ae8u: goto label_140ae8;
        case 0x140aecu: goto label_140aec;
        case 0x140af0u: goto label_140af0;
        case 0x140af4u: goto label_140af4;
        default: break;
    }

    ctx->pc = 0x140a98u;

label_140a98:
    // 0x140a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_140a9c:
    // 0x140a9c: 0x8d4e0048  lw          $t6, 0x48($t2)
    ctx->pc = 0x140a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 72)));
label_140aa0:
    // 0x140aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_140aa4:
    // 0x140aa4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x140aa4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140aa8:
    // 0x140aa8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x140aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_140aac:
    // 0x140aac: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x140aacu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_140ab0:
    // 0x140ab0: 0x11e40006  beq         $t7, $a0, . + 4 + (0x6 << 2)
label_140ab4:
    if (ctx->pc == 0x140AB4u) {
        ctx->pc = 0x140AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140AB0u;
        // 0x140ab4: 0x25ce0234  addiu       $t6, $t6, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140AB8u;
        goto label_140ab8;
    }
    ctx->pc = 0x140AB0u;
    {
        const bool branch_taken_0x140ab0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x140AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140AB0u;
        // 0x140ab4: 0x25ce0234  addiu       $t6, $t6, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140ab0) {
            ctx->pc = 0x140ACCu;
            goto label_140acc;
        }
    }
    ctx->pc = 0x140AB8u;
label_140ab8:
    // 0x140ab8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x140ab8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_140abc:
    // 0x140abc: 0x298f000a  slti        $t7, $t4, 0xA
    ctx->pc = 0x140abcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)10) ? 1 : 0);
label_140ac0:
    // 0x140ac0: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
label_140ac4:
    if (ctx->pc == 0x140AC4u) {
        ctx->pc = 0x140AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140AC0u;
        // 0x140ac4: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140AC8u;
        goto label_140ac8;
    }
    ctx->pc = 0x140AC0u;
    {
        const bool branch_taken_0x140ac0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x140ac0) {
            ctx->pc = 0x140AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140AC0u;
            // 0x140ac4: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140AACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140aac;
        }
    }
    ctx->pc = 0x140AC8u;
label_140ac8:
    // 0x140ac8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x140ac8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140acc:
    // 0x140acc: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
label_140ad0:
    if (ctx->pc == 0x140AD0u) {
        ctx->pc = 0x140AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140ACCu;
        // 0x140ad0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140AD4u;
        goto label_140ad4;
    }
    ctx->pc = 0x140ACCu;
    {
        const bool branch_taken_0x140acc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x140AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140ACCu;
        // 0x140ad0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140acc) {
            ctx->pc = 0x140AECu;
            goto label_140aec;
        }
    }
    ctx->pc = 0x140AD4u;
label_140ad4:
    // 0x140ad4: 0x8daf0210  lw          $t7, 0x210($t5)
    ctx->pc = 0x140ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 528)));
label_140ad8:
    // 0x140ad8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_140adc:
    if (ctx->pc == 0x140ADCu) {
        ctx->pc = 0x140AE0u;
        goto label_140ae0;
    }
    ctx->pc = 0x140AD8u;
    {
        const bool branch_taken_0x140ad8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x140ad8) {
            ctx->pc = 0x140AECu;
            goto label_140aec;
        }
    }
    ctx->pc = 0x140AE0u;
label_140ae0:
    // 0x140ae0: 0x1e0f809  jalr        $t7
label_140ae4:
    if (ctx->pc == 0x140AE4u) {
        ctx->pc = 0x140AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140AE0u;
        // 0x140ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140AE8u;
        goto label_140ae8;
    }
    ctx->pc = 0x140AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x140AE8u);
        ctx->pc = 0x140AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140AE0u;
        // 0x140ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140AE0u, 0x140AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x140AE8u;
label_140ae8:
    // 0x140ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_140aec:
    // 0x140aec: 0x3e00008  jr          $ra
label_140af0:
    if (ctx->pc == 0x140AF0u) {
        ctx->pc = 0x140AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140AECu;
        // 0x140af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140AF4u;
        goto label_140af4;
    }
    ctx->pc = 0x140AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140AECu;
        // 0x140af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140AF4u;
label_140af4:
    // 0x140af4: 0x0  nop
    ctx->pc = 0x140af4u;
    // NOP
    ctx->pc = 0x140af8u;
}
