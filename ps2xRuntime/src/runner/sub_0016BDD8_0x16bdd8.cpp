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

// Function: sub_0016BDD8
// Address: 0x16bdd8 - 0x16be18
void sub_0016BDD8_0x16bdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BDD8_0x16bdd8");
#endif

    switch (ctx->pc) {
        case 0x16be00u: goto label_16be00;
        default: break;
    }

    ctx->pc = 0x16bdd8u;

    // 0x16bdd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16bddc: 0xac850100  sw          $a1, 0x100($a0)
    ctx->pc = 0x16bddcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 5));
    // 0x16bde0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16bde0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16bde4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16bde4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x16bde8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16bde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16bdec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16bdecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bdf0: 0x10af0004  beq         $a1, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x16BDF0u;
    {
        const bool branch_taken_0x16bdf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x16BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BDF0u;
        // 0x16bdf4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bdf0) {
            ctx->pc = 0x16BE04u;
            goto label_16be04;
        }
    }
    ctx->pc = 0x16BDF8u;
    // 0x16bdf8: 0xc05b4ec  jal         func_16D3B0
    ctx->pc = 0x16BDF8u;
    SET_GPR_U32(ctx, 31, 0x16BE00u);
    ctx->pc = 0x16BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BDF8u;
    // 0x16bdfc: 0xae060110  sw          $a2, 0x110($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D3B0u, 0x16BDF8u, 0x16BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BE00u;
label_16be00:
    // 0x16be00: 0xae020114  sw          $v0, 0x114($s0)
    ctx->pc = 0x16be00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 2));
label_16be04:
    // 0x16be04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16be04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16be08: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16be08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16be0c: 0x3e00008  jr          $ra
    ctx->pc = 0x16BE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE0Cu;
        // 0x16be10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BE14u;
    // 0x16be14: 0x0  nop
    ctx->pc = 0x16be14u;
    // NOP
    ctx->pc = 0x16be18u;
}
