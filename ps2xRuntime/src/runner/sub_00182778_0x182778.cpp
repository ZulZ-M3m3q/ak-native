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

// Function: sub_00182778
// Address: 0x182778 - 0x1827f8
void sub_00182778_0x182778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182778_0x182778");
#endif

    switch (ctx->pc) {
        case 0x1827a8u: goto label_1827a8;
        case 0x1827b0u: goto label_1827b0;
        case 0x1827d4u: goto label_1827d4;
        default: break;
    }

    ctx->pc = 0x182778u;

    // 0x182778: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x182778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18277c: 0x3c0f0040  lui         $t7, 0x40
    ctx->pc = 0x18277cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)64 << 16));
    // 0x182780: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x182780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x182784: 0x25e44840  addiu       $a0, $t7, 0x4840
    ctx->pc = 0x182784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 18496));
    // 0x182788: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x182788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x18278c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x18278cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x182790: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x182790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182794: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x182794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x182798: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x182798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18279c: 0x3c110040  lui         $s1, 0x40
    ctx->pc = 0x18279cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
    // 0x1827a0: 0xc0609c4  jal         func_182710
    ctx->pc = 0x1827A0u;
    SET_GPR_U32(ctx, 31, 0x1827A8u);
    ctx->pc = 0x1827A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1827A0u;
    // 0x1827a4: 0x3c130040  lui         $s3, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182710u, 0x1827A0u, 0x1827A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1827A8u;
label_1827a8:
    // 0x1827a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1827a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1827ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1827acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1827b0:
    // 0x1827b0: 0x26644800  addiu       $a0, $s3, 0x4800
    ctx->pc = 0x1827b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 18432));
    // 0x1827b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1827b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1827b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1827b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1827bc: 0x26474840  addiu       $a3, $s2, 0x4840
    ctx->pc = 0x1827bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 18496));
    // 0x1827c0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1827c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1827c4: 0x26296840  addiu       $t1, $s1, 0x6840
    ctx->pc = 0x1827c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 26688));
    // 0x1827c8: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1827c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1827cc: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1827CCu;
    SET_GPR_U32(ctx, 31, 0x1827D4u);
    ctx->pc = 0x1827D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1827CCu;
    // 0x1827d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1827CCu, 0x1827D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1827D4u;
label_1827d4:
    // 0x1827d4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x1827D4u;
    {
        const bool branch_taken_0x1827d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1827d4) {
            ctx->pc = 0x1827D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1827D4u;
            // 0x1827d8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1827B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1827b0;
        }
    }
    ctx->pc = 0x1827DCu;
    // 0x1827dc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1827dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1827e0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1827e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1827e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1827e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1827e8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1827e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1827ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1827ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1827f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1827F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1827F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1827F0u;
        // 0x1827f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1827F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1827F8u;
}
