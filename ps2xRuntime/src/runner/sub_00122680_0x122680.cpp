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

// Function: sub_00122680
// Address: 0x122680 - 0x122700
void sub_00122680_0x122680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122680_0x122680");
#endif

    switch (ctx->pc) {
        case 0x1226a0u: goto label_1226a0;
        case 0x1226dcu: goto label_1226dc;
        case 0x1226ecu: goto label_1226ec;
        default: break;
    }

    ctx->pc = 0x122680u;

    // 0x122680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x122680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x122684: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x122684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122688: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x122688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12268c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x12268cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x122690: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x122690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x122694: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x122694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x122698: 0xc059b40  jal         func_166D00
    ctx->pc = 0x122698u;
    SET_GPR_U32(ctx, 31, 0x1226A0u);
    ctx->pc = 0x12269Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122698u;
    // 0x12269c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x122698u, 0x1226A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1226A0u;
label_1226a0:
    // 0x1226a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1226a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1226a4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1226A4u;
    {
        const bool branch_taken_0x1226a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1226A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1226A4u;
        // 0x1226a8: 0x24050114  addiu       $a1, $zero, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1226a4) {
            ctx->pc = 0x1226F0u;
            goto label_1226f0;
        }
    }
    ctx->pc = 0x1226ACu;
    // 0x1226ac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1226acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1226b0: 0x3c0e0012  lui         $t6, 0x12
    ctx->pc = 0x1226b0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18 << 16));
    // 0x1226b4: 0x25ef7e80  addiu       $t7, $t7, 0x7E80
    ctx->pc = 0x1226b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32384));
    // 0x1226b8: 0x25ce2628  addiu       $t6, $t6, 0x2628
    ctx->pc = 0x1226b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 9768));
    // 0x1226bc: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x1226bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x1226c0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1226c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1226c4: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x1226c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x1226c8: 0x24847e90  addiu       $a0, $a0, 0x7E90
    ctx->pc = 0x1226c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32400));
    // 0x1226cc: 0x3c0f0012  lui         $t7, 0x12
    ctx->pc = 0x1226ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)18 << 16));
    // 0x1226d0: 0x25ef2580  addiu       $t7, $t7, 0x2580
    ctx->pc = 0x1226d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 9600));
    // 0x1226d4: 0xc059830  jal         func_1660C0
    ctx->pc = 0x1226D4u;
    SET_GPR_U32(ctx, 31, 0x1226DCu);
    ctx->pc = 0x1226D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1226D4u;
    // 0x1226d8: 0xac4f001c  sw          $t7, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x1226D4u, 0x1226DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1226DCu;
label_1226dc:
    // 0x1226dc: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1226dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1226e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1226e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1226e4: 0xc085eea  jal         func_217BA8
    ctx->pc = 0x1226E4u;
    SET_GPR_U32(ctx, 31, 0x1226ECu);
    ctx->pc = 0x1226E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1226E4u;
    // 0x1226e8: 0xae040040  sw          $a0, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x217BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x217BA8u, 0x1226E4u, 0x1226ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1226ECu;
label_1226ec:
    // 0x1226ec: 0xaf908660  sw          $s0, -0x79A0($gp)
    ctx->pc = 0x1226ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936160), GPR_U32(ctx, 16));
label_1226f0:
    // 0x1226f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1226f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1226f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1226f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1226f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1226F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1226FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1226F8u;
        // 0x1226fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1226F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122700u;
}
