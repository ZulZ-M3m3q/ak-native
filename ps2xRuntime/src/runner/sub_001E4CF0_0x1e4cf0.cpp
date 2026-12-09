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

// Function: sub_001E4CF0
// Address: 0x1e4cf0 - 0x1e4d68
void sub_001E4CF0_0x1e4cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4CF0_0x1e4cf0");
#endif

    switch (ctx->pc) {
        case 0x1e4d04u: goto label_1e4d04;
        case 0x1e4d58u: goto label_1e4d58;
        default: break;
    }

    ctx->pc = 0x1e4cf0u;

    // 0x1e4cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4cf4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e4cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e4cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e4cfc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1E4CFCu;
    SET_GPR_U32(ctx, 31, 0x1E4D04u);
    ctx->pc = 0x1E4D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4CFCu;
    // 0x1e4d00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1E4CFCu, 0x1E4D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D04u;
label_1e4d04:
    // 0x1e4d04: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x1e4d04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x1e4d08: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x1e4d08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x1e4d0c: 0x34c6f520  ori         $a2, $a2, 0xF520
    ctx->pc = 0x1e4d0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)62752);
    // 0x1e4d10: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1e4d10u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1e4d14: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1e4d14u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1e4d18: 0x34e7f590  ori         $a3, $a3, 0xF590
    ctx->pc = 0x1e4d18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)62864);
    // 0x1e4d1c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1e4d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1e4d20: 0x3c05fffe  lui         $a1, 0xFFFE
    ctx->pc = 0x1e4d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65534 << 16));
    // 0x1e4d24: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x1e4d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x1e4d28: 0x3484b400  ori         $a0, $a0, 0xB400
    ctx->pc = 0x1e4d28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46080);
    // 0x1e4d2c: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1e4d2cu;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 3)); // MMIO: 0x1000f590
    // 0x1e4d30: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1e4d30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1e4d34: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x1e4d34u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 16)); // MMIO: 0x1000b400
    // 0x1e4d38: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1e4d38u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x1e4d3c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1e4d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1e4d40: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1e4d40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x1e4d44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4D44u;
    {
        const bool branch_taken_0x1e4d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D44u;
        // 0x1e4d48: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4d44) {
            ctx->pc = 0x1E4D58u;
            goto label_1e4d58;
        }
    }
    ctx->pc = 0x1E4D4Cu;
    // 0x1e4d4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4d4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4d50: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1E4D50u;
    ctx->pc = 0x1E4D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4D50u;
    // 0x1e4d54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1E4D58u;
label_1e4d58:
    // 0x1e4d58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4d58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4D5Cu;
        // 0x1e4d60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4D64u;
    // 0x1e4d64: 0x0  nop
    ctx->pc = 0x1e4d64u;
    // NOP
    ctx->pc = 0x1e4d68u;
}
