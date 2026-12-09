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

// Function: sub_00192158
// Address: 0x192158 - 0x192188
void sub_00192158_0x192158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192158_0x192158");
#endif

    switch (ctx->pc) {
        case 0x19216cu: goto label_19216c;
        default: break;
    }

    ctx->pc = 0x192158u;

    // 0x192158: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19215c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19215cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192160: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192164: 0xc0647fc  jal         func_191FF0
    ctx->pc = 0x192164u;
    SET_GPR_U32(ctx, 31, 0x19216Cu);
    ctx->pc = 0x192168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192164u;
    // 0x192168: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191FF0u, 0x192164u, 0x19216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19216Cu;
label_19216c:
    // 0x19216c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19216cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192170: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192174: 0x25ef8710  addiu       $t7, $t7, -0x78F0
    ctx->pc = 0x192174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936336));
    // 0x192178: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x192178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x19217c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19217cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192180: 0x3e00008  jr          $ra
    ctx->pc = 0x192180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192180u;
        // 0x192184: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192188u;
}
