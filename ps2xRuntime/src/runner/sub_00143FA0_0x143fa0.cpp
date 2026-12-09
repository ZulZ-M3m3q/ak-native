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

// Function: sub_00143FA0
// Address: 0x143fa0 - 0x143ff8
void sub_00143FA0_0x143fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143FA0_0x143fa0");
#endif

    switch (ctx->pc) {
        case 0x143fd8u: goto label_143fd8;
        default: break;
    }

    ctx->pc = 0x143fa0u;

    // 0x143fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x143fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x143fa4: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x143fa4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x143fa8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x143fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x143fac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x143facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x143fb0: 0xa08f0001  sb          $t7, 0x1($a0)
    ctx->pc = 0x143fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 15));
    // 0x143fb4: 0x24050600  addiu       $a1, $zero, 0x600
    ctx->pc = 0x143fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x143fb8: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x143fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x143fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x143fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143fc0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x143fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x143fc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x143fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143fc8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x143fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x143fcc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x143fccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x143fd0: 0xc059838  jal         func_1660E0
    ctx->pc = 0x143FD0u;
    SET_GPR_U32(ctx, 31, 0x143FD8u);
    ctx->pc = 0x143FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143FD0u;
    // 0x143fd4: 0x248403d8  addiu       $a0, $a0, 0x3D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x143FD0u, 0x143FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143FD8u;
label_143fd8:
    // 0x143fd8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x143fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x143fdc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x143fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x143fe0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x143fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x143fe4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x143fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x143fe8: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x143fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
    // 0x143fec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x143fecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x143FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143FF0u;
        // 0x143ff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143FF8u;
}
