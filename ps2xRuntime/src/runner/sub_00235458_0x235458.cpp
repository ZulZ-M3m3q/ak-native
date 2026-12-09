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

// Function: sub_00235458
// Address: 0x235458 - 0x2354b0
void sub_00235458_0x235458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235458_0x235458");
#endif

    switch (ctx->pc) {
        case 0x235490u: goto label_235490;
        case 0x2354a0u: goto label_2354a0;
        case 0x2354a8u: goto label_2354a8;
        default: break;
    }

    ctx->pc = 0x235458u;

    // 0x235458: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x235458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23545c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x23545cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x235460: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x235460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x235464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x235464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235468: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x235468u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23546c: 0x25c4fff4  addiu       $a0, $t6, -0xC
    ctx->pc = 0x23546cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967284));
    // 0x235470: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x235470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235474: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x235474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x235478: 0x5e00009  bltz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x235478u;
    {
        const bool branch_taken_0x235478 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x23547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235478u;
        // 0x23547c: 0x1c0102d  daddu       $v0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235478) {
            ctx->pc = 0x2354A0u;
            goto label_2354a0;
        }
    }
    ctx->pc = 0x235480u;
    // 0x235480: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x235480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x235484: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x235484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x235488: 0xadcffffc  sw          $t7, -0x4($t6)
    ctx->pc = 0x235488u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
    // 0x23548c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x23548cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_235490:
    // 0x235490: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x235490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x235494: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x235494u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235498: 0x3e00008  jr          $ra
    ctx->pc = 0x235498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235498u;
        // 0x23549c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2354A0u;
label_2354a0:
    // 0x2354a0: 0xc08e6d8  jal         func_239B60
    ctx->pc = 0x2354A0u;
    SET_GPR_U32(ctx, 31, 0x2354A8u);
    ctx->pc = 0x2354A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2354A0u;
    // 0x2354a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239B60u, 0x2354A0u, 0x2354A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2354A8u;
label_2354a8:
    // 0x2354a8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2354A8u;
    {
        const bool branch_taken_0x2354a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2354ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354A8u;
        // 0x2354ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2354a8) {
            ctx->pc = 0x235490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235490;
        }
    }
    ctx->pc = 0x2354B0u;
}
