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

// Function: sub_0023DDC0
// Address: 0x23ddc0 - 0x23de08
void sub_0023DDC0_0x23ddc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DDC0_0x23ddc0");
#endif

    switch (ctx->pc) {
        case 0x23dde4u: goto label_23dde4;
        case 0x23ddf8u: goto label_23ddf8;
        default: break;
    }

    ctx->pc = 0x23ddc0u;

    // 0x23ddc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23ddc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23ddc4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23ddc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23ddc8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23ddc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x23ddcc: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x23ddccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
    // 0x23ddd0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x23ddd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x23ddd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23ddd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ddd8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23ddd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23dddc: 0xc08f056  jal         func_23C158
    ctx->pc = 0x23DDDCu;
    SET_GPR_U32(ctx, 31, 0x23DDE4u);
    ctx->pc = 0x23DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DDDCu;
    // 0x23dde0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x23DDDCu, 0x23DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDE4u;
label_23dde4:
    // 0x23dde4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23dde4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x23dde8: 0x2604fffc  addiu       $a0, $s0, -0x4
    ctx->pc = 0x23dde8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x23ddec: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x23ddecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
    // 0x23ddf0: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23DDF0u;
    SET_GPR_U32(ctx, 31, 0x23DDF8u);
    ctx->pc = 0x23DDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DDF0u;
    // 0x23ddf4: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23DDF0u, 0x23DDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDF8u;
label_23ddf8:
    // 0x23ddf8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23ddf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ddfc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x23ddfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x23de00: 0x3e00008  jr          $ra
    ctx->pc = 0x23DE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE00u;
        // 0x23de04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DE08u;
}
