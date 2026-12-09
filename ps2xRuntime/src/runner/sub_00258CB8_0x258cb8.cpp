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

// Function: sub_00258CB8
// Address: 0x258cb8 - 0x258d08
void sub_00258CB8_0x258cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258CB8_0x258cb8");
#endif

    switch (ctx->pc) {
        case 0x258cf4u: goto label_258cf4;
        default: break;
    }

    ctx->pc = 0x258cb8u;

    // 0x258cb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258cbc: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x258cbcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258cc0: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258cc4: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x258cc4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258cc8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x258ccc: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258cccu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x258cd0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258cd4: 0x2409004c  addiu       $t1, $zero, 0x4C
    ctx->pc = 0x258cd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x258cd8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x258cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x258cdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ce0: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x258ce4: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258ce8: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x258cec: 0xc0964aa  jal         func_2592A8
    ctx->pc = 0x258CECu;
    SET_GPR_U32(ctx, 31, 0x258CF4u);
    ctx->pc = 0x258CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258CECu;
    // 0x258cf0: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2592A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2592A8u, 0x258CECu, 0x258CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CF4u;
label_258cf4:
    // 0x258cf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258cf8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x258cfc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258cfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258d00: 0x3e00008  jr          $ra
    ctx->pc = 0x258D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D00u;
        // 0x258d04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258D08u;
}
