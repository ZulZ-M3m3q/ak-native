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

// Function: sub_00109EC0
// Address: 0x109ec0 - 0x109f08
void sub_00109EC0_0x109ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109EC0_0x109ec0");
#endif

    switch (ctx->pc) {
        case 0x109edcu: goto label_109edc;
        default: break;
    }

    ctx->pc = 0x109ec0u;

    // 0x109ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x109ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x109ec4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x109ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x109ec8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x109ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x109ecc: 0x1880000a  blez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x109ECCu;
    {
        const bool branch_taken_0x109ecc = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x109ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109ECCu;
        // 0x109ed0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109ecc) {
            ctx->pc = 0x109EF8u;
            goto label_109ef8;
        }
    }
    ctx->pc = 0x109ED4u;
    // 0x109ed4: 0xc0427c2  jal         func_109F08
    ctx->pc = 0x109ED4u;
    SET_GPR_U32(ctx, 31, 0x109EDCu);
    ctx->pc = 0x109F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F08u, 0x109ED4u, 0x109EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x109EDCu;
label_109edc:
    // 0x109edc: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x109edcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x109ee0: 0x25ef1c60  addiu       $t7, $t7, 0x1C60
    ctx->pc = 0x109ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7264));
    // 0x109ee4: 0x8dee0314  lw          $t6, 0x314($t7)
    ctx->pc = 0x109ee4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3D1F74u));
    // 0x109ee8: 0xadf000ec  sw          $s0, 0xEC($t7)
    ctx->pc = 0x109ee8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x3D1D4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D1D4Cu, _value); } while (0);
    // 0x109eec: 0x35ce0010  ori         $t6, $t6, 0x10
    ctx->pc = 0x109eecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)16);
    // 0x109ef0: 0xade000e8  sw          $zero, 0xE8($t7)
    ctx->pc = 0x109ef0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D1D48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D1D48u, _value); } while (0);
    // 0x109ef4: 0xadee0314  sw          $t6, 0x314($t7)
    ctx->pc = 0x109ef4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x3D1F74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D1F74u, _value); } while (0);
label_109ef8:
    // 0x109ef8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x109ef8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x109efc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x109efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x109f00: 0x3e00008  jr          $ra
    ctx->pc = 0x109F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109F00u;
        // 0x109f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109F08u;
}
