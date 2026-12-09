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

// Function: sub_001920F8
// Address: 0x1920f8 - 0x192158
void sub_001920F8_0x1920f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001920F8_0x1920f8");
#endif

    switch (ctx->pc) {
        case 0x19210cu: goto label_19210c;
        case 0x192128u: goto label_192128;
        case 0x19213cu: goto label_19213c;
        default: break;
    }

    ctx->pc = 0x1920f8u;

    // 0x1920f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1920f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1920fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1920fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192100: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192104: 0xc06463e  jal         func_1918F8
    ctx->pc = 0x192104u;
    SET_GPR_U32(ctx, 31, 0x19210Cu);
    ctx->pc = 0x192108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192104u;
    // 0x192108: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1918F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1918F8u, 0x192104u, 0x19210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19210Cu;
label_19210c:
    // 0x19210c: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x19210cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x192110: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x192110u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x192114: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192118: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x192118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19211c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19211cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192120: 0x3e00008  jr          $ra
    ctx->pc = 0x192120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192120u;
        // 0x192124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192128u;
label_192128:
    // 0x192128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19212c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19212cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192130: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192134: 0xc0647fc  jal         func_191FF0
    ctx->pc = 0x192134u;
    SET_GPR_U32(ctx, 31, 0x19213Cu);
    ctx->pc = 0x192138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192134u;
    // 0x192138: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191FF0u, 0x192134u, 0x19213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19213Cu;
label_19213c:
    // 0x19213c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19213cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192140: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192144: 0x25ef8710  addiu       $t7, $t7, -0x78F0
    ctx->pc = 0x192144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936336));
    // 0x192148: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x192148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x19214c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19214cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192150: 0x3e00008  jr          $ra
    ctx->pc = 0x192150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192150u;
        // 0x192154: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192158u;
}
