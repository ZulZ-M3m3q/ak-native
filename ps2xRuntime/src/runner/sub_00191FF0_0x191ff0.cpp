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

// Function: sub_00191FF0
// Address: 0x191ff0 - 0x192070
void sub_00191FF0_0x191ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191FF0_0x191ff0");
#endif

    switch (ctx->pc) {
        case 0x192004u: goto label_192004;
        case 0x192044u: goto label_192044;
        default: break;
    }

    ctx->pc = 0x191ff0u;

    // 0x191ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x191ff4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x191ff8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x191ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x191ffc: 0xc064584  jal         func_191610
    ctx->pc = 0x191FFCu;
    SET_GPR_U32(ctx, 31, 0x192004u);
    ctx->pc = 0x192000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191FFCu;
    // 0x192000: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x191FFCu, 0x192004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192004u;
label_192004:
    // 0x192004: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192004u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192008: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19200c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x19200cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x192010: 0x25ef8780  addiu       $t7, $t7, -0x7880
    ctx->pc = 0x192010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936448));
    // 0x192014: 0x25ce8ff0  addiu       $t6, $t6, -0x7010
    ctx->pc = 0x192014u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938608));
    // 0x192018: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x192018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x19201c: 0xae0e0050  sw          $t6, 0x50($s0)
    ctx->pc = 0x19201cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 14));
    // 0x192020: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192020u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192024: 0x3e00008  jr          $ra
    ctx->pc = 0x192024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192024u;
        // 0x192028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19202Cu;
    // 0x19202c: 0x0  nop
    ctx->pc = 0x19202cu;
    // NOP
    // 0x192030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192034: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192038: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19203c: 0xc064584  jal         func_191610
    ctx->pc = 0x19203Cu;
    SET_GPR_U32(ctx, 31, 0x192044u);
    ctx->pc = 0x192040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19203Cu;
    // 0x192040: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x19203Cu, 0x192044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192044u;
label_192044:
    // 0x192044: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192048: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19204c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x19204cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x192050: 0x25ef8780  addiu       $t7, $t7, -0x7880
    ctx->pc = 0x192050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936448));
    // 0x192054: 0x25ce8ff0  addiu       $t6, $t6, -0x7010
    ctx->pc = 0x192054u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938608));
    // 0x192058: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x192058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x19205c: 0xae0e0050  sw          $t6, 0x50($s0)
    ctx->pc = 0x19205cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 14));
    // 0x192060: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192060u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192064: 0x3e00008  jr          $ra
    ctx->pc = 0x192064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192064u;
        // 0x192068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19206Cu;
    // 0x19206c: 0x0  nop
    ctx->pc = 0x19206cu;
    // NOP
    ctx->pc = 0x192070u;
}
