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

// Function: sub_0023C510
// Address: 0x23c510 - 0x23c560
void sub_0023C510_0x23c510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C510_0x23c510");
#endif

    switch (ctx->pc) {
        case 0x23c534u: goto label_23c534;
        default: break;
    }

    ctx->pc = 0x23c510u;

    // 0x23c510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c514: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23c514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23c518: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23c518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x23c51c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x23c51cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x23c520: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x23C520u;
    {
        const bool branch_taken_0x23c520 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C520u;
        // 0x23c524: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c520) {
            ctx->pc = 0x23C550u;
            goto label_23c550;
        }
    }
    ctx->pc = 0x23C528u;
    // 0x23c528: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x23c528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x23c52c: 0xc08f52e  jal         func_23D4B8
    ctx->pc = 0x23C52Cu;
    SET_GPR_U32(ctx, 31, 0x23C534u);
    ctx->pc = 0x23C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C52Cu;
    // 0x23c530: 0x8de50004  lw          $a1, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D4B8u, 0x23C52Cu, 0x23C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C534u;
label_23c534:
    // 0x23c534: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23c534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c538: 0xadef0008  sw          $t7, 0x8($t7)
    ctx->pc = 0x23c538u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 15));
    // 0x23c53c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x23c53cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c540: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x23c540u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
    // 0x23c544: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23c544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23c548: 0xadef000c  sw          $t7, 0xC($t7)
    ctx->pc = 0x23c548u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 15));
    // 0x23c54c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x23c54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_23c550:
    // 0x23c550: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23c550u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c554: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23c554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23c558: 0x3e00008  jr          $ra
    ctx->pc = 0x23C558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C558u;
        // 0x23c55c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C560u;
}
