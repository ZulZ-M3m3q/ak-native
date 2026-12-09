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

// Function: sub_00209978
// Address: 0x209978 - 0x209a30
void sub_00209978_0x209978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209978_0x209978");
#endif

    switch (ctx->pc) {
        case 0x2099b4u: goto label_2099b4;
        case 0x2099ecu: goto label_2099ec;
        case 0x209a08u: goto label_209a08;
        case 0x209a24u: goto label_209a24;
        default: break;
    }

    ctx->pc = 0x209978u;

    // 0x209978: 0x3c0e7ff0  lui         $t6, 0x7FF0
    ctx->pc = 0x209978u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32752 << 16));
    // 0x20997c: 0x4783f  dsra32      $t7, $a0, 0
    ctx->pc = 0x20997cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x209980: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x209980u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x209984: 0x3c0dfcc0  lui         $t5, 0xFCC0
    ctx->pc = 0x209984u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)64704 << 16));
    // 0x209988: 0x1ed6821  addu        $t5, $t7, $t5
    ctx->pc = 0x209988u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x20998c: 0xd7023  negu        $t6, $t5
    ctx->pc = 0x20998cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 13)));
    // 0x209990: 0x19a00008  blez        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x209990u;
    {
        const bool branch_taken_0x209990 = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x209994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209990u;
        // 0x209994: 0xd783c  dsll32      $t7, $t5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209990) {
            ctx->pc = 0x2099B4u;
            goto label_2099b4;
        }
    }
    ctx->pc = 0x209998u;
    // 0x209998: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x209998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x20999c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x20999cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x2099a0: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x2099a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x2099a4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2099a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2099a8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x2099a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x2099ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2099ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2099B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099ACu;
        // 0x2099b0: 0x4f1024  and         $v0, $v0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2099ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2099B4u;
label_2099b4:
    // 0x2099b4: 0xe6d03  sra         $t5, $t6, 20
    ctx->pc = 0x2099b4u;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 14), 20));
    // 0x2099b8: 0x29af0014  slti        $t7, $t5, 0x14
    ctx->pc = 0x2099b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2099bc: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2099BCu;
    {
        const bool branch_taken_0x2099bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2099bc) {
            ctx->pc = 0x2099C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2099BCu;
            // 0x2099c0: 0x25adffec  addiu       $t5, $t5, -0x14 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2099ECu;
            goto label_2099ec;
        }
    }
    ctx->pc = 0x2099C4u;
    // 0x2099c4: 0x3c0f0008  lui         $t7, 0x8
    ctx->pc = 0x2099c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8 << 16));
    // 0x2099c8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2099c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2099cc: 0x1af7807  srav        $t7, $t7, $t5
    ctx->pc = 0x2099ccu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x2099d0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x2099d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x2099d4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x2099d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x2099d8: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x2099d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2099dc: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x2099dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x2099e0: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x2099e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x2099e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2099E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2099E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099E4u;
        // 0x2099e8: 0x4e1024  and         $v0, $v0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2099E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2099ECu;
label_2099ec:
    // 0x2099ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2099ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2099f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x2099f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x2099f4: 0x29af001f  slti        $t7, $t5, 0x1F
    ctx->pc = 0x2099f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2099f8: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x2099F8u;
    {
        const bool branch_taken_0x2099f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2099FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2099F8u;
        // 0x2099fc: 0xd7027  nor         $t6, $zero, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2099f8) {
            ctx->pc = 0x209A24u;
            goto label_209a24;
        }
    }
    ctx->pc = 0x209A00u;
    // 0x209a00: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x209a00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x209a04: 0x1cf7004  sllv        $t6, $t7, $t6
    ctx->pc = 0x209a04u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
label_209a08:
    // 0x209a08: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x209a08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x209a0c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x209a0cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x209a10: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x209a10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x209a14: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x209a14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x209a18: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x209a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x209a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x209A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A1Cu;
        // 0x209a20: 0x4e1025  or          $v0, $v0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209A24u;
label_209a24:
    // 0x209a24: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x209A24u;
    {
        const bool branch_taken_0x209a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209A24u;
        // 0x209a28: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209a24) {
            ctx->pc = 0x209A08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_209a08;
        }
    }
    ctx->pc = 0x209A2Cu;
    // 0x209a2c: 0x0  nop
    ctx->pc = 0x209a2cu;
    // NOP
    ctx->pc = 0x209a30u;
}
