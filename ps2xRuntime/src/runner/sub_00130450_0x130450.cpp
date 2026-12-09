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

// Function: sub_00130450
// Address: 0x130450 - 0x130480
void sub_00130450_0x130450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130450_0x130450");
#endif

    switch (ctx->pc) {
        case 0x130450u: goto label_130450;
        case 0x130454u: goto label_130454;
        case 0x130458u: goto label_130458;
        case 0x13045cu: goto label_13045c;
        case 0x130460u: goto label_130460;
        case 0x130464u: goto label_130464;
        case 0x130468u: goto label_130468;
        case 0x13046cu: goto label_13046c;
        case 0x130470u: goto label_130470;
        case 0x130474u: goto label_130474;
        case 0x130478u: goto label_130478;
        case 0x13047cu: goto label_13047c;
        default: break;
    }

    ctx->pc = 0x130450u;

label_130450:
    // 0x130450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_130454:
    // 0x130454: 0x3c0e003d  lui         $t6, 0x3D
    ctx->pc = 0x130454u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61 << 16));
label_130458:
    // 0x130458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x130458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_13045c:
    // 0x13045c: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x13045cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_130460:
    // 0x130460: 0x25ce3270  addiu       $t6, $t6, 0x3270
    ctx->pc = 0x130460u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12912));
label_130464:
    // 0x130464: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x130464u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_130468:
    // 0x130468: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x130468u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13046c:
    // 0x13046c: 0x1a0f809  jalr        $t5
label_130470:
    if (ctx->pc == 0x130470u) {
        ctx->pc = 0x130474u;
        goto label_130474;
    }
    ctx->pc = 0x13046Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x130474u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13046Cu, 0x130474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x130474u;
label_130474:
    // 0x130474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x130474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_130478:
    // 0x130478: 0x3e00008  jr          $ra
label_13047c:
    if (ctx->pc == 0x13047Cu) {
        ctx->pc = 0x13047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130478u;
        // 0x13047c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x130480u;
        goto label_fallthrough_0x130478;
    }
    ctx->pc = 0x130478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130478u;
        // 0x13047c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x130478:
    ctx->pc = 0x130480u;
}
