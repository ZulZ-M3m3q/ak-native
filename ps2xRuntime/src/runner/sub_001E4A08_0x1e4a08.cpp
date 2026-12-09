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

// Function: sub_001E4A08
// Address: 0x1e4a08 - 0x1e4a58
void sub_001E4A08_0x1e4a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4A08_0x1e4a08");
#endif

    switch (ctx->pc) {
        case 0x1e4a1cu: goto label_1e4a1c;
        case 0x1e4a4cu: goto label_1e4a4c;
        default: break;
    }

    ctx->pc = 0x1e4a08u;

    // 0x1e4a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e4a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e4a0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e4a10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e4a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e4a14: 0xc07921a  jal         func_1E4868
    ctx->pc = 0x1E4A14u;
    SET_GPR_U32(ctx, 31, 0x1E4A1Cu);
    ctx->pc = 0x1E4A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4A14u;
    // 0x1e4a18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4868u, 0x1E4A14u, 0x1E4A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A1Cu;
label_1e4a1c:
    // 0x1e4a1c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x1e4a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x1e4a20: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x1e4a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x1e4a24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e4a24u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x1e4a28: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x1e4a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1e4a2c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x1e4a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x1e4a30: 0x30650007  andi        $a1, $v1, 0x7
    ctx->pc = 0x1e4a30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x1e4a34: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4A34u;
    {
        const bool branch_taken_0x1e4a34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A34u;
        // 0x1e4a38: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4a34) {
            ctx->pc = 0x1E4A4Cu;
            goto label_1e4a4c;
        }
    }
    ctx->pc = 0x1E4A3Cu;
    // 0x1e4a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4a40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4a40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4a44: 0x8079228  j           func_1E48A0
    ctx->pc = 0x1E4A44u;
    ctx->pc = 0x1E4A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4A44u;
    // 0x1e4a48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E48A0u;
    sub_001E48A0_0x1e48a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1E4A4Cu;
label_1e4a4c:
    // 0x1e4a4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4a4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4a50: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4A50u;
        // 0x1e4a54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4A58u;
}
