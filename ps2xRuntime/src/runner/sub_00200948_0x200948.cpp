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

// Function: sub_00200948
// Address: 0x200948 - 0x200978
void sub_00200948_0x200948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00200948_0x200948");
#endif

    switch (ctx->pc) {
        case 0x20096cu: goto label_20096c;
        default: break;
    }

    ctx->pc = 0x200948u;

    // 0x200948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x200948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20094c: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x20094cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x200950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x200950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x200954: 0x948e000c  lhu         $t6, 0xC($a0)
    ctx->pc = 0x200954u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x200958: 0x31ce0009  andi        $t6, $t6, 0x9
    ctx->pc = 0x200958u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)9);
    // 0x20095c: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x20095Cu;
    {
        const bool branch_taken_0x20095c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x200960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20095Cu;
        // 0x200960: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20095c) {
            ctx->pc = 0x20096Cu;
            goto label_20096c;
        }
    }
    ctx->pc = 0x200964u;
    // 0x200964: 0x807f614  j           func_1FD850
    ctx->pc = 0x200964u;
    ctx->pc = 0x200968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200964u;
    // 0x200968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    sub_001FD850_0x1fd850(rdram, ctx, runtime); return;
    ctx->pc = 0x20096Cu;
label_20096c:
    // 0x20096c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x20096cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200970: 0x3e00008  jr          $ra
    ctx->pc = 0x200970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200970u;
        // 0x200974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x200978u;
}
