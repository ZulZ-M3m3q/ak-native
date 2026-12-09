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

// Function: sub_00170568
// Address: 0x170568 - 0x1705d0
void sub_00170568_0x170568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170568_0x170568");
#endif

    switch (ctx->pc) {
        case 0x170580u: goto label_170580;
        case 0x1705a0u: goto label_1705a0;
        case 0x1705b8u: goto label_1705b8;
        default: break;
    }

    ctx->pc = 0x170568u;

    // 0x170568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x170568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17056c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x17056cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x170570: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x170570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x170574: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x170574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x170578: 0xc05c14c  jal         func_170530
    ctx->pc = 0x170578u;
    SET_GPR_U32(ctx, 31, 0x170580u);
    ctx->pc = 0x17057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170578u;
    // 0x17057c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x170578u, 0x170580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170580u;
label_170580:
    // 0x170580: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x170580u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x170584: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x170584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x170588: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x170588u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x17058c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x17058cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x170590: 0x22f8824  and         $s1, $s1, $t7
    ctx->pc = 0x170590u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 15));
    // 0x170594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x170594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170598: 0xc05c14c  jal         func_170530
    ctx->pc = 0x170598u;
    SET_GPR_U32(ctx, 31, 0x1705A0u);
    ctx->pc = 0x17059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170598u;
    // 0x17059c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x170598u, 0x1705A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1705A0u;
label_1705a0:
    // 0x1705a0: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x1705a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x1705a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1705a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1705a8: 0x11883e  dsrl32      $s1, $s1, 0
    ctx->pc = 0x1705a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> (32 + 0));
    // 0x1705ac: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x1705acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x1705b0: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x1705B0u;
    SET_GPR_U32(ctx, 31, 0x1705B8u);
    ctx->pc = 0x1705B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1705B0u;
    // 0x1705b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x1705B0u, 0x1705B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1705B8u;
label_1705b8:
    // 0x1705b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1705b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1705bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1705bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1705c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1705c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1705c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1705C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1705C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1705C4u;
        // 0x1705c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1705C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1705CCu;
    // 0x1705cc: 0x0  nop
    ctx->pc = 0x1705ccu;
    // NOP
    ctx->pc = 0x1705d0u;
}
