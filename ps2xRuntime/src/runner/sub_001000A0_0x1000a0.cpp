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

// Function: sub_001000A0
// Address: 0x1000a0 - 0x100134
void sub_001000A0_0x1000a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001000A0_0x1000a0");
#endif

    switch (ctx->pc) {
        case 0x1000c8u: goto label_1000c8;
        case 0x1000f0u: goto label_1000f0;
        default: break;
    }

    ctx->pc = 0x1000a0u;

    // 0x1000a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1000a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1000a4: 0x3c0f0020  lui         $t7, 0x20
    ctx->pc = 0x1000a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32 << 16));
    // 0x1000a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1000a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1000ac: 0x25efab00  addiu       $t7, $t7, -0x5500
    ctx->pc = 0x1000acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945536));
    // 0x1000b0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1000B0u;
    {
        const bool branch_taken_0x1000b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1000B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1000B0u;
        // 0x1000b4: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1000b0) {
            ctx->pc = 0x1000C8u;
            goto label_1000c8;
        }
    }
    ctx->pc = 0x1000B8u;
    // 0x1000b8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1000b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1000bc: 0x2484a9e0  addiu       $a0, $a0, -0x5620
    ctx->pc = 0x1000bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945248));
    // 0x1000c0: 0xc07eac0  jal         func_1FAB00
    ctx->pc = 0x1000C0u;
    SET_GPR_U32(ctx, 31, 0x1000C8u);
    ctx->pc = 0x1000C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1000C0u;
    // 0x1000c4: 0x24a5c108  addiu       $a1, $a1, -0x3EF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FAB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAB00u, 0x1000C0u, 0x1000C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1000C8u;
label_1000c8:
    // 0x1000c8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1000c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1000cc: 0x8dee2d44  lw          $t6, 0x2D44($t7)
    ctx->pc = 0x1000ccu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x352D44u));
    // 0x1000d0: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1000D0u;
    {
        const bool branch_taken_0x1000d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1000D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1000D0u;
        // 0x1000d4: 0x25e42d44  addiu       $a0, $t7, 0x2D44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 11588));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1000d0) {
            ctx->pc = 0x1000F0u;
            goto label_1000f0;
        }
    }
    ctx->pc = 0x1000D8u;
    // 0x1000d8: 0x3c0f0000  lui         $t7, 0x0
    ctx->pc = 0x1000d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)0 << 16));
    // 0x1000dc: 0x25ef0000  addiu       $t7, $t7, 0x0
    ctx->pc = 0x1000dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 0));
    // 0x1000e0: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1000E0u;
    {
        const bool branch_taken_0x1000e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1000E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1000E0u;
        // 0x1000e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1000e0) {
            ctx->pc = 0x1000F4u;
            goto label_1000f4;
        }
    }
    ctx->pc = 0x1000E8u;
    // 0x1000e8: 0x8000000  j           func_000000
    ctx->pc = 0x1000E8u;
    ctx->pc = 0x1000ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1000E8u;
    // 0x1000ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x0u, 0x1000E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1000F0u;
label_1000f0:
    // 0x1000f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1000f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1000f4:
    // 0x1000f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1000F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1000F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1000F4u;
        // 0x1000f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1000F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1000FCu;
    // 0x1000fc: 0x0  nop
    ctx->pc = 0x1000fcu;
    // NOP
    // 0x100100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x100100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x100104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x100104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x100108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x100108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10010c: 0x3e00008  jr          $ra
    ctx->pc = 0x10010Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10010Cu;
        // 0x100110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10010Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100114u;
    // 0x100114: 0x0  nop
    ctx->pc = 0x100114u;
    // NOP
    // 0x100118: 0x0  nop
    ctx->pc = 0x100118u;
    // NOP
    // 0x10011c: 0x0  nop
    ctx->pc = 0x10011cu;
    // NOP
    // 0x100120: 0x0  nop
    ctx->pc = 0x100120u;
    // NOP
    // 0x100124: 0x0  nop
    ctx->pc = 0x100124u;
    // NOP
    // 0x100128: 0x0  nop
    ctx->pc = 0x100128u;
    // NOP
    // 0x10012c: 0x0  nop
    ctx->pc = 0x10012cu;
    // NOP
    // 0x100130: 0x0  nop
    ctx->pc = 0x100130u;
    // NOP
    ctx->pc = 0x100134u;
}
