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

// Function: sub_0023DD80
// Address: 0x23dd80 - 0x23ddc0
void sub_0023DD80_0x23dd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DD80_0x23dd80");
#endif

    switch (ctx->pc) {
        case 0x23dda4u: goto label_23dda4;
        default: break;
    }

    ctx->pc = 0x23dd80u;

    // 0x23dd80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23dd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23dd84: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23dd84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23dd88: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23dd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x23dd8c: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x23dd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
    // 0x23dd90: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23dd90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23dd94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23dd94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dd98: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23dd98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23dd9c: 0xc08f056  jal         func_23C158
    ctx->pc = 0x23DD9Cu;
    SET_GPR_U32(ctx, 31, 0x23DDA4u);
    ctx->pc = 0x23DDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DD9Cu;
    // 0x23dda0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x23DD9Cu, 0x23DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDA4u;
label_23dda4:
    // 0x23dda4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23dda4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x23dda8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23dda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23ddac: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x23ddacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x23ddb0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23ddb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23ddb4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23ddb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ddb8: 0x3e00008  jr          $ra
    ctx->pc = 0x23DDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DDB8u;
        // 0x23ddbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DDC0u;
}
