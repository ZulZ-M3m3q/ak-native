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

// Function: sub_00258BB8
// Address: 0x258bb8 - 0x258c10
void sub_00258BB8_0x258bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258BB8_0x258bb8");
#endif

    switch (ctx->pc) {
        case 0x258bf8u: goto label_258bf8;
        default: break;
    }

    ctx->pc = 0x258bb8u;

    // 0x258bb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258bbc: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x258bbcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258bc0: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258bc4: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x258bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258bc8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x258bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x258bcc: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x258bccu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x258bd0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258bd4: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x258bd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x258bd8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x258bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x258bdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258be0: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x258be4: 0x240a006c  addiu       $t2, $zero, 0x6C
    ctx->pc = 0x258be4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x258be8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258be8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258bec: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x258bf0: 0xc0963e4  jal         func_258F90
    ctx->pc = 0x258BF0u;
    SET_GPR_U32(ctx, 31, 0x258BF8u);
    ctx->pc = 0x258BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258BF0u;
    // 0x258bf4: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258F90u, 0x258BF0u, 0x258BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258BF8u;
label_258bf8:
    // 0x258bf8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x258bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258bfc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x258bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x258c00: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x258c00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258c04: 0x3e00008  jr          $ra
    ctx->pc = 0x258C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258C04u;
        // 0x258c08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258C0Cu;
    // 0x258c0c: 0x0  nop
    ctx->pc = 0x258c0cu;
    // NOP
    ctx->pc = 0x258c10u;
}
