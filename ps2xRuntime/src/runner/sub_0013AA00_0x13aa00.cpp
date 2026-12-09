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

// Function: sub_0013AA00
// Address: 0x13aa00 - 0x13aa58
void sub_0013AA00_0x13aa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AA00_0x13aa00");
#endif

    switch (ctx->pc) {
        case 0x13aa24u: goto label_13aa24;
        case 0x13aa38u: goto label_13aa38;
        case 0x13aa40u: goto label_13aa40;
        default: break;
    }

    ctx->pc = 0x13aa00u;

    // 0x13aa00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13aa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13aa04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13aa04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13aa08: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13aa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13aa0c: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13aa0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13aa10: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13aa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13aa14: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x13aa14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13aa18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13aa18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa1c: 0xc04dd58  jal         func_137560
    ctx->pc = 0x13AA1Cu;
    SET_GPR_U32(ctx, 31, 0x13AA24u);
    ctx->pc = 0x13AA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA1Cu;
    // 0x13aa20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13AA1Cu, 0x13AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA24u;
label_13aa24:
    // 0x13aa24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13aa24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa28: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x13aa28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13aa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13aa30: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x13AA30u;
    SET_GPR_U32(ctx, 31, 0x13AA38u);
    ctx->pc = 0x13AA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA30u;
    // 0x13aa34: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x13AA30u, 0x13AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA38u;
label_13aa38:
    // 0x13aa38: 0xc04dd5e  jal         func_137578
    ctx->pc = 0x13AA38u;
    SET_GPR_U32(ctx, 31, 0x13AA40u);
    ctx->pc = 0x13AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AA38u;
    // 0x13aa3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13AA38u, 0x13AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA40u;
label_13aa40:
    // 0x13aa40: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13aa40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13aa44: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13aa44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13aa48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13aa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13aa4c: 0x3e00008  jr          $ra
    ctx->pc = 0x13AA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AA4Cu;
        // 0x13aa50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AA54u;
    // 0x13aa54: 0x0  nop
    ctx->pc = 0x13aa54u;
    // NOP
    ctx->pc = 0x13aa58u;
}
