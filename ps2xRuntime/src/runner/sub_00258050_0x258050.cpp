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

// Function: sub_00258050
// Address: 0x258050 - 0x2580a0
void sub_00258050_0x258050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258050_0x258050");
#endif

    switch (ctx->pc) {
        case 0x258050u: goto label_258050;
        case 0x258054u: goto label_258054;
        case 0x258058u: goto label_258058;
        case 0x25805cu: goto label_25805c;
        case 0x258060u: goto label_258060;
        case 0x258064u: goto label_258064;
        case 0x258068u: goto label_258068;
        case 0x25806cu: goto label_25806c;
        case 0x258070u: goto label_258070;
        case 0x258074u: goto label_258074;
        case 0x258078u: goto label_258078;
        case 0x25807cu: goto label_25807c;
        case 0x258080u: goto label_258080;
        case 0x258084u: goto label_258084;
        case 0x258088u: goto label_258088;
        case 0x25808cu: goto label_25808c;
        case 0x258090u: goto label_258090;
        case 0x258094u: goto label_258094;
        case 0x258098u: goto label_258098;
        case 0x25809cu: goto label_25809c;
        default: break;
    }

    ctx->pc = 0x258050u;

label_258050:
    // 0x258050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_258054:
    // 0x258054: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x258054u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_258058:
    // 0x258058: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25805c:
    // 0x25805c: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x25805cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
label_258060:
    // 0x258060: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_258064:
    // 0x258064: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258064u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_258068:
    // 0x258068: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25806c:
    // 0x25806c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x25806cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_258070:
    // 0x258070: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_258074:
    // 0x258074: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_258078:
    // 0x258078: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x258078u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_25807c:
    // 0x25807c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x25807cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_258080:
    // 0x258080: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_258084:
    // 0x258084: 0x1c0f809  jalr        $t6
label_258088:
    if (ctx->pc == 0x258088u) {
        ctx->pc = 0x258088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258084u;
        // 0x258088: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25808Cu;
        goto label_25808c;
    }
    ctx->pc = 0x258084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x25808Cu);
        ctx->pc = 0x258088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258084u;
        // 0x258088: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258084u, 0x25808Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25808Cu;
label_25808c:
    // 0x25808c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25808cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_258090:
    // 0x258090: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_258094:
    // 0x258094: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258094u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_258098:
    // 0x258098: 0x3e00008  jr          $ra
label_25809c:
    if (ctx->pc == 0x25809Cu) {
        ctx->pc = 0x25809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258098u;
        // 0x25809c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2580A0u;
        goto label_fallthrough_0x258098;
    }
    ctx->pc = 0x258098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258098u;
        // 0x25809c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x258098:
    ctx->pc = 0x2580A0u;
}
