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

// Function: sub_00164FB0
// Address: 0x164fb0 - 0x164ff8
void sub_00164FB0_0x164fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164FB0_0x164fb0");
#endif

    switch (ctx->pc) {
        case 0x164fdcu: goto label_164fdc;
        default: break;
    }

    ctx->pc = 0x164fb0u;

    // 0x164fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x164fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x164fb4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x164fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x164fb8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x164fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x164fbc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x164fbcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164fc0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x164fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x164fc4: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x164fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x164fc8: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x164fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x164fcc: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x164fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x164fd0: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x164fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x164fd4: 0xc076164  jal         func_1D8590
    ctx->pc = 0x164FD4u;
    SET_GPR_U32(ctx, 31, 0x164FDCu);
    ctx->pc = 0x164FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164FD4u;
    // 0x164fd8: 0x8fc60008  lw          $a2, 0x8($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8590u, 0x164FD4u, 0x164FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164FDCu;
label_164fdc:
    // 0x164fdc: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x164fdcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164fe0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x164fe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164fe4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x164fe4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164fe8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x164fe8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x164fec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x164fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x164ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x164FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164FF0u;
        // 0x164ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164FF8u;
}
