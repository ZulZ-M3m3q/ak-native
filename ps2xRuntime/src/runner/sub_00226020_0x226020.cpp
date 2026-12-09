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

// Function: sub_00226020
// Address: 0x226020 - 0x226088
void sub_00226020_0x226020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226020_0x226020");
#endif

    switch (ctx->pc) {
        case 0x226020u: goto label_226020;
        case 0x226024u: goto label_226024;
        case 0x226028u: goto label_226028;
        case 0x22602cu: goto label_22602c;
        case 0x226030u: goto label_226030;
        case 0x226034u: goto label_226034;
        case 0x226038u: goto label_226038;
        case 0x22603cu: goto label_22603c;
        case 0x226040u: goto label_226040;
        case 0x226044u: goto label_226044;
        case 0x226048u: goto label_226048;
        case 0x22604cu: goto label_22604c;
        case 0x226050u: goto label_226050;
        case 0x226054u: goto label_226054;
        case 0x226058u: goto label_226058;
        case 0x22605cu: goto label_22605c;
        case 0x226060u: goto label_226060;
        case 0x226064u: goto label_226064;
        case 0x226068u: goto label_226068;
        case 0x22606cu: goto label_22606c;
        case 0x226070u: goto label_226070;
        case 0x226074u: goto label_226074;
        case 0x226078u: goto label_226078;
        case 0x22607cu: goto label_22607c;
        case 0x226080u: goto label_226080;
        case 0x226084u: goto label_226084;
        default: break;
    }

    ctx->pc = 0x226020u;

label_226020:
    // 0x226020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226024:
    // 0x226024: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x226024u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_226028:
    // 0x226028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_22602c:
    // 0x22602c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x22602cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_226030:
    // 0x226030: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x226030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_226034:
    // 0x226034: 0x47043  sra         $t6, $a0, 1
    ctx->pc = 0x226034u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 4), 1));
label_226038:
    // 0x226038: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x226038u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_22603c:
    // 0x22603c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x22603cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_226040:
    // 0x226040: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_226044:
    if (ctx->pc == 0x226044u) {
        ctx->pc = 0x226044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226040u;
        // 0x226044: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226048u;
        goto label_226048;
    }
    ctx->pc = 0x226040u;
    {
        const bool branch_taken_0x226040 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226040u;
        // 0x226044: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226040) {
            ctx->pc = 0x22607Cu;
            goto label_22607c;
        }
    }
    ctx->pc = 0x226048u;
label_226048:
    // 0x226048: 0x8daf0050  lw          $t7, 0x50($t5)
    ctx->pc = 0x226048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 80)));
label_22604c:
    // 0x22604c: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x22604cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_226050:
    // 0x226050: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x226050u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_226054:
    // 0x226054: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x226054u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_226058:
    // 0x226058: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x226058u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22605c:
    // 0x22605c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x22605cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_226060:
    // 0x226060: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x226060u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_226064:
    // 0x226064: 0x25a50010  addiu       $a1, $t5, 0x10
    ctx->pc = 0x226064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_226068:
    // 0x226068: 0x1c0f809  jalr        $t6
label_22606c:
    if (ctx->pc == 0x22606Cu) {
        ctx->pc = 0x22606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226068u;
        // 0x22606c: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226070u;
        goto label_226070;
    }
    ctx->pc = 0x226068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x226070u);
        ctx->pc = 0x22606Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226068u;
        // 0x22606c: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226068u, 0x226070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226070u;
label_226070:
    // 0x226070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226074:
    // 0x226074: 0x3e00008  jr          $ra
label_226078:
    if (ctx->pc == 0x226078u) {
        ctx->pc = 0x226078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226074u;
        // 0x226078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22607Cu;
        goto label_22607c;
    }
    ctx->pc = 0x226074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226074u;
        // 0x226078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22607Cu;
label_22607c:
    // 0x22607c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_226080:
    if (ctx->pc == 0x226080u) {
        ctx->pc = 0x226080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22607Cu;
        // 0x226080: 0x8dae0050  lw          $t6, 0x50($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226084u;
        goto label_226084;
    }
    ctx->pc = 0x22607Cu;
    {
        const bool branch_taken_0x22607c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22607Cu;
        // 0x226080: 0x8dae0050  lw          $t6, 0x50($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22607c) {
            ctx->pc = 0x226060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226060;
        }
    }
    ctx->pc = 0x226084u;
label_226084:
    // 0x226084: 0x0  nop
    ctx->pc = 0x226084u;
    // NOP
    ctx->pc = 0x226088u;
}
