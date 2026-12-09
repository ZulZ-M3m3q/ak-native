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

// Function: sub_0024D248
// Address: 0x24d248 - 0x24d2c0
void sub_0024D248_0x24d248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D248_0x24d248");
#endif

    switch (ctx->pc) {
        case 0x24d268u: goto label_24d268;
        case 0x24d270u: goto label_24d270;
        case 0x24d280u: goto label_24d280;
        case 0x24d288u: goto label_24d288;
        case 0x24d2b0u: goto label_24d2b0;
        default: break;
    }

    ctx->pc = 0x24d248u;

    // 0x24d248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d24c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24d24cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24d250: 0x25ef9890  addiu       $t7, $t7, -0x6770
    ctx->pc = 0x24d250u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940816));
    // 0x24d254: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d258: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24d258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24d25c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24d25cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24d260: 0xc07aa9a  jal         func_1EAA68
    ctx->pc = 0x24D260u;
    SET_GPR_U32(ctx, 31, 0x24D268u);
    ctx->pc = 0x24D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D260u;
    // 0x24d264: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA68u, 0x24D260u, 0x24D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D268u;
label_24d268:
    // 0x24d268: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x24D268u;
    SET_GPR_U32(ctx, 31, 0x24D270u);
    ctx->pc = 0x24D26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D268u;
    // 0x24d26c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x24D268u, 0x24D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D270u;
label_24d270:
    // 0x24d270: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24d270u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d274: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24d274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24d278: 0x3e00008  jr          $ra
    ctx->pc = 0x24D278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D278u;
        // 0x24d27c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D280u;
label_24d280:
    // 0x24d280: 0x3e00008  jr          $ra
    ctx->pc = 0x24D280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D280u;
        // 0x24d284: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D288u;
label_24d288:
    // 0x24d288: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x24d288u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x24d28c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D28Cu;
        // 0x24d290: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D294u;
    // 0x24d294: 0x0  nop
    ctx->pc = 0x24d294u;
    // NOP
    // 0x24d298: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24d298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d29c: 0x3e00008  jr          $ra
    ctx->pc = 0x24D29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D29Cu;
        // 0x24d2a0: 0x2442fff4  addiu       $v0, $v0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D2A4u;
    // 0x24d2a4: 0x0  nop
    ctx->pc = 0x24d2a4u;
    // NOP
    // 0x24d2a8: 0x3e00008  jr          $ra
    ctx->pc = 0x24D2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D2A8u;
        // 0x24d2ac: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D2A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D2B0u;
label_24d2b0:
    // 0x24d2b0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24d2b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24d2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x24D2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D2B4u;
        // 0x24d2b8: 0x8de2fff4  lw          $v0, -0xC($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D2BCu;
    // 0x24d2bc: 0x0  nop
    ctx->pc = 0x24d2bcu;
    // NOP
    ctx->pc = 0x24d2c0u;
}
