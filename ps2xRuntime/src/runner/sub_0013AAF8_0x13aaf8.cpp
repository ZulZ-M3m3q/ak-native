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

// Function: sub_0013AAF8
// Address: 0x13aaf8 - 0x13ab50
void sub_0013AAF8_0x13aaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AAF8_0x13aaf8");
#endif

    switch (ctx->pc) {
        case 0x13ab1cu: goto label_13ab1c;
        case 0x13ab30u: goto label_13ab30;
        case 0x13ab38u: goto label_13ab38;
        default: break;
    }

    ctx->pc = 0x13aaf8u;

    // 0x13aaf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13aaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13aafc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13aafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ab00: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x13ab00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x13ab04: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x13ab04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x13ab08: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13ab08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13ab0c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x13ab0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13ab10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13ab10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ab14: 0xc04dd62  jal         func_137588
    ctx->pc = 0x13AB14u;
    SET_GPR_U32(ctx, 31, 0x13AB1Cu);
    ctx->pc = 0x13AB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB14u;
    // 0x13ab18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x13AB14u, 0x13AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AB1Cu;
label_13ab1c:
    // 0x13ab1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13ab1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ab20: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x13ab20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ab24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x13ab24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ab28: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x13AB28u;
    SET_GPR_U32(ctx, 31, 0x13AB30u);
    ctx->pc = 0x13AB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB28u;
    // 0x13ab2c: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x13AB28u, 0x13AB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AB30u;
label_13ab30:
    // 0x13ab30: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x13AB30u;
    SET_GPR_U32(ctx, 31, 0x13AB38u);
    ctx->pc = 0x13AB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AB30u;
    // 0x13ab34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x13AB30u, 0x13AB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AB38u;
label_13ab38:
    // 0x13ab38: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x13ab38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ab3c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x13ab3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13ab40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13ab40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13ab44: 0x3e00008  jr          $ra
    ctx->pc = 0x13AB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AB44u;
        // 0x13ab48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AB4Cu;
    // 0x13ab4c: 0x0  nop
    ctx->pc = 0x13ab4cu;
    // NOP
    ctx->pc = 0x13ab50u;
}
