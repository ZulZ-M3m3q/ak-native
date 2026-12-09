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

// Function: sub_001B0608
// Address: 0x1b0608 - 0x1b0678
void sub_001B0608_0x1b0608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0608_0x1b0608");
#endif

    switch (ctx->pc) {
        case 0x1b063cu: goto label_1b063c;
        case 0x1b066cu: goto label_1b066c;
        default: break;
    }

    ctx->pc = 0x1b0608u;

    // 0x1b0608: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x1b0608u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1b060c: 0x278fa088  addiu       $t7, $gp, -0x5F78
    ctx->pc = 0x1b060cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942856));
    // 0x1b0610: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1b0610u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1b0614: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1b0614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1b0618: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1b0618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b061c: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B061Cu;
    {
        const bool branch_taken_0x1b061c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B061Cu;
        // 0x1b0620: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b061c) {
            ctx->pc = 0x1B0664u;
            goto label_1b0664;
        }
    }
    ctx->pc = 0x1B0624u;
    // 0x1b0624: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b0624u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b0628: 0xae7824  and         $t7, $a1, $t6
    ctx->pc = 0x1b0628u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 14));
    // 0x1b062c: 0x15ee000f  bne         $t7, $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1B062Cu;
    {
        const bool branch_taken_0x1b062c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B0630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B062Cu;
        // 0x1b0630: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b062c) {
            ctx->pc = 0x1B066Cu;
            goto label_1b066c;
        }
    }
    ctx->pc = 0x1B0634u;
    // 0x1b0634: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b0634u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1b0638: 0xaf7825  or          $t7, $a1, $t7
    ctx->pc = 0x1b0638u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) | GPR_U64(ctx, 15));
label_1b063c:
    // 0x1b063c: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1b063cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1b0640: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b0640u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b0644: 0x35ce000a  ori         $t6, $t6, 0xA
    ctx->pc = 0x1b0644u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)10);
    // 0x1b0648: 0x1ee2825  or          $a1, $t7, $t6
    ctx->pc = 0x1b0648u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b064c: 0x3c0f2800  lui         $t7, 0x2800
    ctx->pc = 0x1b064cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)10240 << 16));
    // 0x1b0650: 0x35ef0005  ori         $t7, $t7, 0x5
    ctx->pc = 0x1b0650u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)5);
    // 0x1b0654: 0xf787c  dsll32      $t7, $t7, 1
    ctx->pc = 0x1b0654u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 1));
    // 0x1b0658: 0x71e52b89  pcpyld      $a1, $t7, $a1
    ctx->pc = 0x1b0658u;
    SET_GPR_VEC(ctx, 5, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 5)));
    // 0x1b065c: 0x7c450000  sq          $a1, 0x0($v0)
    ctx->pc = 0x1b065cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 5));
    // 0x1b0660: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x1b0660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_1b0664:
    // 0x1b0664: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B066Cu;
label_1b066c:
    // 0x1b066c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b066cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1b0670: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1B0670u;
    {
        const bool branch_taken_0x1b0670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0670u;
        // 0x1b0674: 0xaf7824  and         $t7, $a1, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0670) {
            ctx->pc = 0x1B063Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b063c;
        }
    }
    ctx->pc = 0x1B0678u;
}
