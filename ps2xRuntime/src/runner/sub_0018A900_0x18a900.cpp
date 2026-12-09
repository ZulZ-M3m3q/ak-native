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

// Function: sub_0018A900
// Address: 0x18a900 - 0x18a970
void sub_0018A900_0x18a900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A900_0x18a900");
#endif

    switch (ctx->pc) {
        case 0x18a928u: goto label_18a928;
        case 0x18a938u: goto label_18a938;
        case 0x18a964u: goto label_18a964;
        default: break;
    }

    ctx->pc = 0x18a900u;

    // 0x18a900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a904: 0x8f8f9bc8  lw          $t7, -0x6438($gp)
    ctx->pc = 0x18a904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a908: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x18a908u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a90c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a90cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a910: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18A910u;
    {
        const bool branch_taken_0x18a910 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A910u;
        // 0x18a914: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a910) {
            ctx->pc = 0x18A928u;
            goto label_18a928;
        }
    }
    ctx->pc = 0x18A918u;
    // 0x18a918: 0x8dc50008  lw          $a1, 0x8($t6)
    ctx->pc = 0x18a918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x18a91c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a920: 0x80628ec  j           func_18A3B0
    ctx->pc = 0x18A920u;
    ctx->pc = 0x18A924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A920u;
    // 0x18a924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A3B0u, 0x18A920u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18A928u;
label_18a928:
    // 0x18a928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a92c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18a930: 0x3e00008  jr          $ra
    ctx->pc = 0x18A930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A930u;
        // 0x18a934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A938u;
label_18a938:
    // 0x18a938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a93c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x18a93cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x18a940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a944: 0x14af0008  bne         $a1, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x18A944u;
    {
        const bool branch_taken_0x18a944 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x18A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A944u;
        // 0x18a948: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a944) {
            ctx->pc = 0x18A968u;
            goto label_18a968;
        }
    }
    ctx->pc = 0x18A94Cu;
    // 0x18a94c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18a94cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a950: 0x148f0005  bne         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18A950u;
    {
        const bool branch_taken_0x18a950 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x18a950) {
            ctx->pc = 0x18A968u;
            goto label_18a968;
        }
    }
    ctx->pc = 0x18A958u;
    // 0x18a958: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x18a958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x18a95c: 0xc06286e  jal         func_18A1B8
    ctx->pc = 0x18A95Cu;
    SET_GPR_U32(ctx, 31, 0x18A964u);
    ctx->pc = 0x18A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A95Cu;
    // 0x18a960: 0x24843e10  addiu       $a0, $a0, 0x3E10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A1B8u, 0x18A95Cu, 0x18A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A964u;
label_18a964:
    // 0x18a964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18a968:
    // 0x18a968: 0x3e00008  jr          $ra
    ctx->pc = 0x18A968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A968u;
        // 0x18a96c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A970u;
}
