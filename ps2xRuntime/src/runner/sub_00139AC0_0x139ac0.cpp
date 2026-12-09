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

// Function: sub_00139AC0
// Address: 0x139ac0 - 0x139b18
void sub_00139AC0_0x139ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139AC0_0x139ac0");
#endif

    switch (ctx->pc) {
        case 0x139ae4u: goto label_139ae4;
        case 0x139af8u: goto label_139af8;
        case 0x139b00u: goto label_139b00;
        default: break;
    }

    ctx->pc = 0x139ac0u;

    // 0x139ac0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x139ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x139ac4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x139ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139ac8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x139ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x139acc: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x139accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x139ad0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x139ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x139ad4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x139ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x139ad8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x139ad8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139adc: 0xc04dd62  jal         func_137588
    ctx->pc = 0x139ADCu;
    SET_GPR_U32(ctx, 31, 0x139AE4u);
    ctx->pc = 0x139AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139ADCu;
    // 0x139ae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x139ADCu, 0x139AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139AE4u;
label_139ae4:
    // 0x139ae4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x139ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139ae8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x139ae8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139aec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x139aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139af0: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x139AF0u;
    SET_GPR_U32(ctx, 31, 0x139AF8u);
    ctx->pc = 0x139AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139AF0u;
    // 0x139af4: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x139AF0u, 0x139AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139AF8u;
label_139af8:
    // 0x139af8: 0xc04dd68  jal         func_1375A0
    ctx->pc = 0x139AF8u;
    SET_GPR_U32(ctx, 31, 0x139B00u);
    ctx->pc = 0x139AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139AF8u;
    // 0x139afc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x139AF8u, 0x139B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139B00u;
label_139b00:
    // 0x139b00: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x139b00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x139b04: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x139b04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x139b08: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x139b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x139b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x139B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139B0Cu;
        // 0x139b10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139B14u;
    // 0x139b14: 0x0  nop
    ctx->pc = 0x139b14u;
    // NOP
    ctx->pc = 0x139b18u;
}
