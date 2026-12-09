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

// Function: sub_001EB030
// Address: 0x1eb030 - 0x1eb0e0
void sub_001EB030_0x1eb030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB030_0x1eb030");
#endif

    switch (ctx->pc) {
        case 0x1eb074u: goto label_1eb074;
        case 0x1eb07cu: goto label_1eb07c;
        case 0x1eb0a0u: goto label_1eb0a0;
        case 0x1eb0b4u: goto label_1eb0b4;
        case 0x1eb0c4u: goto label_1eb0c4;
        case 0x1eb0d4u: goto label_1eb0d4;
        case 0x1eb0dcu: goto label_1eb0dc;
        default: break;
    }

    ctx->pc = 0x1eb030u;

    // 0x1eb030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eb034: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1eb034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1eb038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eb038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1eb03c: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1eb03cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1eb040: 0x108f000a  beq         $a0, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1EB040u;
    {
        const bool branch_taken_0x1eb040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EB044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB040u;
        // 0x1eb044: 0x30840070  andi        $a0, $a0, 0x70 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)112);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb040) {
            ctx->pc = 0x1EB06Cu;
            goto label_1eb06c;
        }
    }
    ctx->pc = 0x1EB048u;
    // 0x1eb048: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x1eb048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1eb04c: 0x108f001d  beq         $a0, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1EB04Cu;
    {
        const bool branch_taken_0x1eb04c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EB050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB04Cu;
        // 0x1eb050: 0x288f0021  slti        $t7, $a0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb04c) {
            ctx->pc = 0x1EB0C4u;
            goto label_1eb0c4;
        }
    }
    ctx->pc = 0x1EB054u;
    // 0x1eb054: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EB054u;
    {
        const bool branch_taken_0x1eb054 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB054u;
        // 0x1eb058: 0x240f0040  addiu       $t7, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb054) {
            ctx->pc = 0x1EB07Cu;
            goto label_1eb07c;
        }
    }
    ctx->pc = 0x1EB05Cu;
    // 0x1eb05c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB05Cu;
    {
        const bool branch_taken_0x1eb05c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB05Cu;
        // 0x1eb060: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb05c) {
            ctx->pc = 0x1EB06Cu;
            goto label_1eb06c;
        }
    }
    ctx->pc = 0x1EB064u;
    // 0x1eb064: 0x148f001b  bne         $a0, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1EB064u;
    {
        const bool branch_taken_0x1eb064 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x1eb064) {
            ctx->pc = 0x1EB0D4u;
            goto label_1eb0d4;
        }
    }
    ctx->pc = 0x1EB06Cu;
label_1eb06c:
    // 0x1eb06c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1eb06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb070: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eb070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1eb074:
    // 0x1eb074: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB074u;
        // 0x1eb078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB07Cu;
label_1eb07c:
    // 0x1eb07c: 0x108f000d  beq         $a0, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1EB07Cu;
    {
        const bool branch_taken_0x1eb07c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB07Cu;
        // 0x1eb080: 0x288f0041  slti        $t7, $a0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb07c) {
            ctx->pc = 0x1EB0B4u;
            goto label_1eb0b4;
        }
    }
    ctx->pc = 0x1EB084u;
    // 0x1eb084: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EB084u;
    {
        const bool branch_taken_0x1eb084 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB084u;
        // 0x1eb088: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb084) {
            ctx->pc = 0x1EB0A0u;
            goto label_1eb0a0;
        }
    }
    ctx->pc = 0x1EB08Cu;
    // 0x1eb08c: 0x148f0011  bne         $a0, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EB08Cu;
    {
        const bool branch_taken_0x1eb08c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EB090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB08Cu;
        // 0x1eb090: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb08c) {
            ctx->pc = 0x1EB0D4u;
            goto label_1eb0d4;
        }
    }
    ctx->pc = 0x1EB094u;
    // 0x1eb094: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1eb094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb098: 0x807e088  j           func_1F8220
    ctx->pc = 0x1EB098u;
    ctx->pc = 0x1EB09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB098u;
    // 0x1eb09c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8220u;
    sub_001F8220_0x1f8220(rdram, ctx, runtime); return;
    ctx->pc = 0x1EB0A0u;
label_1eb0a0:
    // 0x1eb0a0: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1eb0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1eb0a4: 0x148f000b  bne         $a0, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1EB0A4u;
    {
        const bool branch_taken_0x1eb0a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1EB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0A4u;
        // 0x1eb0a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb0a4) {
            ctx->pc = 0x1EB0D4u;
            goto label_1eb0d4;
        }
    }
    ctx->pc = 0x1EB0ACu;
    // 0x1eb0ac: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1EB0ACu;
    {
        const bool branch_taken_0x1eb0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB0ACu;
        // 0x1eb0b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb0ac) {
            ctx->pc = 0x1EB074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb074;
        }
    }
    ctx->pc = 0x1EB0B4u;
label_1eb0b4:
    // 0x1eb0b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1eb0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb0b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1eb0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb0bc: 0x807e086  j           func_1F8218
    ctx->pc = 0x1EB0BCu;
    ctx->pc = 0x1EB0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB0BCu;
    // 0x1eb0c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8218u;
    sub_001F8218_0x1f8218(rdram, ctx, runtime); return;
    ctx->pc = 0x1EB0C4u;
label_1eb0c4:
    // 0x1eb0c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1eb0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb0c8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1eb0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb0cc: 0x807e08a  j           func_1F8228
    ctx->pc = 0x1EB0CCu;
    ctx->pc = 0x1EB0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB0CCu;
    // 0x1eb0d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8228u;
    sub_001F8228_0x1f8228(rdram, ctx, runtime); return;
    ctx->pc = 0x1EB0D4u;
label_1eb0d4:
    // 0x1eb0d4: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1EB0D4u;
    SET_GPR_U32(ctx, 31, 0x1EB0DCu);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1EB0D4u, 0x1EB0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB0DCu;
label_1eb0dc:
    // 0x1eb0dc: 0x0  nop
    ctx->pc = 0x1eb0dcu;
    // NOP
    ctx->pc = 0x1eb0e0u;
}
